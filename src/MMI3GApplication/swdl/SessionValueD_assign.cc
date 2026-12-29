/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class SessionValueD
{
public:
    SessionValueD &operator=(const SessionValueD &other) __asm__("FUN_087253cc");
    char m_0;
    char m_1;
    char m_2;
    char m_3;
    char m_4;
    char m_5;
    char m_6;
};

SessionValueD &SessionValueD::operator=(const SessionValueD &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_3 = other.m_3;
        m_4 = other.m_4;
        m_5 = other.m_5;
        m_6 = other.m_6;
    }
    return *this;
}
