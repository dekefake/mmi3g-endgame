/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CPersistenceStr {
    CPersistenceStr &operator=(const CPersistenceStr &other) __asm__("FUN_080641d0");
    int m_ptr;
};
struct CPersistenceRecordA {
    int m_id;
    int m_namespace;
    CPersistenceStr m_name;
    char m_flag0;
    char m_flag1;
    char m_flag2;
    int m_size;
    CPersistenceRecordA &operator=(const CPersistenceRecordA &other) __asm__("FUN_085199c8");
};
CPersistenceRecordA &CPersistenceRecordA::operator=(const CPersistenceRecordA &other)
{
    m_id = other.m_id;
    m_namespace = other.m_namespace;
    m_name = other.m_name;
    m_flag0 = other.m_flag0;
    m_flag1 = other.m_flag1;
    m_flag2 = other.m_flag2;
    m_size = other.m_size;
    return *this;
}
struct CPersistenceRecordB {
    int m_id;
    int m_namespace;
    CPersistenceStr m_name;
    char m_flag0;
    char m_flag1;
    char m_flag2;
    int m_size;
    CPersistenceRecordB &operator=(const CPersistenceRecordB &other) __asm__("FUN_0851fd10");
};
CPersistenceRecordB &CPersistenceRecordB::operator=(const CPersistenceRecordB &other)
{
    m_id = other.m_id;
    m_namespace = other.m_namespace;
    m_name = other.m_name;
    m_flag0 = other.m_flag0;
    m_flag1 = other.m_flag1;
    m_flag2 = other.m_flag2;
    m_size = other.m_size;
    return *this;
}
