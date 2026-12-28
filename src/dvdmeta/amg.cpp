#include "amg.h"

CAMG::CAMG(FILE *fp) : CTableRead(fp)
{
    m_file = fp;
}

CAMG::~CAMG()
{
}

int CAMG::GetBitValue8(unsigned char &value, int offset, int shift, int bits)
{
    unsigned char v;

    ReadValue(offset, v);
    value = (v >> shift) & ((1 << bits) - 1);
}

int CAMG::GetBitValue16(unsigned char &value, int offset, int shift, int bits)
{
    unsigned short v;

    ReadValue(offset, v);
    value = (v >> shift) & ((1 << bits) - 1);
}

int CAMG::GetBitValue32(unsigned char &value, int offset, int shift, int bits)
{
    unsigned int v;

    ReadValue(offset, v);
    value = (v >> shift) & ((1 << bits) - 1);
}

int CAMG::GetBitValue(unsigned char &value, int offset, int size, int shift, int bits)
{
    switch (size) {
    case 1:
        return GetBitValue8(value, offset, shift, bits);
    case 2:
        return GetBitValue16(value, offset, shift, bits);
    case 4:
        return GetBitValue32(value, offset, shift, bits);
    default:
        return DVD_ERR_PARAM;
    }
}

static inline int AttOffset(int i)
{
    return i * 14 + 4;
}

int CAMG::Get_TS_Type(ATT_TYPE &type, int atsn)
{
    int ret = DVD_OK;
    unsigned int sector;

    CHECK(GetValue(196, sector));
    if (sector) {
        int base = sector * DVD_SECTOR_SIZE;
        int count;

        CHECK(GetValueInt(base, 2, count));
        for (int i = 0; i < count; i++) {
            unsigned char attr;
            int n;

            CHECK(GetValue(base + AttOffset(i), attr));
            CHECK(GetValueInt(base + i * 14 + 12, 1, n));
            if (atsn == n) {
                type = (attr & 0x80) ? ATT_AOBS : ATT_VOBS;
                return ret;
            }
        }
    }
    return ret;
}

#define PRINT_COMMAND(offset) \
    CHECK(ReadString(offset, 8, command, sizeof(command))); \
    offset += 8; \
    DBG(("\tCommand: ")); \
    for (int k = 0; k < 8; k++) \
        DBG(("%02x, ", command[k])); \
    DBG(("\n"))

