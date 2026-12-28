/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN24CLwtSDSDataCollectorBaseC2Ev=0x08f20780 _ZN14CLwtSpellCharsC1Ev=0x08f1a1dc _ZN30CLwtSDSDataCollectorSpellcharsC1EP13CISLitColumnsii=0x08f20810 _ZTV30CLwtSDSDataCollectorSpellchars=0x099219ac memset=0x0804b7cc strncpy=0x0804b1ac strlen=0x0804cc08 memcpy=0x08049910 */
#include "CLwtSDSDataCollectorSpellchars.h"
#include "CLwtLitAccess.h"
#include "lwtTracing.h"

extern "C" {
void *memset(void *target, int value, unsigned size);
char *strncpy(char *target, const char *source, unsigned size);
unsigned strlen(const char *text);
void *memcpy(void *target, const void *source, unsigned size);
}
int encodeUtf8(int character, char *text) __asm__("FUN_08cd039e");
int getUtf8Length(const char *text) __asm__("FUN_08e7e2a4");

extern const char typeNotSupported[] __asm__("s_09921a00");

CLwtSDSDataCollectorSpellchars::CLwtSDSDataCollectorSpellchars(CISLitColumns *columns, int hasStatistics, int isFirst)
    : m_columns(columns), m_hasStatistics(hasStatistics), m_isFirst(isFirst), m_position(0), m_statisticsPosition(0)
{
    memset(m_characters, 0, sizeof m_characters);
    memset(m_statistics, 0, sizeof m_statistics);
    memset(m_character, 0, sizeof m_character);
    memset(m_statistic, 0, sizeof m_statistic);
    m_job.openDatabase();
}

int CLwtSDSDataCollectorSpellchars::getData(int type, char *buffer, int size)
{
    int length = 0;
    if (buffer) {
        *buffer = 0;
        switch (type) {
        case ColumnText:
            strncpy(buffer, m_character, sizeof m_character);
            break;
        case ColumnStatistics:
            if (!m_isFirst)
                strncpy(buffer, m_statistic, sizeof m_statistic);
            break;
        default:
            lwtTrace(lwtTraceInfo, typeNotSupported, type);
            break;
        }
        length = strlen(buffer);
    }
    return length;
}

int CLwtSDSDataCollectorSpellchars::moveToFirst()
{
    unsigned short characters[CharacterAmount];
    char buffer[TextSize];

    memset(m_characters, 0, sizeof m_characters);
    memset(m_statistics, 0, sizeof m_statistics);
    if (m_isFirst) {
        int count = 0;
        char *text = m_characters;
        m_columns->m_columns[m_columns->m_type].m_text[0] = 0;
        getLwtLitAccess()->search(m_columns, 1);
        count = getLwtLitAccess()->getNextCharacters(m_columns, 0, characters, CharacterAmount, 1);
        const char *const end = m_characters + TextSize;
        for (int i = 0; i < count && text < end - 7; i++)
            text += encodeUtf8(characters[i], text);
        *text = 0;
    } else {
        m_job.getSpellChars(m_columns, m_characters, sizeof m_characters, m_statistics, sizeof m_statistics);
        if (!m_job.isUtf8()) {
            strncpy(buffer, m_characters, sizeof buffer);
            ::convertToUtf8(buffer, m_characters, sizeof m_characters);
        }
    }
    m_position = m_characters;
    if (m_hasStatistics)
        m_statisticsPosition = m_statistics;
    return moveToNext();
}

int CLwtSDSDataCollectorSpellchars::moveToNext()
{
    int hasNext = 0;
    memset(m_character, 0, sizeof m_character);
    memset(m_statistic, 0, sizeof m_statistic);
    if (m_position && *m_position) {
        unsigned length = getUtf8Length(m_position);
        if (length <= 8) {
            char *character = m_character;
            *character++ = '"';
            if (*m_position == '"')
                *character++ = '\\';
            memcpy(character, m_position, length);
            character[length] = '"';
            m_position += length;
        }
        if (*m_character) {
            if (m_hasStatistics && m_statisticsPosition && *m_statisticsPosition) {
                unsigned i = 0;
                while (*m_statisticsPosition != ',') {
                    m_statistic[i++] = *m_statisticsPosition++;
                    if (i >= sizeof m_statistic)
                        break;
                    if (!*m_statisticsPosition)
                        break;
                }
                if (*m_statisticsPosition == ',')
                    m_statisticsPosition++;
            }
            hasNext = 1;
        }
    }
    return hasNext;
}
