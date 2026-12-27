/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: strcpy=0x08048cd0 memcpy=0x08049910 _ZN14CISLitLocationC1Ev=0x0822c3c6 */
#include "CISLitSearch.h"

extern "C" char *strcpy(char *target, const char *source);
static inline int isUnset(CISLitLocation location) { return location.m_block < 0; }

static inline int isCrossingType(int type)
{
    if (type == CISLitIterator::RecordCrossing)
        return 1;
    if (type == CISLitIterator::RecordNested)
        return 1;
    return type == CISLitIterator::RecordCrossingEnd;
}

static inline int isMissing(const void *data) { return data == 0; }

static inline int isEnd(int type) { return type == CISLitIterator::RecordCrossingEnd; }

static inline int isTextOpen(const CISLitIterator &iterator) { return iterator.hasIndex() && !isEnd(iterator.m_recordType); }

int CISLitSearch::readNames(const CISLitLocation *location, char *street, char *suffix, CISLitLocation &first, CISLitLocation *last, char *city)
{
    if (isMissing(street) | isMissing(suffix))
        return 0;
    *street = 0;
    *suffix = 0;
    if (last)
        last->reset();
    if (city)
        *city = 0;
    if (!positionTarget(location))
        return 0;
    if (m_targetIterator.m_recordType == 2) {
        if (last)
            *last = *location;
        first.reset();
    } else {
        if (isTextOpen(m_targetIterator) && m_targetIterator.m_index.m_element >= 0) {
            if (isUnset(m_targetIterator.getElementStart()) != 1) {
                CISLitLocation element = m_targetIterator.getElementStart();
                if (positionTarget(&element) != 1)
                    return 0;
            }
        }
        first = m_targetIterator.getTextStart();
        int isOpen = 0;
        if (m_targetIterator.m_recordType == 3) {
            CISLitLocation text = m_targetIterator.getTextStart();
            if (positionTarget(&text) && m_targetIterator.isCrossing() && m_targetIterator.m_index.m_element >= 0)
                isOpen = 1;
        }
        if (!isOpen)
            return 0;
        strcpy(street, getRecordText(&m_targetIterator));
        if (!m_targetIterator.getElementAmount())
            return 0;
        CISLitLocation next = m_targetIterator.getTextStart();
        if (!positionTarget(&next))
            return 0;
        if (isCrossingType(m_targetIterator.m_recordType) && m_targetIterator.m_index.m_element >= 0) {
            strcpy(suffix, street);
            strcpy(street, getRecordText(&m_targetIterator));
            first = next;
            if (!m_targetIterator.getElementAmount())
                return 0;
            CISLitLocation parent = m_targetIterator.getTextStart();
            if (positionTarget(&parent) != 1)
                return 0;
        }
    }
    if (last)
        *last = m_targetIterator.getLocation();
    if (city) {
        CISLitLocation target = m_targetIterator.getLocation();
        if (!positionTarget(&target))
            return 0;
        int index = m_entries[0].m_value;
        if (!index || !m_amount)
            index = (unsigned short)m_targetIterator.m_flagsCity;
        if (!findCrossing(&target, 0, index, city))
            return 0;
    }
    return 1;
}
