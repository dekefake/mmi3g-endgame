#include <sys/stat.h>
#include "amg.h"
#include "ats.h"
#include "vmg.h"
#include "vts.h"

#define DVD_MAX_IFO_SIZE 0x100000

struct DVDMetaData {
    char path[256];
    int disktype;
    CAMG *amg;
    FILE *amgfile;
    CVMG *vmg;
    FILE *vmgfile;
    int error;
    char vtspath[512];
    CVTS *vts;
    char atspath[512];
    CATS *ats;
};

extern "C" {

int gDbgLevel = 3;

void dvdMetaDataClose(void *handle);

int dvdMetaDataGetLibVersion(void)
{
    return 1;
}

void dvdMetaDataSetDbgLevel(int level)
{
    gDbgLevel = level;
}

void *__dvdMetaDataOpen(const char *path, unsigned mode, int flags)
{
    struct stat st;
    char name[512];
    DVDMetaData *h;

    h = (DVDMetaData *)malloc(sizeof(*h));
    if (h) {
        memset(h, 0, sizeof(*h));
        strcpy(h->path, path);
        if (flags == 1) {
            sprintf(name, "%s%s", h->path, "/VIDEO_TS/VIDEO_TS.IFO");
            h->vmgfile = fopen(name, "rb");
            if (fstat(fileno(h->vmgfile), &st) == -1 || st.st_size > DVD_MAX_IFO_SIZE) {
                h->error = DVD_ERR_IFO;
                return h;
            }
            if (h->vmgfile) {
                h->vmg = new CVMG(h->vmgfile);
                if (!h->vmg) {
                    dvdMetaDataClose(h);
                    return NULL;
                }
                if (h->vmg->BuildDiscInfo() != 0) {
                    dvdMetaDataClose(h);
                    return NULL;
                }
            }
            if (mode & DVD_TYPE_AUDIO) {
                sprintf(name, "%s%s", h->path, "/AUDIO_TS/AUDIO_TS.IFO");
                h->amgfile = fopen(name, "rb");
                if (h->amgfile) {
                    h->amg = new CAMG(h->amgfile);
                    if (!h->amg) {
                        dvdMetaDataClose(h);
                        return NULL;
                    }
                    if (h->amg->BuildDiscInfo() != 0) {
                        dvdMetaDataClose(h);
                        return NULL;
                    }
                    h->disktype |= DVD_TYPE_AUDIO;
                }
            }
            if (mode & DVD_TYPE_VIDEO) {
                if (h->vmg)
                    h->disktype |= DVD_TYPE_VIDEO;
            }
        } else {
            h->error = DVD_ERR_FLAGS;
        }
    }
    return h;
}

void dvdMetaDataClose(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;

    if (h) {
        if (h->amg) {
            delete h->amg;
            h->amg = NULL;
        }
        if (h->amgfile) {
            fclose(h->amgfile);
            h->amgfile = NULL;
        }
        if (h->vmg) {
            delete h->vmg;
            h->vmg = NULL;
        }
        if (h->vmgfile) {
            fclose(h->vmgfile);
            h->vmgfile = NULL;
        }
        if (h->vts) {
            delete h->vts;
            h->vts = NULL;
        }
        if (h->ats) {
            delete h->ats;
            h->ats = NULL;
        }
        free(h);
    }
}

int dvdMetaDataGetError(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret;

    if (!h)
        ret = DVD_ERR_PARAM;
    else
        ret = h->error;
    return ret;
}

int dvdMetaDataGetDiskType(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret;

    if (!h)
        ret = 0;
    else
        ret = h->disktype;
    return ret;
}

int dvdAGetNumGroups(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->amg)
        ret = h->amg->GetNumGroups();
    return ret;
}

int dvdAGetNumTracks(void *handle, int group)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->amg) {
        int groups = h->amg->GetNumGroups();

        if (group > 0 && group <= groups)
            ret = h->amg->GetNumTracks(group);
    }
    return ret;
}

int dvdAGetGroupVTitle(void *handle, int group)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->amg)
        ret = h->amg->GetGroupVTitle(group);
    return ret;
}

int dvdAGetTitleSetInfo(void *handle, int group, int track, int *atsn, int *attn, int *vtsn, int *vttn, int *video,
                        int *trackno)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = DVD_ERR_PARAM;

    if (h) {
        int a, b, c = 0, d = 0, e, f;

        b = a = 0;
        f = 0;
        e = 0;
        ret = DVD_ERR_READ;
        if (h->amg) {
            int groups = h->amg->GetNumGroups();

            ret = DVD_ERR_RANGE;
            if (group > 0 && group <= groups) {
                int tracks = h->amg->GetNumTracks(group);

                if (track && track <= tracks) {
                    DBG(("Group Number :: %d Track Number::%d", group, track));
                    h->amg->GetATSN_ATT_TTN(group, track, a, b, c, d, e, f);
                    if (atsn)
                        *atsn = a;
                    if (attn)
                        *attn = b;
                    if (vtsn)
                        *vtsn = c;
                    if (vttn)
                        *vttn = d;
                    if (video)
                        *video = e;
                    if (trackno)
                        *trackno = f;
                    ret = DVD_OK;
                }
            }
        }
    }
    return ret;
}

