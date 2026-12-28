/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: memcpy=0x08049910 strcpy=0x08048cd0 strlen=0x0804cc08 _ZN14CISLitLocationC1Ev=0x0822c3c6 */
#include "CISLitSearch.h"

extern "C" char *strcpy(char *target, const char *source);
extern "C" unsigned strlen(const char *text);

static inline int isPresent(int value)
{
    return value != 0;
}

static inline int isPositive(int value)
{
    return value > 0;
}

static inline int isAt(int first, int second)
{
    return first == second;
}

static inline int isUnset(const CISLitLocation &location)
{
    return location.m_block < 0;
}

static inline int isEnd(int type)
{
    return type == CISLitIterator::RecordCrossingEnd;
}

static inline int isTextOpen(const CISLitIterator &iterator)
{
    return iterator.hasIndex() && !isEnd(iterator.m_recordType);
}

static inline int isOnlyFirst(const CISLitIterator &iterator, int position)
{
    return iterator.m_textAmount && isAt(position, 0);
}

static inline int isBefore(const CISLitLocation &first, const CISLitLocation &second)
{
    if (first.m_block == second.m_block)
        return (unsigned short)first.m_index < (unsigned short)second.m_index;
    return first.m_block < second.m_block;
}

static inline int isLast(const CISLitDatabaseIterator &iterator, const CISLitSearchEntry &entry)
{
    CISLitLocation location = iterator.getLocation();
    return isBefore(entry.m_location, location) <= 0;
}

static inline int hasParent(const CISLitDatabaseIterator &iterator)
{
    return !isUnset(iterator.getParentLocation());
}

static inline int openLocation(CISLitDatabaseIterator &iterator, const CISLitLocation &location, const CISLitLocationList *list)
{
    return iterator.position(&location, list, 0);
}

inline int CISLitSearch::openReached(const CISLitSearchEntry &entry)
{
    const CISLitLocation &location = entry.m_location;
    if (isUnset(location))
        return 0;
    if (isBefore(m_iterator.getLocation(), location) > 0)
        return 0;
    return m_textIterator.position(&entry.m_location, getList(), 0);
}

