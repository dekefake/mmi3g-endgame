/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm_mediaInfo {
    char pad0[0xc];
    char *title;
    char *artist;
    char *album;
    char *genre;
    int trackNumber;
    int numTracks;
    int duration;
    char pad28[0x2c - 0x28];
    int valid;
    int handle;
};

struct MediaRm {
    void *owner;
    int f4;
    void *sysCallMgr;
    char padc[0x18 - 0xc];
    char router[0x23c - 0x18];
    struct MediaRm_mediaInfo info;
};

struct GetMediaInfo_req {
    void *owner;
    int handle;
};

struct GetMediaInfo_resp {
    void *owner;
    int result;
    char *title;
    char *artist;
    char *album;
    char *genre;
    int trackNumber;
    int numTracks;
    int duration;
};

struct GCFStruct {
    char pad0[0x18];
    void *fields;
};

struct GCFNode {
    struct GCFNode *next;
    char pad4[0x14 - 4];
    char *value;
};

struct SysCallResp {
    char data[0x18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GCFNode **node) __asm__("GCFStruct_GetNextFV4Name");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(unsigned int n) __asm__("internStarRec_PAL_malloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_atoi32(const char *s) __asm__("StarRec_PAL_atoi32");
int MediaRm_GetBssAvrcpResultID(const char *s, int *out) __asm__("FUN_08231114");
int MediaRm_GetBssAvrcpMediaAttrID(const char *s, unsigned int *out) __asm__("FUN_0823114c");
int MediaRm_BssAvrcpGetMediaInfo_Call(struct MediaRm *m) __asm__("FUN_08230664");
int sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(void *gcf, struct GetMediaInfo_req *req) __asm__("FUN_082307b0");
int sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(void *gcf, struct GetMediaInfo_resp *resp) __asm__("FUN_08230924");

int MediaRm_BssAvrcpGetMediaInfo_Call(struct MediaRm *m)
{
    int ret = 0;
    int failed = 0;
    struct GetMediaInfo_resp resp;
    struct SysCallResp sc = {0};
    struct GetMediaInfo_req req;
    struct MediaRm_mediaInfo *info;

    if (m != 0) {
        info = &m->info;
        req.owner = m->owner;
        req.handle = info->handle;
        if (info->title != 0) {
            internStarRec_PAL_free(info->title);
            info->title = 0;
        }
        if (info->artist != 0) {
            internStarRec_PAL_free(info->artist);
            info->artist = 0;
        }
        if (info->album != 0) {
            internStarRec_PAL_free(info->album);
            info->album = 0;
        }
        if (info->genre != 0) {
            internStarRec_PAL_free(info->genre);
            info->genre = 0;
        }
        resp.owner = m->owner;
        resp.result = 1;
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, "BSS_AVRCP_GetMediaInfo", &req,
                                             sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc, &resp,
                                             sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "MediaRm_BssAvrcpGetMediaInfo_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaRm_BssAvrcpGetMediaInfo_Call(), system call BSS_AVRCP_GetMediaInfo failed.");
                } else {
                    info->title = resp.title;
                    info->artist = resp.artist;
                    info->album = resp.album;
                    info->genre = resp.genre;
                    info->trackNumber = resp.trackNumber;
                    info->numTracks = resp.numTracks;
                    info->duration = resp.duration;
                    info->valid = 1;
                }
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpGetMediaInfo_Call(), system call BSS_AVRCP_GetMediaInfo timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "MediaRm_BssAvrcpGetMediaInfo_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    if (ret != 0)
        failed = 1;
    return failed;
}

int sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(void *gcf, struct GetMediaInfo_req *req)
{
    int ret = 0;
    void *list = 0;

    if (req == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_InitListFV(&list, "mediaAttribIdList") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), function call GCFStruct_InitListFV() failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_TITLE") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_TITLE) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_ARTIST") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_ARTIST) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_ALBUM") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_ALBUM) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_TRACK") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_TRACK) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_NUM_TRACKS") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_NUM_TRACKS) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_GENRE") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_GENRE) failed.");
    }
    if (GCFStruct_AppendIdentListFV(list, "BSS_AVRCP_MEDIA_ATTR_DURATION") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendIdentListFV(BSS_AVRCP_MEDIA_ATTR_DURATION) failed.");
    } else if (GCFStruct_AppendFV(gcf, list) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_callDataCompFunc(), GCFStruct_AppendFV() failed.");
    }
    return ret;
}

int sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(void *gcf, struct GetMediaInfo_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    struct GCFNode *ids = 0;
    struct GCFNode *values = 0;
    unsigned int attr = 0;
    char *value;
    char *s;

    if (resp == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (MediaRm_GetBssAvrcpResultID(ident, &resp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), function call MediaRm_GetBssAvrcpResultID() failed.");
    } else if (GCFStruct_GetNextFV4Name(((struct GCFStruct *)gcf)->fields, "mediaAttribIdList", &ids) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(mediaAttribIdList) failed.");
    } else if (GCFStruct_GetNextFV4Name(((struct GCFStruct *)gcf)->fields, "mediaValueList", &values) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(mediaValueList) failed.");
    } else {
        struct GCFNode *id = (struct GCFNode *)ids->value;
        struct GCFNode *val = (struct GCFNode *)values->value;

        while (id != 0 && val != 0) {
            value = val->value;
            if (MediaRm_GetBssAvrcpMediaAttrID(id->value, &attr) == 1) {
                ret = 1;
                CDispatcher_SendError2Router(resp->owner,
                    "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), function call MediaRm_GetBssAvrcpMediaAttrID() failed.");
            } else
                switch (attr) {
                case 0:
                    resp->title = s = internStarRec_PAL_malloc(StarRec_PAL_strlen(value) + 1);
                    if (s == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(resp->owner,
                            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), malloc failed.");
                    } else
                        StarRec_PAL_strcpy(s, value);
                    break;
                case 1:
                    resp->artist = s = internStarRec_PAL_malloc(StarRec_PAL_strlen(value) + 1);
                    if (s == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(resp->owner,
                            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), malloc failed.");
                    } else
                        StarRec_PAL_strcpy(s, value);
                    break;
                case 2:
                    resp->album = s = internStarRec_PAL_malloc(StarRec_PAL_strlen(value) + 1);
                    if (s == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(resp->owner,
                            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), malloc failed.");
                    } else
                        StarRec_PAL_strcpy(s, value);
                    break;
                case 5:
                    resp->genre = s = internStarRec_PAL_malloc(StarRec_PAL_strlen(value) + 1);
                    if (s == 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(resp->owner,
                            "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), malloc failed.");
                    } else
                        StarRec_PAL_strcpy(s, value);
                    break;
                case 3:
                    resp->trackNumber = StarRec_PAL_atoi32(value);
                    break;
                case 4:
                    resp->numTracks = StarRec_PAL_atoi32(value);
                    break;
                case 6:
                    resp->duration = StarRec_PAL_atoi32(value);
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(resp->owner,
                        "sMediaRm_BssAvrcpGetMediaInfo_respDataDecompFunc(), illegal attribute.");
                }
            id = id->next;
            val = val->next;
        }
    }
    return ret;
}