int CAMG::PrintDiscInfo()
{
    unsigned char id[80];

    DBG(("\n\nAnalyzing file: AUDIO_TS.IFO\n"));
    DBG(("===============================\n\n"));
    DBG(("\n\nAMGM_MAT:\n"));
    DBG(("=========\n"));
    CHECK(GetString(0, 12, id, sizeof(id)));
    DBG(("AMG Identifier: \t%s\n", id));
    unsigned int end;
    CHECK(GetValue(28, end));
    DBG(("AMGI_EA: \t%08x\n", end));
    unsigned char autoplay;
    CHECK(GetFlag(autoplay, 46, 2));
    DBG(("AutoPlay_INF: \t%d\n", autoplay));
    unsigned int asv;
    CHECK(GetValue(48, asv));
    DBG(("ASV Present: \t%s\n", asv ? "TRUE" : "FALSE"));
    unsigned short hidden;
    CHECK(GetValue(52, hidden));
    DBG(("Hidden Group Present: \t%s\n", hidden ? "TRUE" : "FALSE"));
    unsigned short sets;
    CHECK(GetValue(62, sets));
    DBG(("Count VTS: \t%d\nCount ATS: \t%d\n", (sets >> 8) & 0x7f, sets & 0x7f));
    unsigned int menu;
    CHECK(GetValue(192, menu));
    DBG(("AMG Menu Present: \t%s\n", menu ? "TRUE" : "FALSE"));
    unsigned int srpt;
    CHECK(GetValue(196, srpt));
    unsigned int pgci;
    CHECK(GetValue(204, pgci));

    int base;
    if (srpt) {
        base = srpt * DVD_SECTOR_SIZE;
        int groups = 0;
        int count;

        DBG(("\n\nATT_SRPT:\n"));
        DBG(("=============\n\n"));
        CHECK(GetValueInt(base, 2, count));
        DBG(("No of ATT Srch Pointers: \t%d\n", count));
        for (int i = 0; i < count; i++) {
            unsigned char attr;

            DBG(("\t****\n"));
            DBG(("\tATT Search Pointer: \t%d\n", i + 1));
            CHECK(GetValue(base + AttOffset(i), attr));
            if (attr & 0x80) {
                DBG(("\tThis is AOTT. \n"));
                DBG(("\tReturn to Menu flag: \t%d\n", (attr >> 6) & 1));
                DBG(("\tBelongs to Group: \t%d\n", attr & 0xf));
                if (groups < (attr & 0xf))
                    groups = attr & 0xf;
                int programs;
                CHECK(GetValueInt(base + AttOffset(i) + 1, 1, programs));
                DBG(("\tNo of PGs in this ATT (or in one PGCBlock of this ATT): \t%d\n", programs));
                unsigned int time;
                CHECK(GetValue(base + i * 14 + 8, time));
                DBG(("\tPlaybackTime: \t%5.1fmin\n", time / 90000.0 / 60.0));
                int atsn;
                CHECK(GetValueInt(base + i * 14 + 12, 1, atsn));
                DBG(("\tNo. of ATS: \t%d\n", atsn));
                int attn;
                CHECK(GetValueInt(base + i * 14 + 13, 1, attn));
                DBG(("\tTT number in the ATS: \t%d\n", attn));
                unsigned int start;
                CHECK(GetValue(base + i * 14 + 14, start));
                DBG(("\tLB number of the start of ATS: \t%d\n", start));
            } else {
                DBG(("\tThis is AVTT. \n"));
                DBG(("\tReturn to Menu flag: \t%d\n", (attr >> 6) & 1));
                DBG(("\tBelongs to Group: \t%d\n", attr & 0xf));
                if (groups < (attr & 0xf))
                    groups = attr & 0xf;
                int programs;
                CHECK(GetValueInt(base + AttOffset(i) + 1, 1, programs));
                DBG(("\tNo of PGs in this ATT: \t%d\n", programs));
                int angles;
                CHECK(GetValueInt(base + i * 14 + 6, 1, angles));
                DBG(("\tNo of Angles: \t%d\n", angles));
                unsigned int time;
                CHECK(GetValue(base + i * 14 + 8, time));
                DBG(("\tPlaybackTime: \t%5.1fmin\n", time / 90000.0 / 60.0));
                int vtsn;
                CHECK(GetValueInt(base + i * 14 + 12, 1, vtsn));
                DBG(("\tNo. of VTS: \t%d\n", vtsn));
                int vttn;
                CHECK(GetValueInt(base + i * 14 + 13, 1, vttn));
                DBG(("\tTT number in the VTS: \t%d\n", vttn));
                unsigned int start;
                CHECK(GetValue(base + i * 14 + 14, start));
                DBG(("\tLB number of the start of VTS: \t%d\n", start));
            }
        }
        DBG(("Total Groups in the disc: \t%d\n", groups));
        m_numGroups = groups;
    }
    DBG(("************************ \n"));
    DBG(("AOTT_SRPT not shown here \n"));
    DBG(("************************ \n"));

    base = pgci * DVD_SECTOR_SIZE;
    DBG(("\n\nAMGM_PGCI_UT:\n"));
    DBG(("=============\n\n"));
    int units;
    CHECK(GetValueInt(base, 2, units));
    DBG(("Count of Language Units in AMG Menu: \t%d\n", units));
    for (int unit = 0; unit < units; unit++) {
        unsigned char language[3];
        int offset;

        CHECK(ReadString(base + (offset = unit * 8 + 8), 2, language, sizeof(language)));
        DBG(("\tLanguage Unit No: \t%d\n", unit + 1));
        DBG(("\t=================\n"));
        DBG(("\tLanguage Code: \t%s\n", language));
        unsigned char visual;
        CHECK(GetValue(base + (offset = unit * 8 + 8) + 3, visual));
        DBG(("\tVisual AMG Menu Exists: \t%s\n", visual ? "TRUE" : "FALSE"));
        int start;
        CHECK(GetValueInt(base + (offset = unit * 8 + 8) + 4, 4, start));
        int pointers;
        CHECK(GetValueInt(base + start, 2, pointers));
        DBG(("\tNo. of Search Pointer in this LU: \t%d\n", pointers));
        for (int i = 0; i < pointers; i++) {
            unsigned int category;

            DBG(("\n\t****\n"));
            DBG(("\tPGC No: \t%d\n", i + 1));
            CHECK(ReadValue(base + start + (offset = i * 8 + 8), category));
            DBG(("\tEntry PGC: \t%s\n", ((category >> 31) & 1) ? "TRUE" : "FALSE"));
            DBG(("\tPGC Menu ID: \t%d\n", (category >> 24) & 0xf));
            int pgc;
            CHECK(ReadValueInt(base + start + (offset = i * 8 + 8) + 4, 4, pgc));
            DBG(("\tCurrent PGC Offset within AUDIO_TS.IFO: \t%d\n", base + start + pgc));
            unsigned int contents;
            CHECK(GetValue(base + start + pgc, contents));
            DBG(("\tNo. of PGs in this PGC: \t%d\n", (contents >> 8) & 0x7f));
            DBG(("\tNo. of Cells in this PGC: \t%d\n", contents & 0xff));
            unsigned int time;
            CHECK(GetValue(base + start + pgc + 4, time));
            DBG(("\tPlaybackTime of this PGC: \t%d%d:%d%d:%d%dsec, %d%dframes\n", (time >> 28) & 0xf,
                 (time >> 24) & 0xf, (time >> 20) & 0xf, (time >> 16) & 0xf, (time >> 12) & 0xf, (time >> 8) & 0xf,
                 (time >> 4) & 3, time & 0xf));
            DBG(("\tAudio & SubPic Stream Control Table NOT SHOWN\n"));
            unsigned short next;
            CHECK(GetValue(base + start + pgc + 156, next));
            unsigned short prev;
            CHECK(GetValue(base + start + pgc + 158, prev));
            unsigned short up;
            CHECK(GetValue(base + start + pgc + 160, up));
            DBG(("\tLinks of current PGC are: \tNext:%d, Prev:%d, Up:%d\n", next, prev, up));
            int commands;
            CHECK(GetValueInt(base + start + pgc + 228, 2, commands));
            if (commands) {
                unsigned short pre;
                CHECK(GetValue(base + start + pgc + commands, pre));
                unsigned short post;
                CHECK(GetValue(base + start + pgc + commands + 2, post));
                unsigned short cell;
                CHECK(GetValue(base + start + pgc + commands + 4, cell));
                int offset = base + start + pgc + commands + 8;
                unsigned char command[10];
                int j;

                DBG(("\tNo. of PreCmd of this PGC: \t%d\n", pre));
                for (j = 0; j < pre; j++) {
                    if (j > 100) {
                        DBG(("\tTOO Many Commands. Quit listing.\n"));
                        break;
                    }
                    PRINT_COMMAND(offset);
                }
                DBG(("\tNo. of PostCmd of this PGC: \t%d\n", post));
                for (j = 0; j < post; j++) {
                    if (j > 100) {
                        DBG(("\tTOO Many Commands. Quit listing.\n"));
                        break;
                    }
                    PRINT_COMMAND(offset);
                }
                DBG(("\tNo. of CellCmd of this PGC: \t%d\n", cell));
                for (j = 0; j < cell; j++) {
                    if (j > 100) {
                        DBG(("\tTOO Many Commands. Quit listing.\n"));
                        break;
                    }
                    PRINT_COMMAND(offset);
                }
            } else {
                DBG(("\tThere is no PGC commands present. \n"));
            }
            DBG(("\tNOTE: PGMAP, Cell Playback Info and Cell Position Table NOT SHOWN\n"));
            DBG(("\t**** End of current PGC ****\n"));
        }
        DBG(("**** End of Language Unit in AMGM ****"));
    }
    DBG(("\n\nEND Analyzing file: AUDIO_TS.IFO\n"));
    DBG(("===================================\n\n"));
    return DVD_OK;
}

