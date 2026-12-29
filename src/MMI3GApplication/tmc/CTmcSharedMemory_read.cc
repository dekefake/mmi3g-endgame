/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CTmcSharedMemory.h"

struct SStopAndGoRecord {
    int m_0[16];
    unsigned m_flags;
};

struct STmcDirectionRecord {
    int m_0[16];
    unsigned m_flags;
};

struct SLocationTableRecord {
    int m_0[16];
    unsigned m_flags;
};

int CTmcSharedMemory::readStopAndGo(unsigned offset, int &value) const
{
    const SStopAndGoRecord *record = (const SStopAndGoRecord *)at(offset);
    if (!record)
        return 0;
    value = record->m_flags >> 25 & 1;
    return 1;
}

int CTmcSharedMemory::readTmcDirection(unsigned offset, int &value) const
{
    const STmcDirectionRecord *record = (const STmcDirectionRecord *)at(offset);
    if (!record)
        return 0;
    value = record->m_flags >> 30 & 1;
    return 1;
}

int CTmcSharedMemory::readLocationTable(unsigned offset, unsigned short &table) const
{
    const SLocationTableRecord *record = (const SLocationTableRecord *)at(offset);
    if (!record)
        return 0;
    table = record->m_flags >> 26 & 15;
    return 1;
}
