#include "vmg.h"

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
