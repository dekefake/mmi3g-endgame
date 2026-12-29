/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    int m_data[5];
};

struct CIntList {
    CIntList &operator=(const CIntList &other) __asm__("FUN_08086194");

    int m_data[4];
};

struct CNavLocationElements {
    CNavLocationElements &operator=(const CNavLocationElements &other) __asm__("FUN_08100aec");

    int m_data[95];
};

struct CHBByteBuffer {
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");

    int m_data[6];
};

struct CGRPMJobList {
    CGRPMJobList &operator=(const CGRPMJobList &other) __asm__("FUN_0842bea0");

    int m_data[4];
};

struct CPart35ccc {
    CPart35ccc &operator=(const CPart35ccc &other) __asm__("FUN_08e35ccc");

    int m_data;
};

struct CPart6c818 {
    CPart6c818 &operator=(const CPart6c818 &other) __asm__("FUN_08e6c818");

    int m_data;
};

struct SNavRouteQuery {
    SNavRouteQuery &operator=(const SNavRouteQuery &other) __asm__("FUN_08d69d10");

    int m_0;
    CNavLocation m_4;
    CIntList m_24;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    CNavLocationElements m_72;
    int m_452;
    int m_456;
};

struct SNavBufferJob {
    SNavBufferJob &operator=(const SNavBufferJob &other) __asm__("FUN_08dd7ccc");

    char m_0;
    short m_2;
    CHBByteBuffer m_4;
    char m_28;
    int m_32;
    int m_36;
};

struct SNavRpmJobs {
    SNavRpmJobs &operator=(const SNavRpmJobs &other) __asm__("FUN_08de1544");

    int m_0;
    int m_4;
    short m_8;
    char m_10;
    char m_11;
    short m_12;
    char m_14;
    short m_16;
    CGRPMJobList m_20;
    CGRPMJobList m_36;
};

struct SNavLocationPart {
    SNavLocationPart &operator=(const SNavLocationPart &other) __asm__("FUN_08e37ab4");

    int m_0;
    CNavLocation m_4;
    CPart35ccc m_24;
};

struct SNavPartItem {
    SNavPartItem &operator=(const SNavPartItem &other) __asm__("FUN_08e7810c");

    short m_0;
    CPart6c818 m_4;
};

SNavRouteQuery &SNavRouteQuery::operator=(const SNavRouteQuery &other)
{
    m_4 = other.m_4;
    m_24 = other.m_24;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_60 = other.m_60;
    m_64 = other.m_64;
    m_68 = other.m_68;
    m_72 = other.m_72;
    m_452 = other.m_452;
    m_456 = other.m_456;
    return *this;
}

SNavBufferJob &SNavBufferJob::operator=(const SNavBufferJob &other)
{
    m_0 = other.m_0;
    m_2 = other.m_2;
    m_4 = other.m_4;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    return *this;
}

SNavRpmJobs &SNavRpmJobs::operator=(const SNavRpmJobs &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_10 = other.m_10;
        m_11 = other.m_11;
        m_12 = other.m_12;
        m_14 = other.m_14;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_36 = other.m_36;
    }
    return *this;
}

SNavLocationPart &SNavLocationPart::operator=(const SNavLocationPart &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_24 = other.m_24;
    }
    return *this;
}

SNavPartItem &SNavPartItem::operator=(const SNavPartItem &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
