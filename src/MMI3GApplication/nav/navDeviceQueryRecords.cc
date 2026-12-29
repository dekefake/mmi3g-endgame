/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CNavLocation {
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_data[8];
};

struct CPart91b40 {
    CPart91b40 &operator=(const CPart91b40 &other) __asm__("FUN_08d91b40");

    int m_data[42];
};

struct CPart981fc {
    CPart981fc &operator=(const CPart981fc &other) __asm__("FUN_08d981fc");

    int m_data[3];
};

struct CPart9a21c {
    CPart9a21c &operator=(const CPart9a21c &other) __asm__("FUN_08d9a21c");

    int m_data[10];
};

struct SNavVicinityQuery {
    SNavVicinityQuery &operator=(const SNavVicinityQuery &other) __asm__("FUN_08d91ba4");

    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    short m_44;
    CPart91b40 m_48;
    int m_216;
    int m_220;
};

struct CGNavDevValueSpellGet {
    CGNavDevValueSpellGet &operator=(const CGNavDevValueSpellGet &other) __asm__("FUN_08d98234");

    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_44;
    CPart981fc m_48;
    int m_60;
    int m_64;
};

struct CGNavDevValueListGet {
    CGNavDevValueListGet &operator=(const CGNavDevValueListGet &other) __asm__("FUN_08d9a25c");

    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    char m_44;
    int m_48;
    int m_52;
    int m_56;
    CPart9a21c m_60;
    int m_100;
    int m_104;
};

SNavVicinityQuery &SNavVicinityQuery::operator=(const SNavVicinityQuery &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_216 = other.m_216;
    m_220 = other.m_220;
    return *this;
}

CGNavDevValueSpellGet &CGNavDevValueSpellGet::operator=(const CGNavDevValueSpellGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_60 = other.m_60;
    m_64 = other.m_64;
    return *this;
}

CGNavDevValueListGet &CGNavDevValueListGet::operator=(const CGNavDevValueListGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_60 = other.m_60;
    m_100 = other.m_100;
    m_104 = other.m_104;
    return *this;
}
