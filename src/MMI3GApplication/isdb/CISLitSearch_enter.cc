/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: strcpy=0x08048cd0 strlen=0x0804cc08 memcpy=0x08049910 _ZN14CISLitLocationC1Ev=0x0822c3c6 */
#include "CISLitSearch.h"

extern "C" char *strcpy(char *target, const char *source);
extern "C" unsigned strlen(const char *s);

static inline int isType(int type, int expected) { return type == expected; }

static inline int isCrossing(const CISLitIterator &iterator)
{
    int result = 0;
    if (isType(iterator.m_recordType, CISLitIterator::RecordCrossing) || isType(iterator.m_recordType, CISLitIterator::RecordNested)
        || isType(iterator.m_recordType, CISLitIterator::RecordCrossingEnd))
        result = 1;
    return result;
}

int CISLitSearch::enter(int index)
{
    if (m_current < 0 || !getCurrent().m_kind || !m_iterator.hasIndex())
        return 0;
    CISLitSearchEntry &entry = getCurrent();
    char buffer[CISLitSearchEntry::TextSize];
    CISLitLocation first;
    CISLitLocation last;
    const char *text = readText(index, &first, &last, 0, 0, 0);
    if (!text)
        return 0;
    if (isCrossing(m_iterator)) {
        m_iterator = m_rangeIterator;
        m_textIndex = m_rangeIterator.m_index.m_element;
        m_block = 0;
        m_location = m_iterator.getLocation();
        strcpy(entry.m_text, text);
        return 1;
    }
    strcpy(buffer, text);
    if (compareLitText(entry.m_text, buffer, m_position)) {
        if (!m_iterator.position(&entry.m_location, 0, 0))
            return 0;
        m_position = 0;
        entry.m_state = 1;
        entry.m_isRestricted = 0;
        entry.m_text[0] = 0;
    }
    if (!searchText(buffer + m_position, strlen(buffer + m_position), 0, 0))
        return 0;
    int isFirst = index == 0;
    if (isFirst)
        entry.m_state = 0;
    return isFirst;
}
