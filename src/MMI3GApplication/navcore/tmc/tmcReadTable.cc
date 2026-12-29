/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcTableCursor.h"

int acceptsRecord(void *filter, const void *record) __asm__("FUN_082585ac");

struct STableCursor {
    int m_isValid;
    int m_kind;
    int m_8[6];
    char m_record[5];
    char m_isRead;
    char m_38[22];
    int m_isLast;
    int m_64[114];
    void *m_filter;
};

int tmcReadTable(TmcTableCursor *cursor) __asm__("FUN_08258674");
int tmcReadTable(TmcTableCursor *cursor)
{
    STableCursor *table = (STableCursor *)cursor;
    if (table->m_kind == 2) {
        if (table->m_isLast)
            table->m_isValid = 0;
    } else if (table->m_kind == 3) {
        if (!table->m_isValid) {
            if (!table->m_isRead)
                return 0;
        }
    }
    if (table->m_filter) {
        if (!acceptsRecord(table->m_filter, table->m_record))
            return 0;
    }
    return 1;
}
