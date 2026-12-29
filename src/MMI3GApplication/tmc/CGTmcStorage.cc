/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcStorage;
class CGTmcStorageData;

class CGTmcStorageData {
public:
    int m_0[8];
    unsigned m_32;
};

class CGTmcStorage {
public:
    int flag(CGTmcStorageData *tmcStorageData) __asm__("FUN_080fb094");
    int flag2(CGTmcStorageData *tmcStorageData) __asm__("FUN_080fb0aa");
    int flag3(CGTmcStorageData *tmcStorageData) __asm__("FUN_080fb0c0");
    int flag4(CGTmcStorageData *tmcStorageData) __asm__("FUN_080fb0d2");
    int readUnmappedCodes(unsigned offset, unsigned short *codes, int count) const __asm__("FUN_080fb41c");
    const void *at(unsigned offset) const __asm__("FUN_080dcebc");
    int unmappedCodes(const void *record, unsigned short *codes, unsigned count) const __asm__("FUN_080fb398");
};

int CGTmcStorage::flag(CGTmcStorageData *tmcStorageData)
{
    return ((unsigned)(tmcStorageData->m_32 >> 2) >> 1) & 1;
}

int CGTmcStorage::flag2(CGTmcStorageData *tmcStorageData)
{
    return ((unsigned)(tmcStorageData->m_32 >> 2) >> 2) & 1;
}

int CGTmcStorage::flag3(CGTmcStorageData *tmcStorageData)
{
    return tmcStorageData->m_32 & 1;
}

int CGTmcStorage::flag4(CGTmcStorageData *tmcStorageData)
{
    return ((unsigned)(tmcStorageData->m_32 & 63) >> 5) & 1;
}

int CGTmcStorage::readUnmappedCodes(unsigned offset, unsigned short *codes, int count) const
{
    const void *value = at(offset);
    if (!value)
        return 0;
    return unmappedCodes(value, codes, count);
}
