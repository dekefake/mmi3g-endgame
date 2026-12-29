/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTmcSharedMemory.h"

enum { LAYOUT_MAJOR = 3, MINIMUM_RECORD_SIZE = 72 };
const int LAYOUT_MINOR = 2;

int CTmcSharedMemory::messageId(unsigned offset) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    return record->m_id;
}

int CTmcSharedMemory::readOnRoute(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = isOnRoute(record);
    return 1;
}

int CTmcSharedMemory::readLocationText(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = hasLocationText(record);
    return 1;
}

int CTmcSharedMemory::readExtremelyUrgent(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = isExtremelyUrgent(record);
    return 1;
}

int CTmcSharedMemory::readUrgent(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = isUrgent(record);
    return 1;
}

int CTmcSharedMemory::readOppositeDirection(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = isOppositeDirection(record);
    return 1;
}

int CTmcSharedMemory::readRouteCalculationAffected(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = isRouteCalculationAffected(record);
    return 1;
}

int CTmcSharedMemory::readIncident(unsigned offset, int &value) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    value = record->m_isIncident;
    return 1;
}

int CTmcSharedMemory::readCountryCode(unsigned offset, unsigned short &code) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    code = record->m_country;
    return 1;
}

int CTmcSharedMemory::readKind(unsigned offset, unsigned short &kind) const
{
    const CTmcRecord *record = (const CTmcRecord *)at(offset);
    if (!record)
        return 0;
    kind = record->m_codes[1].m_bits;
    return 1;
}

int CTmcSharedMemory::initialize(CTmcRecordLayout *layout, unsigned length)
{
    if (!layout)
        return 0;
    if (layout->m_major != LAYOUT_MAJOR)
        return 0;
    if (layout->m_minor - LAYOUT_MINOR > 0)
        return 0;
    if (layout->m_recordSize < MINIMUM_RECORD_SIZE)
        return 0;
    m_layout = layout;
    m_length = length;
    m_size = layout->m_size;
    m_base = (const char *)layout + layout->m_dataOffset;
    return 1;
}

int CTmcSharedMemory::version(int &major, int &minor) const
{
    if (!m_layout)
        return 0;
    major = m_layout->m_major;
    minor = m_layout->m_minor;
    return 1;
}
