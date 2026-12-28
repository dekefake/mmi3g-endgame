/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-implicit-templates -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/lwt */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZNK15CLwtRankingListI18SLwtRankedLocationE9getAmountEv=0x08f1081c _ZNK15CLwtRankingListI18SLwtRankedLocationE8getValueEi=0x08f11c90 memcpy=0x08049910 */
#include "CLwtTryBestMatchPlus.h"
#include "CLwtLitAccess.h"
#include "lwtTracing.h"

extern const char notLatin1[] __asm__("s_0991ef04");
extern const char notUtf8[] __asm__("s_0991ef3c");
extern const char cannotGetItem[] __asm__("s_0991f14c");
extern const char locationFetched[] __asm__("s_0991f194");

int navTime() __asm__("FUN_08e882c4");
int locateColumns(CISLitColumns *columns) __asm__("FUN_08f0c368");
int decodeUtf8Text(const char *source, unsigned *target, int size) __asm__("FUN_08e7e694");
int encodeLatin1(const unsigned *source, char *target, int size) __asm__("FUN_08e7e848");
int decodeLatin1(const char *source, unsigned *target, int size) __asm__("FUN_08e7e7dc");
int encodeUtf8Text(const unsigned *source, char *target, int size) __asm__("FUN_08e7e708");

static inline int isNullLocation(const CISLitLocation &location)
{
    return location.m_block < 0;
}

int CLwtTryBestMatchPlus::goToItem(int index)
{
    int result = -1;
    int start = navTime();
    if (m_instance) {
        if (index >= 0 && index < m_instance->m_ranking.m_list.getAmount()) {
            int column = CISLitColumns::ColumnAmount;
            SLwtRankedLocation location = m_instance->m_ranking.m_list.getValue(index);
            if (location.m_stateCity != -1)
                column = ColumnStreetRefinement;
            else if (!isNullLocation(location.m_state))
                column = ColumnStreet;
            else if (location.m_street != -1)
                column = ColumnRefinement;
            else if (location.m_postalCode != -1)
                column = ColumnPostalCode;
            if (m_instance->m_ranking.goToItem(index, column, column, 1)) {
                result = index;
                m_instance->m_search.m_type = column;
                if (location.m_state.m_block >= 0 && m_instance->m_request.m_columns[ColumnHouseNumber].m_text[0]) {
                    copyLitText(m_instance->m_search.m_columns[ColumnHouseNumber].m_text,
                                m_instance->m_request.m_columns[ColumnHouseNumber].m_text, TextSize);
                    if (!resolveHouseNumber(0))
                        ((char *)&m_instance->m_search.m_columns[ColumnHouseNumber])[0] = 0;
                }
            }
        }
        char houseNumber[TextSize];
        copyLitText(houseNumber, m_instance->m_search.m_columns[ColumnHouseNumber].m_text, TextSize);
        unsigned long long types;
        if (result >= 0 && getLwtLitAccess()->search(&m_instance->m_search, 1)
            && getLwtLitAccess()->openResult(0, &m_instance->m_search, &types, 0, 1)
            && locateColumns(&m_instance->m_search)) {
            copyLitText(m_instance->m_search.m_columns[ColumnHouseNumber].m_text, houseNumber, TextSize);
        } else {
            m_instance->m_search.m_areas[0].reset();
            m_instance->m_search.m_type = CISLitColumns::ColumnAmount;
            m_instance->m_search.m_columns[ColumnHouseNumber].m_text[0] = 0;
            if (!m_instance->m_search.getArea(CISLitColumns::ColumnAmount)) {
                int col = CISLitColumns::ColumnAmount;
                while (col && !((char *)&m_instance->m_search.m_columns[--col])[0])
                    ;
                m_instance->m_search.m_type = col;
                getLwtLitAccess()->search(&m_instance->m_search, 1);
                getLwtLitAccess()->openResult(0, &m_instance->m_search, &types, 1, 1);
                m_instance->m_search.m_type = CISLitColumns::ColumnAmount;
                m_instance->m_search.m_columns[ColumnHouseNumber].m_text[0] = 0;
            }
        }
        if (result == -1) {
            lwtTrace(lwtTraceInfo, cannotGetItem, index);
        } else if (result >= 0) {
            for (int i = 1; i < CISLitColumns::ColumnAmount; i++) {
                if (m_instance->m_search.m_columns[i].m_text[0]) {
                    if (m_isUtf8Interface == 1 && !m_isUtf8Database) {
                        char *text = m_instance->m_search.m_columns[i].m_text;
                        unsigned wide[TextSize];
                        if (decodeLatin1(text, wide, TextSize) == -1
                            || encodeUtf8Text(wide, text, TextSize) == -1) {
                            lwtTrace(lwtTraceInfo, notUtf8, text);
                            result = -1;
                        }
                    } else if (m_isUtf8Interface == 0 && m_isUtf8Database == 1) {
                        char *text = m_instance->m_search.m_columns[i].m_text;
                        unsigned wide[TextSize];
                        if (decodeUtf8Text(text, wide, TextSize) == -1
                            || encodeLatin1(wide, text, TextSize) == -1) {
                            lwtTrace(lwtTraceInfo, notLatin1, text);
                            result = -1;
                        }
                    }
                }
            }
        }
        lwtTrace(lwtTraceInfo, locationFetched, index, navTime() - start);
    }
    return result;
}
