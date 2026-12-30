/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLString {
public:
    CASWDLString &operator=(const CASWDLString &other) __asm__("FUN_086ca784");

    char m_unused0[12];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

int assignText(CASWDLString &, const CASWDLString &) __asm__("FUN_08609dd0");

CASWDLString &CASWDLString::operator=(const CASWDLString &other)
{
    assignText(*this, other);
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    return *this;
}