int dvdAGetTrackInfo(void *handle, int group, int track, DVDATrackInfo *info)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    char name[512];
    int ret = DVD_ERR_PARAM;

    if (h) {
        int atsn, attn, vtsn = 0, vttn = 0, video, trackno;
        ATT_TYPE type;

        attn = atsn = 0;
        trackno = 0;
        ret = DVD_ERR_READ;
        if (h->amg) {
            int groups = h->amg->GetNumGroups();

            ret = DVD_ERR_RANGE;
            if (group > 0 && group <= groups) {
                int tracks = h->amg->GetNumTracks(group);

                if (track && track <= tracks) {
                    DBG(("Group Number :: %d Track Number::%d", group, track));
                    h->amg->GetATSN_ATT_TTN(group, track, atsn, attn, vtsn, vttn, video, trackno);
                    if (video == 1)
                        return 1;
                    DBG(("ATSN::%d ATS_ATTN::%d", atsn, attn));
                    sprintf(name, "%s/AUDIO_TS/ATS_%02d_0.IFO", h->path, atsn);
                    if (strcmp(name, h->atspath) != 0) {
                        FILE *fp = fopen(name, "rb");

                        if (!fp)
                            return DVD_ERR_MEMORY;
                        if (h->ats)
                            delete h->ats;
                        h->ats = new CATS(fp);
                        if (h->ats)
                            strcpy(h->atspath, name);
                        fclose(fp);
                    }
                    if (h->ats) {
                        int rc = h->amg->Get_TS_Type(type, atsn);

                        if (rc != 0)
                            return rc;
                        if (h->ats->CompileTrackInfo(type, attn, vttn, trackno) != 0)
                            return DVD_ERR_READ;
                        *info = h->ats->GetTrackInfo();
                        ret = DVD_OK;
                    } else {
                        ret = DVD_ERR_NO_IFO;
                    }
                }
            }
        }
    }
    return ret;
}

int dvdVTextData(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->vmg)
        ret = h->vmg->BuildTxtInformationTable();
    return ret;
}

int dvdVGetNumTitles(void *handle)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->vmg)
        ret = h->vmg->GetNumTitles();
    return ret;
}

int dvdVGetNumChapters(void *handle, int title, int *vtsn)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int vts = 0;
    int ret = 0;

    if (h && h->vmg) {
        int titles = h->vmg->GetNumTitles();

        if (title > 0 && title <= titles) {
            ret = h->vmg->GetNumChapters(title, vts);
        }
        if (vtsn)
            *vtsn = vts;
    }
    return ret;
}

int dvdVGetTitleNum(void *handle, int vtsn, int ttn)
{
    DVDMetaData *h = (DVDMetaData *)handle;

    if (h && h->vmg)
        return h->vmg->GetTitleNum(vtsn, ttn);
    return -1;
}

int dvdVGetNumAudioStreams(void *handle, int title)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->vmg) {
        int titles = h->vmg->GetNumTitles();

        if (title > 0 && title <= titles) {
            int vtsn = h->vmg->GetVTSN(title);

            DBG(("VTSN::%d ", vtsn));
            ret = h->vmg->GetNumAudioStreams(vtsn);
        }
    }
    return ret;
}

int dvdVGetVTSNFromTitle(void *handle, int title)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = 0;

    if (h && h->vmg) {
        int titles = h->vmg->GetNumTitles();

        if (title > 0 && title <= titles)
            ret = h->vmg->GetVTSN(title);
    }
    return ret;
}

int dvdVGetTitleInfo(void *handle, int title, int stream, DVDVAudioInfo *info)
{
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = DVD_ERR_PARAM;

    if (h) {
        ret = DVD_ERR_READ;
        if (h->vmg) {
            int titles = h->vmg->GetNumTitles();

            ret = DVD_ERR_RANGE;
            if (title > 0 && title <= titles) {
                int vtsn = h->vmg->GetVTSN(title);

                DBG(("VTSN::%d ", vtsn));
                *info = h->vmg->GetAudioInfo(vtsn, stream);
                ret = DVD_OK;
            }
        }
    }
    return ret;
}

