/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CProfile;
class CProfileIdent;

class CProfile {
public:
    int flag() __asm__("FUN_0829b380");
    int flag2() __asm__("FUN_0829b3aa");

    char m_0;
    signed char m_1;
};

class CProfileIdent {
public:
    bool isEqual(CProfileIdent *other) __asm__("FUN_090784bc");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

int CProfile::flag()
{
    return m_1 & 1;
}

int CProfile::flag2()
{
    return ((unsigned)m_1 >> 2) & 1;
}

bool CProfileIdent::isEqual(CProfileIdent *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12 && m_16 == other->m_16;
}
