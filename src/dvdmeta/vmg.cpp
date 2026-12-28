#include "vmg.h"

CVMG::CVMG(FILE *fp) : CTableRead(fp)
{
    m_file = fp;
    m_numAudio = NULL;
    m_vtsOffsets = NULL;
    m_titles = NULL;
    m_audio = NULL;
    m_languages = NULL;
    m_numAudioTables = 0;
}

CVMG::~CVMG()
{
    if (m_numAudio) {
        free(m_numAudio);
        m_numAudio = NULL;
    }
    if (m_vtsOffsets) {
        free(m_vtsOffsets);
        m_vtsOffsets = NULL;
    }
    if (m_titles) {
        free(m_titles);
        m_titles = NULL;
    }
    if (m_audio) {
        for (int i = 0; i < m_numAudioTables; i++) {
            if (m_audio[i]) {
                free(m_audio[i]);
                m_audio[i] = NULL;
            }
        }
        free(m_audio);
        m_audio = NULL;
    }
    if (m_languages) {
        free(m_languages);
        m_languages = NULL;
    }
}

int CVMG::BuildDiscInfo()
{
    unsigned int srpt;

    CHECK(GetValue(196, srpt));
    DBG(("Start address of the TT_SRPT::%u\n", srpt));
    unsigned int atrt;
    CHECK(GetValue(208, atrt));
    DBG(("Start Address of the VTS_ATRT_SA::%d\n", atrt));
    int base = srpt * DVD_SECTOR_SIZE;
    int count;
    CHECK(GetValueInt(base, 2, count));
    m_numTitles = count;
    base += 8;
    m_titles = (VMGTitle *)malloc((m_numTitles + 1) * sizeof(VMGTitle));
    if (!m_titles)
        return DVD_ERR_MEMORY;
    for (int i = 0; i < m_numTitles; i++) {
        int chapters = 0;
        CHECK(ReadValueInt(base + i * 12 + 2, 2, chapters));
        m_titles[i + 1].chapters = chapters;
        int vtsn = 0;
        CHECK(ReadValueInt(base + i * 12 + 6, 1, vtsn));
        m_titles[i + 1].vtsn = vtsn;
        int ttn = 0;
        CHECK(ReadValueInt(base + i * 12 + 7, 1, ttn));
        m_titles[i + 1].ttn = ttn;
    }

    base = atrt * DVD_SECTOR_SIZE;
    int sets;
    CHECK(GetValueInt(base, 2, sets));
    m_numVTS = sets;
    m_numAudioTables = sets + 1;
    DBG(("Number of VTSN::%d", sets));
    int i;
    int pointers = base + 8;
    m_vtsOffsets = (int *)malloc((sets + 1) * sizeof(int));
    if (!m_vtsOffsets)
        return DVD_ERR_MEMORY;
    for (i = 0; i < sets; i++) {
        unsigned int offset;
        CHECK(ReadValue(pointers + i * 4, offset));
        m_vtsOffsets[i + 1] = offset;
    }
    int streams = 0;
    int format = DVD_FORMAT_UNKNOWN;
    m_numAudio = (int *)malloc((sets + 1) * sizeof(int));
    if (!m_numAudio)
        return DVD_ERR_MEMORY;
    m_audio = (DVDVAudioInfo **)malloc(m_numAudioTables * sizeof(*m_audio));
    if (!m_audio)
        return DVD_ERR_MEMORY;
    memset(m_audio, 0, m_numAudioTables * sizeof(*m_audio));
    for (i = 0; i < sets; i++) {
        int offset = 0;
        int pos;
        CHECK(GetValueInt(base + m_vtsOffsets[i + 1] + 267, 1, streams));
        m_numAudio[i + 1] = streams;
        m_audio[i + 1] = (DVDVAudioInfo *)malloc((streams + 1) * sizeof(DVDVAudioInfo));
        if (!m_audio[i + 1])
            return DVD_ERR_MEMORY;
        for (int j = 1; j <= streams; j++) {
            unsigned char v;
            CHECK(ReadValue(base + m_vtsOffsets[i + 1] + (pos = offset + 268), v));
            switch ((v >> 5) & 7) {
            case 0:
                format = DVD_FORMAT_AC3;
                break;
            case 1:
            case 5:
                format = DVD_FORMAT_UNKNOWN;
                break;
            case 2:
                format = DVD_FORMAT_MPEG1;
                break;
            case 3:
                format = DVD_FORMAT_MPEG2;
                break;
            case 4:
                format = DVD_FORMAT_LPCM_VIDEO;
                break;
            case 6:
                format = DVD_FORMAT_DTS;
                break;
            case 7:
                format = DVD_FORMAT_SDDS;
                break;
            }
            m_audio[i + 1][j].format = format;
            m_audio[i + 1][j].has_lang = (v >> 2) & 3;
            CHECK(ReadValue(base + m_vtsOffsets[i + 1] + (pos = offset + 269), v));
            int rate;
            switch ((v >> 4) & 3) {
            case 0:
                rate = 48000;
                break;
            case 1:
                rate = 96000;
                break;
            default:
                rate = 0;
                break;
            }
            m_audio[i + 1][j].rate = rate;
            int channels;
            switch (v & 7) {
            case 1:
                channels = 2;
                break;
            case 2:
                channels = 3;
                break;
            case 3:
                channels = 4;
                break;
            case 4:
                channels = 5;
                break;
            case 5:
                channels = 6;
                break;
            case 6:
                channels = 7;
                break;
            case 7:
                channels = 8;
                break;
            case 0:
            default:
                channels = 0;
                break;
            }
            m_audio[i + 1][j].channels = channels;
            int bits;
            switch ((v >> 6) & 3) {
            case 0:
                bits = 16;
                break;
            case 1:
                bits = 20;
                break;
            case 2:
                bits = 24;
                break;
            case 3:
                bits = 0;
                break;
            }
            if (format != DVD_FORMAT_LPCM_VIDEO) {
                rate = 0;
                bits = 0;
            }
            bits = 0;
            m_audio[i + 1][j].bits = bits;
            m_audio[i + 1][j].reserved14 = 0;
            if (m_audio[i + 1][j].has_lang) {
                {
                    int table = base + m_vtsOffsets[i + 1];
                    int at = offset + 270;
                    CHECK(ReadValue(table + at, m_audio[i + 1][j].lang[0]));
                }
                {
                    int table = base + m_vtsOffsets[i + 1];
                    int at = offset + 271;
                    CHECK(ReadValue(table + at, m_audio[i + 1][j].lang[1]));
                }
                {
                    int table = base + m_vtsOffsets[i + 1];
                    int at = offset + 273;
                    CHECK(ReadValue(table + at, v));
                }
                switch (v) {
                case 0:
                    m_audio[i + 1][j].extension = 0;
                    break;
                case 1:
                    m_audio[i + 1][j].extension = 1;
                    break;
                case 2:
                    m_audio[i + 1][j].extension = 2;
                    break;
                case 3:
                    m_audio[i + 1][j].extension = 3;
                    break;
                case 4:
                    m_audio[i + 1][j].extension = 4;
                    break;
                default:
                    if (v & 0x80)
                        m_audio[i + 1][j].extension = 6;
                    else
                        m_audio[i + 1][j].extension = 5;
                    break;
                }
            }
            offset += 8;
        }
    }
    for (i = 0; i < sets; i++) {
    }
    return DVD_OK;
}