int CAMG::GetGroupVTitle(int group)
{
    int title = 0;

    if (group > 0 && group <= m_numGroups) {
        for (int i = 1; i <= m_numTitles; i++) {
            if (m_titles[i].group == group && m_titles[i].video) {
                title = m_titles[i].vttn;
                break;
            }
        }
    }
    return title;
}

int CAMG::GetATSN_ATT_TTN(int group, int track, int &atsn, int &attn, int &vtsn, int &vttn, int &video, int &trackno)
{
    int g = group;
    int t = track;

    atsn = attn = vtsn = vttn = video = 0;
    if (g > m_numGroups || g < 1) {
        DBG(("Error Search Group Number is out of range\n"));
        return DVD_OK;
    }
    for (int i = 1; i <= m_numTitles; i++) {
        if (m_titles[i].group == g) {
            if (t <= m_titles[i].tracks) {
                atsn = m_titles[i].atsn;
                attn = m_titles[i].attn;
                vtsn = m_titles[i].vtsn;
                vttn = m_titles[i].vttn;
                video = m_titles[i].video;
                trackno = t;
                return DVD_OK;
            }
            t -= m_titles[i].tracks;
        }
    }
    return DVD_OK;
}

int CAMG::BuildDiscInfo()
{
    unsigned char id[80];
    int base;
    int current;

    m_groups[1].group = 1;
    current = 1;
    for (int g = 0; g < AMG_MAX_GROUPS; g++)
        m_groups[g].tracks = 0;
    DBG(("\n\nAnalyzing file: AUDIO_TS.IFO\n"));
    DBG(("===============================\n\n"));
    DBG(("\n\nAMGM_MAT:\n"));
    DBG(("=========\n"));
    CHECK(GetString(0, 12, id, sizeof(id)));
    DBG(("AMG Identifier: \t%s\n", id));
    unsigned int end;
    CHECK(GetValue(28, end));
    DBG(("AMGI_EA: \t%08x\n", end));
    unsigned char autoplay;
    CHECK(GetFlag(autoplay, 46, 2));
    DBG(("AutoPlay_INF: \t%d\n", autoplay));
    unsigned int asv;
    CHECK(GetValue(48, asv));
    DBG(("ASV Present: \t%s\n", asv ? "TRUE" : "FALSE"));
    unsigned short hidden;
    CHECK(GetValue(52, hidden));
    DBG(("Hidden Group Present: \t%s\n", hidden ? "TRUE" : "FALSE"));
    unsigned short sets;
    CHECK(GetValue(62, sets));
    int vts = (sets >> 8) & 0x7f;
    int ats = sets & 0x7f;
    DBG(("Count VTS: \t%d\nCount ATS: \t%d\n", vts, ats));
    unsigned int menu;
    CHECK(GetValue(192, menu));
    DBG(("AMG Menu Present: \t%s\n", menu ? "TRUE" : "FALSE"));
    unsigned int srpt;
    CHECK(GetValue(196, srpt));
    unsigned int pgci;
    CHECK(GetValue(204, pgci));

    if (srpt) {
        base = srpt * DVD_SECTOR_SIZE;
        int groups = 0;
        int count;

        DBG(("\n\nATT_SRPT:\n"));
        DBG(("=============\n\n"));
        CHECK(GetValueInt(base, 2, count));
        m_numTitles = count;
        DBG(("No of ATT Srch Pointers: \t%d\n", count));
        for (int i = 0; i < count; i++) {
            unsigned char attr;

            DBG(("\t****\n"));
            DBG(("\tATT Search Pointer: \t%d\n", i + 1));
            CHECK(GetValue(base + AttOffset(i), attr));
            if (attr & 0x80) {
                m_titles[i + 1].video = 0;
                DBG(("\tThis is AOTT. \n"));
                DBG(("\tReturn to Menu flag: \t%d\n", (attr >> 6) & 1));
                DBG(("\tBelongs to Group: \t%d\n", attr & 0xf));
                if (groups < (attr & 0xf))
                    groups = attr & 0xf;
                m_titles[i + 1].group = attr & 0xf;
                int programs;
                CHECK(GetValueInt(base + i * 14 + 5, 1, programs));
                m_titles[i + 1].tracks = programs;
                DBG(("\tNo of PGs in this ATT (or in one PGCBlock of this ATT): \t%d\n", programs));
                if (attr & 0xf) {
                    if (m_groups[current].group == (attr & 0xf)) {
                        m_groups[current].tracks += programs;
                        DBG(("\n\nTotal Number of Tracks in case 1::::::::%d\n\n", m_groups[current].tracks));
                    } else {
                        current++;
                        m_groups[current].group = attr & 0xf;
                        m_groups[current].tracks += programs;
                        DBG(("\n\nTotal Number of Tracks::::::::%d\n\n", m_groups[current].tracks));
                    }
                }
                unsigned int time;
                CHECK(GetValue(base + i * 14 + 8, time));
                DBG(("\tPlaybackTime: \t%5.1fmin\n", time / 90000.0 / 60.0));
                int atsn;
                CHECK(GetValueInt(base + i * 14 + 12, 1, atsn));
                m_titles[i + 1].atsn = atsn;
                DBG(("\tNo. of ATS: \t%d\n", atsn));
                int attn;
                CHECK(GetValueInt(base + i * 14 + 13, 1, attn));
                m_titles[i + 1].attn = attn;
                DBG(("\tTT number in the ATS: \t%d\n", attn));
                m_titles[i + 1].vtsn = 0;
                m_titles[i + 1].vttn = 0;
                unsigned int start;
                CHECK(GetValue(base + i * 14 + 14, start));
                DBG(("\tLB number of the start of ATS: \t%d\n", start));
            } else {
                DBG(("\tThis is AVTT. \n"));
                m_titles[i + 1].video = 1;
                DBG(("\tReturn to Menu flag: \t%d\n", (attr >> 6) & 1));
                DBG(("\tBelongs to Group: \t%d\n", attr & 0xf));
                m_titles[i + 1].group = attr & 0xf;
                if (groups < (attr & 0xf))
                    groups = attr & 0xf;
                int programs;
                CHECK(GetValueInt(base + AttOffset(i) + 1, 1, programs));
                DBG(("\tNo of PGs in this ATT: \t%d\n", programs));
                m_titles[i + 1].tracks = programs;
                if (attr & 0xf) {
                    if (m_groups[current].group == (attr & 0xf)) {
                        m_groups[current].tracks += programs;
                        DBG(("\n\nTotal Number of Tracks in case 1::::::::%d\n\n", m_groups[current].tracks));
                    } else {
                        current++;
                        m_groups[current].group = attr & 0xf;
                        m_groups[current].tracks += programs;
                        DBG(("\n\nTotal Number of Tracks::::::::%d\n\n", m_groups[current].tracks));
                    }
                }
                int angles;
                CHECK(GetValueInt(base + i * 14 + 6, 1, angles));
                DBG(("\tNo of Angles: \t%d\n", angles));
                unsigned int time;
                CHECK(GetValue(base + i * 14 + 8, time));
                DBG(("\tPlaybackTime: \t%5.1fmin\n", time / 90000.0 / 60.0));
                int vtsn;
                CHECK(GetValueInt(base + i * 14 + 12, 1, vtsn));
                m_titles[i + 1].vtsn = vtsn;
                DBG(("\tNo. of VTS: \t%d\n", vtsn));
                int vttn;
                CHECK(GetValueInt(base + i * 14 + 13, 1, vttn));
                m_titles[i + 1].vttn = vttn;
                DBG(("\tTT number in the VTS: \t%d\n", vttn));
                unsigned int start;
                CHECK(GetValue(base + i * 14 + 14, start));
                m_titles[i + 1].atsn = 0;
                m_titles[i + 1].attn = 0;
                DBG(("\tLB number of the start of VTS: \t%d\n", start));
            }
        }
        DBG(("Total Groups in the disc: \t%d\n", groups));
        m_numGroups = groups;
    }
    DBG(("************************ \n"));
    DBG(("AOTT_SRPT not shown here \n"));
    DBG(("************************ \n"));
    DBG(("\n\nEND Analyzing file: AUDIO_TS.IFO\n"));
    DBG(("===================================\n\n"));
    return DVD_OK;
}