int CISLitSearch::nextText(int amount)
{
    if (m_current < 0 || !getCurrent().m_kind)
        return 0;
    CISLitSearchEntry &entry = getCurrent();
    if (entry.m_kind == 3) {
        if (m_textIndex < amount)
            return 0;
        m_textIndex -= amount;
        char data[152];
        const char *text = m_indexBuffer.getText(m_textIndex, sizeof(data), data);
        if (text)
            strcpy(entry.m_text, text);
        m_position = strlen(entry.m_text);
        entry.m_state = m_textIndex == 0;
        return 1;
    }
    if (entry.m_kind == 2 && isStreetSearch()) {
        int position = m_buffer.findSide(entry.m_text, -1, 1);
        if (position < amount)
            return 0;
        int index = position - amount;
        CISLitLocation location;
        m_buffer.getEntry(index, entry.m_text, &location);
        m_position = strlen(entry.m_text);
        entry.m_state = index == 0;
        m_firstIndex = m_lastIndex = m_buffer.getAmount() - index;
        return 1;
    }
    if (isTextOpen(m_iterator) && m_textIndex >= amount && !entry.m_filter) {
        m_textIndex -= amount;
        m_block = -1;
        m_iterator.rewind();
        while (m_iterator.m_index.m_element != m_textIndex) {
            if (!m_iterator.parseNext(getList(), 0))
                break;
        }
        const char *text = getIteratorText(&m_iterator);
        if (m_iterator.m_recordType == CISLitIterator::RecordNested) {
            CISLitLocation nested = m_iterator.getNestedStart();
            if (!m_targetIterator.position(&nested, 0, 0))
                return 0;
            text = getIteratorText(&m_targetIterator);
        }
        if (!text)
            return 0;
        strcpy(entry.m_text, text);
        m_position = strlen(entry.m_text);
        if (m_textIndex > 0) {
            entry.m_state = 0;
        } else if (m_iterator.m_textAmount) {
            entry.m_state = 1;
        } else {
            entry.m_state = 1;
            if (openReached(entry)) {
                if (m_textIterator.m_recordType == CISLitIterator::RecordCrossingEnd) {
                    if (!hasParent(m_textIterator) || !::openLocation(m_textIterator, m_textIterator.getParentLocation(), getList()))
                        return 0;
                }
                while (entry.m_state && isBefore(m_textIterator.getLocation(), m_iterator.getLocation())) {
                    m_textIterator.rewind();
                    while (m_textIterator.parseNext(getList(), 0) && entry.m_state) {
                        if (!entry.m_filter || isAccepted(&m_textIterator))
                            entry.m_state = 0;
                    }
                    m_textIterator.next();
                }
            }
        }
        return 1;
    }
    if (!m_iterator.isCrossing())
        return 0;
    CISLitLocation first;
    CISLitLocation last;
    if (!readText(0, &first, &last, 0, 0, 0))
        return 0;
    int available = m_rangeIterator.m_index.m_element;
    if (isPresent(entry.m_filter) & isPositive(available)) {
        int end = available;
        available = 0;
        m_rangeIterator.rewind();
        for (int i = 0; i < end; i++) {
            m_rangeIterator.parseNext(getList(), 0);
            if (isAccepted(&m_rangeIterator))
                available++;
        }
    }
    m_block = -1;
    int position = 0;
    if (available >= amount) {
        int remaining = available - amount;
        m_rangeIterator.rewind();
        while (remaining >= 0) {
            m_rangeIterator.parseNext(getList(), 0);
            if (isAccepted(&m_rangeIterator)) {
                remaining--;
                if (remaining < 0)
                    break;
                position++;
            }
        }
    } else {
        amount -= available;
        while (amount > 0) {
            if (isCancelled())
                return 0;
            if (m_rangeIterator.m_textAmount || isLast(m_rangeIterator, entry))
                return 0;
            if (!m_rangeIterator.previous())
                return 0;
            if (isAt(m_rangeIterator.m_recordType, CISLitIterator::RecordCrossingEnd))
                continue;
            if (!isAt(m_rangeIterator.m_recordType, CISLitIterator::RecordCrossing) && !isAt(m_rangeIterator.m_recordType, CISLitIterator::RecordNested))
                while (1)
                    return 0;
            int size = m_rangeIterator.m_index.m_text;
            if (entry.m_filter) {
                size = 0;
                m_rangeIterator.rewind();
                while (m_rangeIterator.parseNext(getList(), 0)) {
                    if (isAccepted(&m_rangeIterator))
                        size++;
                }
            }
            if (size < amount) {
                amount -= size;
            } else {
                int remaining = size - amount;
                m_rangeIterator.rewind();
                while (remaining >= 0) {
                    m_rangeIterator.parseNext(getList(), 0);
                    if (isAccepted(&m_rangeIterator)) {
                        remaining--;
                        if (remaining < 0)
                            break;
                        position++;
                    }
                }
                break;
            }
        }
    }
    const char *text = getIteratorText(&m_rangeIterator);
    if (m_rangeIterator.m_recordType == CISLitIterator::RecordNested) {
        CISLitLocation nested = m_rangeIterator.getNestedStart();
        if (!m_targetIterator.position(&nested, 0, 0))
            return 0;
        text = getIteratorText(&m_targetIterator);
    }
    if (!text)
        return 0;
    m_iterator = m_rangeIterator;
    m_textIndex = m_rangeIterator.m_index.m_element;
    m_block = 0;
    m_location = m_iterator.getLocation();
    entry.m_state = isOnlyFirst(m_iterator, position);
    if (!position && !entry.m_state && isTextOpen(m_iterator)) {
        m_textIterator = m_iterator;
        while (!entry.m_state) {
            if (!m_textIterator.previous())
                return 0;
            if (m_textIterator.m_recordType == CISLitIterator::RecordCrossingEnd && m_textIterator.m_textAmount) {
                entry.m_state = 1;
            } else if (isTextOpen(m_textIterator)) {
                int isFound = 1;
                if (entry.m_filter) {
                    isFound = 0;
                    m_textIterator.rewind();
                    while (!isFound && m_textIterator.parseNext(getList(), 0)) {
                        if (isAccepted(&m_textIterator))
                            isFound = 1;
                    }
                }
                if (isFound)
                    break;
            }
        }
    }
    strcpy(entry.m_text, text);
    m_position = strlen(entry.m_text);
    return 1;
}
