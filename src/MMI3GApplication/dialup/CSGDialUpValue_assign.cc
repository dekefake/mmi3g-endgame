/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CSGDialUpValue
{
public:
    CSGDialUpValue &operator=(const CSGDialUpValue &other) __asm__("FUN_08f7bb98");
    char m_0;
    char m_1;
    char m_2;
    char m_3;
    char m_4;
};

CSGDialUpValue &CSGDialUpValue::operator=(const CSGDialUpValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_3 = other.m_3;
        m_4 = other.m_4;
    }
    return *this;
}
