/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-implicit-templates -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN17CISLitSearchMatchC1Ev=0x08301d88 _ZNK15CLwtRankingListI18SLwtRankedLocationE8getValueEi=0x08f11c90 memcpy=0x08049910 */
#include "CLwtBestMatchInstance.h"
#include "lwtTracing.h"

extern const char s_0991f904[] __asm__("s_0991f904");

enum { ColumnCity = 2, ColumnPostalCode = 3, ColumnRefinement = 5, ColumnStreet = 24, ColumnStreetRefinement = 25, ColumnHouseNumber = 27 };

static inline int isEnabled(int value)
{
    return value;
}

static inline int isDifferent(int first, int second)
{
    return first != second;
}

static inline int prepareColumns(CISLitSearchPool *pool, CISLitColumns columns)
{
    return pool->prepare(&columns, 1);
}

int CLwtTBMRankingList::goToItem(int index, int first, int last, int isFinal)
{
    int isValid = 1;
    int row = -1;
    CISLitSearchMatch match;
    SLwtRankedLocation location;
    if (!m_columns || !m_pool || !m_target || !m_iterator) {
        lwtTrace(lwtTraceInfo, s_0991f904);
        return 0;
    }
    location = m_list.getValue(index);
    m_columns->m_columns[ColumnCity].m_text[0] = m_columns->m_columns[ColumnPostalCode].m_text[0] = m_columns->m_columns[ColumnRefinement].m_text[0]
        = m_columns->m_columns[ColumnStreet].m_text[0] = m_columns->m_columns[ColumnStreetRefinement].m_text[0] = m_columns->m_columns[6].m_text[0]
        = m_columns->m_columns[ColumnHouseNumber].m_text[0] = 0;
    for (int column = ColumnCity; isEnabled(isValid) && column <= first; column++) {
        switch (column) {
        case ColumnCity:
            copyLitText(m_columns->m_columns[ColumnCity].m_text, m_city, TextSize);
            row = location.m_city;
            break;
        case ColumnPostalCode:
            if (location.m_postalCode >= 0)
                copyLitText(m_columns->m_columns[ColumnPostalCode].m_text, m_texts[location.m_postalCode][0], TextSize);
            else
                m_columns->m_columns[ColumnPostalCode].m_text[0] = 0;
            row = -1;
            continue;
        case ColumnRefinement:
            if (location.m_street >= 0)
                copyLitText(m_columns->m_columns[ColumnRefinement].m_text, m_texts[location.m_street][1], TextSize);
            else
                m_columns->m_columns[ColumnRefinement].m_text[0] = 0;
            row = -1;
            continue;
        case ColumnStreet:
            if (m_iterator->position(&location.m_state, 0, 0))
                copyLitText(m_columns->m_columns[ColumnStreet].m_text, m_iterator->getDisplayText(), TextSize);
            row = -1;
            continue;
        case ColumnStreetRefinement:
            m_columns->m_columns[ColumnStreetRefinement].m_text[0] = 0;
            row = location.m_stateCity;
            break;
        default:
            row = -1;
            break;
        }
        m_columns->m_type = column;
        if (row >= 0) {
            bool found = prepareColumns(m_pool, *m_columns) && m_pool->findOne(row, 0, 0, &match, 0, 0);
            if (found)
                copyLitText(m_columns->m_columns[column].m_text, match.m_text, TextSize);
            else
                isValid = 0;
        } else if (isDifferent(column, ColumnPostalCode) & isDifferent(column, ColumnRefinement)) {
            m_columns->m_columns[column].m_text[0] = 0;
        }
    }
    if (isValid) if (first != last) {
        switch (last) {
        case ColumnPostalCode:
            copyLitText(m_columns->m_columns[ColumnPostalCode].m_text, m_postalCode, TextSize);
            break;
        case ColumnStreet:
            copyLitText(m_columns->m_columns[ColumnStreet].m_text, m_street, TextSize);
            break;
        }
        m_columns->m_type = last;
        isValid = prepareColumns(m_pool, *m_columns);
        if (isValid) if (isFinal) if (m_pool->findOne(row, 0, 0, &match, 0, 0)) {
            copyLitText(m_target->m_columns[last].m_text, match.m_text, TextSize);
            isValid = prepareColumns(m_pool, *m_columns);
        }
    }
    return isValid;
}
