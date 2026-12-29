/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CPersistenceRecordA {
    CPersistenceRecordA &operator=(const CPersistenceRecordA &other) __asm__("FUN_085199c8");

    int m_data[5];
};

struct CPersistencyFile {
    CPersistencyFile &operator=(const CPersistencyFile &other) __asm__("FUN_0851ac20");

    int m_data[105];
};

struct SPersistenceItem {
    SPersistenceItem &operator=(const SPersistenceItem &other) __asm__("FUN_0851d234");

    int m_0;
    int m_4;
    CPersistenceRecordA m_8;
    int m_28;
    int m_32;
    short m_36;
    int m_40;
    int m_44;
    CPersistencyFile m_48;
    int m_468;
    char m_472;
    char m_473;
};

SPersistenceItem &SPersistenceItem::operator=(const SPersistenceItem &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_468 = other.m_468;
    m_472 = other.m_472;
    m_473 = other.m_473;
    return *this;
}
