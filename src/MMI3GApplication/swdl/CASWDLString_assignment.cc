/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLString {
public:
    CASWDLString &operator=(const CASWDLString &other) __asm__("FUN_086c8e04");

    char m_unused0[12];
    int m_12;
    int m_16;
};

int assignText(CASWDLString &, const CASWDLString &) __asm__("FUN_08609dd0");

CASWDLString &CASWDLString::operator=(const CASWDLString &other)
{
    assignText(*this, other);
    m_12 = other.m_12;
    m_16 = other.m_16;
    return *this;
}
