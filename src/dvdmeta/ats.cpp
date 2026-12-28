#include "ats.h"

CATS::CATS(FILE *fp) : CTableRead(fp)
{
    m_file = fp;
}

CATS::~CATS()
{
}

int CATS::CompileTrackInfo(ATT_TYPE type, int attn, int vttn, int track)
{
    unsigned char id[80];

    CHECK(GetString(0, 12, id, sizeof(id)));
    int sector;
    CHECK(ReadValueInt(204, 4, sector));
    int base = sector * DVD_SECTOR_SIZE;
    int count;
    CHECK(GetValueInt(base, 2, count));
    int aobs;
    CHECK(ReadValueInt(192, 4, aobs));
    for (int i = 0; i < count; i++) {
        unsigned int category;
        int offset;

        CHECK(ReadValue(base + (offset = i * 8 + 8), category));
        DBG(("\tTitle No. within this ATS: \t%d\n", (category >> 24) & 0x7f));
        if (attn == ((category >> 24) & 0x7f)) {
            int pgc;
            CHECK(ReadValueInt(base + (offset = i * 8 + 8) + 4, 4, pgc));
            unsigned int contents;
            CHECK(GetValue(base + pgc, contents));
            int programs = (contents >> 8) & 0x7f;
            int cells = contents & 0xff;
            DBG(("\tNo. of PGs: \t%d\n", programs));
            DBG(("\tNo. of Cells: \t%d\n", cells));
            unsigned int time;
            CHECK(GetValue(base + pgc + 4, time));
            DBG(("\tPlaybackTime: \t%5.1fmin\n", time / 90000.0 / 60.0));
            int programTable;
            CHECK(GetValueInt(base + pgc + 10, 2, programTable));
            int cellTable;
            CHECK(GetValueInt(base + pgc + 12, 2, cellTable));
            int asvTable;
            CHECK(GetValueInt(base + pgc + 14, 2, asvTable));
            DBG(("*************************************\n"));
            DBG(("\n***TRACK INFORMATION***************\n\n\n"));
            DBG(("*************************************\n"));
            programTable += (track - 1) * 20;
            unsigned int attr;
            CHECK(GetValue(base + pgc + programTable, attr));
            int stream = (attr >> 27) & 7;
            DBG(("\t\tAudio Attributes are:\n"));
            unsigned char coding;
            int entry = stream * 16;
            int attributes = 256;
            attributes += entry;
            CHECK(ReadValue(attributes, coding));
            int format;
            switch (coding) {
            case 0:
                format = DVD_FORMAT_LPCM;
                break;
            case 1:
                format = DVD_FORMAT_MLP;
                break;
            case 2:
                format = DVD_FORMAT_AC3;
                break;
            case 3:
                format = DVD_FORMAT_MPEG1;
                break;
            case 4:
                format = DVD_FORMAT_MPEG2;
                break;
            case 5:
                format = DVD_FORMAT_DTS;
                break;
            case 6:
                format = DVD_FORMAT_SDDS;
                break;
            default:
                format = DVD_FORMAT_UNKNOWN;
                break;
            }
            DBG(("\t\t\tAudio coding mode: \t%s\n", id));
            m_info.format = format;
            DBG(("Audio coding mode: \t%d\n", format));
            unsigned char v;
            CHECK(ReadValue(attributes + 2, v));
            m_info.bits = ((v >> 4) & 0xf) * 4 + 16;
            DBG(("Quant Grp1: %d, Grp2: %d bits\n", m_info.bits, (v & 0xf) * 4 + 16));
            CHECK(ReadValue(attributes + 3, v));
            int rate1;
            switch ((v >> 4) & 0xf) {
            case 0:
                rate1 = 48000;
                break;
            case 1:
                rate1 = 96000;
                break;
            case 2:
                rate1 = 192000;
                break;
            case 8:
                rate1 = 44100;
                break;
            case 9:
                rate1 = 88200;
                break;
            case 10:
                rate1 = 176200;
                break;
            default:
                rate1 = 0;
                break;
            }
            int rate2;
            switch (v & 0xf) {
            case 0:
                rate2 = 48000;
                break;
            case 1:
                rate2 = 96000;
                break;
            case 2:
                rate2 = 192000;
                break;
            case 8:
                rate2 = 44100;
                break;
            case 9:
                rate2 = 88200;
                break;
            case 10:
                rate2 = 176200;
                break;
            default:
                rate2 = 0;
                break;
            }
            DBG(("Fs Grp1: %5.1f, Grp2: %5.1f kHz\n", (float)rate1, (float)rate2));
            m_info.rate = rate1;
            if (aobs) {
                CHECK(ReadValue(attributes + 6, v));
                m_info.channels = v & 0xf;
            } else {
                CHECK(ReadValue(attributes + 4, v));
                switch (v & 0x1f) {
                default:
                    m_info.channels = 2;
                    break;
                case 0:
                    m_info.channels = 1;
                    break;
                case 1:
                    m_info.channels = 2;
                    break;
                case 2:
                    m_info.channels = 3;
                    break;
                case 3:
                    m_info.channels = 4;
                    break;
                case 4:
                    m_info.channels = 3;
                    break;
                case 5:
                    m_info.channels = 4;
                    break;
                case 6:
                    m_info.channels = 5;
                    break;
                case 7:
                    m_info.channels = 3;
                    break;
                case 8:
                    m_info.channels = 4;
                    break;
                case 9:
                    m_info.channels = 5;
                    break;
                case 10:
                    m_info.channels = 4;
                    break;
                case 11:
                    m_info.channels = 5;
                    break;
                case 13:
                    m_info.channels = 4;
                    break;
                case 14:
                    m_info.channels = 5;
                    break;
                case 15:
                    m_info.channels = 4;
                    break;
                case 16:
                    m_info.channels = 5;
                    break;
                case 18:
                    m_info.channels = 5;
                    break;
                case 19:
                    m_info.channels = 5;
                    break;
                case 12:
                case 17:
                case 20:
                    m_info.channels = 6;
                    break;
                }
            }
            DBG(("Number of channels:\t%d\n", m_info.channels));
            unsigned int length;
            CHECK(GetValue(base + pgc + programTable + 10, length));
            m_info.ms = length / 90;
            DBG(("PG PlaybackTime: \t%d mS\n", m_info.ms));
            DBG(("\t\t**** End of PG ****\n"));
            DBG(("\n\n**** End of TRACK INFO ****\n"));
        }
    }
    return DVD_OK;
}
