/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fno-builtin -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: atoi=0x0804c9d8 strlen=0x0804cc08 */
#include "CISLitSearchPool.h"
#include "CISLitText.h"

extern "C" int atoi(const char *);
extern "C" unsigned strlen(const char *);
extern const char s_noName[] __asm__("s_09827a80");
extern const char s_empty[] __asm__("s_09827a88");

static inline int isBetween(int value, int first, int last) { return (unsigned)(value - first) <= (unsigned)(last - first); }

static inline int isUnset(const CISLitLocation &location) { return location.m_block < 0; }

static inline int isLess(int first, int second) { return first < second; }

int CISLitSearchPool::prepare(const CISLitColumns *columns, int mode)
{
    release();
    CISLitSearchSlot *slot = openSlot(s_noName);
    if (!slot)
        return 0;
    int column;
    __asm__("" : "=r"(column) : "0"(-1));
    slot->m_isActive = 1;
    slot->m_search.setStreet(columns->m_isStreet);
    slot->m_search.setNextIndex(columns->m_firstIndex);
    int index = column;
    int number = 0;
    const char *current;
    if ((int)columns->m_type < 2)
        number = columns->m_number;
    if (isLess(column, columns->m_type)) {
        do {
            int type = column == -1 ? 1 : columns->getSearchType(column);
            int child = slot->m_search.findChild(index, type);
            if (child < 0) {
                if (index < 0)
                    slot->m_search.restart(number);
                else if (index == slot->m_search.getCurrentIndex() && !slot->m_search.getEntry(index)->m_total)
                    slot->m_search.search(0, mode);
                child = slot->m_search.findChild(index, type);
                if (child < 0)
                    return 0;
            }
            const CISLitSearchEntry *entry = slot->m_search.getEntry(child);
            if (!entry->m_total || entry->m_isFinished)
                break;
            if (!entry->m_position && !slot->m_search.openEntry(child, 1))
                return 0;
            if (isBetween(entry->m_kind, 4, 6)) {
                int value = column == -1 ? number : atoi(columns->m_columns[column].m_text);
                if (value != entry->m_value)
                    break;
            } else if (column >= 0) {
                const char *text = columns->m_columns[column].m_text;
                current = entry->m_text;
                if (compareLitText(current, text) && (entry->m_type != 2 || compareLitTextUntil(current, text, '/')))
                    break;
            }
            index = child;
            int next;
            if ((int)columns->m_type == column + 1 && columns->getValueIndex() >= 0)
                next = (int)columns->m_type;
            else
                next = columns->getNextColumn(column);
            column = next;
            if (next < 0)
                column = (int)columns->m_type;
        } while ((column < (int)columns->m_type) & (column < CISLitColumns::ColumnAmount));
    }
    while ((column <= (int)columns->m_type) & (column < CISLitColumns::ColumnAmount)) {
        int type = column == -1 ? 1 : columns->getSearchType(column);
        int child = slot->m_search.findChild(index, type);
        if (child < 0) {
            slot->m_search.openEntry(index, 1);
            slot->m_search.openNext();
            return 0;
        }
        index = child;
        const char *text = s_empty;
        if (column >= 0)
            text = columns->m_columns[column].m_text;
        current = slot->m_search.getCurrent().m_text;
        if (slot->m_search.getCurrentIndex() != child || compareLitText(current, text, strlen(current))
            || (compareLitText(current, text) && slot->m_search.isDirectory())
            || (!*text && ::isUnset(slot->m_search.getCurrent().m_target))
            || slot->m_search.getCurrent().m_isFinished || slot->m_search.getCurrent().m_isRestricted) {
            if (!slot->m_search.openEntry(child, 1))
                return 0;
            index = slot->m_search.getCurrentIndex();
        }
        int result = 1;
        CISLitSearchEntry &entry = slot->m_search.getCurrent();
        if (isBetween(entry.m_kind, 4, 6)) {
            int value = column == -1 ? number : atoi(text);
            if (column == (int)columns->m_type) {
                if (*text)
                    result = slot->m_search.setValue(value);
            } else {
                result = slot->m_search.search(value, mode);
            }
        } else {
            current = entry.m_text;
            if (compareLitText(current, text)) {
                int length = strlen(current);
                int size = strlen(text) - length;
                __asm__("" : "+r"(size));
                result = slot->m_search.searchText(text + strlen(current), size, 0, 0);
            }
            if (result && column != (int)columns->m_type)
                result = slot->m_search.search(0, mode);
        }
        if (!result) {
            slot->m_search.openNext();
            return 0;
        }
        slot->m_reserved[1] = slot->m_search.m_lastIndex;
        int next = columns->getNextColumn(column);
        if (next >= 0)
            column = next;
        else if (column < (int)columns->m_type)
            column = (int)columns->m_type;
        else
            column = CISLitColumns::ColumnAmount;
    }
    if ((int)columns->m_type == 35) {
        int type = slot->m_search.getCurrent().m_type;
        if (type != 19) {
            if (type == 16 && !slot->m_search.search(0, mode))
                return 0;
            index = slot->m_search.findChild(index, 19);
            if (index < 0 || !slot->m_search.openEntry(index, 1))
                return 0;
        }
    }
    if ((int)columns->m_type == 34) {
        if (slot->m_search.getCurrent().m_type == 99) {
            if (!slot->m_search.getCurrent().m_total && !slot->m_search.search(0, mode))
                return 0;
        } else {
            index = slot->m_search.findChild(index, 99);
            if (index < 0 || !slot->m_search.openEntry(index, 1))
                return 0;
            if (!slot->m_search.search(0, mode))
                return 0;
        }
    }
    return 1;
}
