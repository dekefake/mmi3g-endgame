/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data0[32];
};

class SValues {
public:
    int m_0;
    int m_4;
};

class CGNavDevValueCountGet {
public:
    CGNavDevValueCountGet &operator=(const CGNavDevValueCountGet &other) __asm__("FUN_08d98320");

    char m_unused0[4];
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_44;
    SValues m_48;
    int m_56;
    int m_60;
};

CGNavDevValueCountGet &CGNavDevValueCountGet::operator=(const CGNavDevValueCountGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_56 = other.m_56;
    m_60 = other.m_60;
    return *this;
}
