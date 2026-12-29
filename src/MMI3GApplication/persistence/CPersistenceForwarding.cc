/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPersistencyCacheEntry;
class CPersistencyCacheEntryData;

class CPersistencyCacheEntryData {
public:
    int doStore() __asm__("FUN_0804b698");
};

class CPersistencyCacheEntry {
public:
    int store(CPersistencyCacheEntryData *data, int value) __asm__("FUN_08518f10");

    int m_0;
    int m_4;
    int m_8;
};

int CPersistencyCacheEntry::store(CPersistencyCacheEntryData *data, int value)
{
    int value2 = data->doStore();
    m_4 = value;
    m_0 = value2;
    m_8 = value;
    return value2;
}
