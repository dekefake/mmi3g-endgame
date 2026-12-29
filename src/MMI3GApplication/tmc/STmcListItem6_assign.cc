/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CHBString
{
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    int m_0;
};

class STmcListItem6
{
public:
    STmcListItem6 &operator=(const STmcListItem6 &other) __asm__("FUN_080d68f8");
    char m_0;
    char m_1;
    CHBString m_name;
};

STmcListItem6 &STmcListItem6::operator=(const STmcListItem6 &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_name = other.m_name;
    return *this;
}