int dvdVGetAudioAvailability(void *handle, int title, int stream, int *avail)
{
    char name[512];
    int vtsn = 0;
    int ttn = 0;
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = DVD_ERR_PARAM;

    if (h) {
        ret = DVD_ERR_READ;
        if (h->vmg) {
            int titles = h->vmg->GetNumTitles();

            ret = DVD_ERR_RANGE;
            if (title > 0 && title <= titles) {
                if (h->vmg->GetVTSN(title, vtsn, ttn))
                    return DVD_ERR_TITLE;
                DBG(("VTSN::%d ", vtsn));
                sprintf(name, "%s/VIDEO_TS/VTS_%02d_0.IFO", h->path, vtsn);
                if (strcmp(name, h->vtspath) != 0) {
                    FILE *fp = fopen(name, "rb");

                    if (!fp)
                        return DVD_ERR_MEMORY;
                    if (h->vts)
                        delete h->vts;
                    h->vts = new CVTS(fp);
                    if (h->vts)
                        strcpy(h->vtspath, name);
                    fclose(fp);
                    int rc = h->vts->BuildDiscInfo();
                    if (rc != 0) {
                        if (h->vts)
                            delete h->vts;
                        h->vts = NULL;
                        switch (rc) {
                        case DVD_ERR_READ:
                            return DVD_ERR_READ;
                        case DVD_ERR_MEMORY:
                            return DVD_ERR_NO_IFO;
                        case DVD_ERR_FLAGS:
                        case DVD_ERR_PARAM:
                        default:
                            return DVD_ERR_IFO;
                        }
                    }
                }
                if (h->vts) {
                    *avail = h->vts->GetAudioAvailability(ttn, stream);
                    ret = DVD_OK;
                } else {
                    ret = DVD_ERR_NO_IFO;
                }
            }
        }
    }
    return ret;
}

int dvdVGetTitleDuration(void *handle, int title, DVDTime *time)
{
    char name[512];
    int vtsn = 0;
    int ttn = 0;
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = DVD_ERR_PARAM;

    if (h) {
        ret = DVD_ERR_READ;
        if (h->vmg) {
            int titles = h->vmg->GetNumTitles();

            ret = DVD_ERR_RANGE;
            if (title > 0 && title <= titles) {
                if (h->vmg->GetVTSN(title, vtsn, ttn))
                    return DVD_ERR_TITLE;
                DBG(("VTSN::%d ", vtsn));
                sprintf(name, "%s/VIDEO_TS/VTS_%02d_0.IFO", h->path, vtsn);
                if (strcmp(name, h->vtspath) != 0) {
                    FILE *fp = fopen(name, "rb");

                    if (!fp)
                        return DVD_ERR_MEMORY;
                    if (h->vts)
                        delete h->vts;
                    h->vts = new CVTS(fp);
                    if (h->vts)
                        strcpy(h->vtspath, name);
                    fclose(fp);
                    if (h->vts->BuildDiscInfo() != 0) {
                        if (h->vts)
                            delete h->vts;
                        h->vts = NULL;
                        return DVD_ERR_IFO;
                    }
                }
                if (h->vts) {
                    *time = h->vts->GetTitleDuration(ttn);
                    ret = DVD_OK;
                } else {
                    ret = DVD_ERR_NO_IFO;
                }
            }
        }
    }
    return ret;
}

int dvdVGetChapterDuration(void *handle, int title, int chapter, DVDTime *time)
{
    char name[512];
    int vtsn = 0;
    int ttn = 0;
    DVDMetaData *h = (DVDMetaData *)handle;
    int ret = DVD_ERR_PARAM;

    if (h) {
        ret = DVD_ERR_READ;
        if (h->vmg) {
            int titles = h->vmg->GetNumTitles();

            ret = DVD_ERR_RANGE;
            if (title > 0 && title <= titles) {
                if (h->vmg->GetVTSN(title, vtsn, ttn))
                    return DVD_ERR_TITLE;
                DBG(("VTSN::%d ", vtsn));
                sprintf(name, "%s/VIDEO_TS/VTS_%02d_0.IFO", h->path, vtsn);
                if (strcmp(name, h->vtspath) != 0) {
                    FILE *fp = fopen(name, "rb");

                    if (!fp)
                        return DVD_ERR_MEMORY;
                    if (h->vts)
                        delete h->vts;
                    h->vts = new CVTS(fp);
                    if (h->vts)
                        strcpy(h->vtspath, name);
                    fclose(fp);
                    if (h->vts->BuildDiscInfo() != 0) {
                        if (h->vts)
                            delete h->vts;
                        h->vts = NULL;
                        return DVD_ERR_IFO;
                    }
                }
                if (h->vts) {
                    int pgcn = h->vts->GetPGCN(ttn, chapter);
                    int pgn = h->vts->GetPGN(ttn, chapter);

                    *time = h->vts->Get_Chapter_Duration(pgcn, pgn);
                    ret = DVD_OK;
                } else {
                    ret = DVD_ERR_NO_IFO;
                }
            }
        }
    }
    return ret;
}

}