int CVMG::BuildTxtInformationTable()
{
    unsigned int sector;

    CHECK(GetValue(212, sector));
    printf("Start address of the TXTDT_MG_SA::%u\n", sector);
    if (sector == 0) {
        printf("        *** No Text Data Manager (TXTDT_MG)\n");
        return DVD_OK;
    }
    int base = sector * DVD_SECTOR_SIZE;
    CHECK(ReadString(base, 12, m_textName, 12));
    printf("Text Data Identifier :%s\n", m_textName);
    CHECK(ReadValueInt(base + 14, 2, m_numLanguages));
    printf("Num Of text data units:%d\n", m_numLanguages);
    CHECK(ReadValueInt(base + 16, 4, m_textEnd));
    printf("End address of the text data manager:%d\n", m_textEnd);
    int offset = 20;
    m_languages = (VMGLanguage *)malloc((m_numLanguages + 1) * sizeof(VMGLanguage));
    if (!m_languages)
        return DVD_ERR_MEMORY;
    for (int i = 1; i <= m_numLanguages; i++) {
        CHECK(ReadString(base + offset, 2, m_languages[i].code, 3));
        printf("Language code :%s\n", m_languages[i].code);
        CHECK(ReadValue(base + offset + 3, m_languages[i].charset));
        CHECK(ReadValueInt(base + offset + 4, 4, m_languages[i].offset));
        printf("start address of the TXTDT_LU:%d\n", m_languages[i].offset);
        offset += 12;
    }
    return DVD_OK;
}

int CVMG::GetTextDataForLanguage(int language)
{
    unsigned int sector;

    CHECK(GetValue(212, sector));
    printf("Start address of the TXTDT_MG_SA::%u\n", sector);
    return DVD_OK;
}
