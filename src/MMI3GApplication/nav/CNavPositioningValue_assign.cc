/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CNavPositioningValue
{
public:
    CNavPositioningValue &operator=(const CNavPositioningValue &other) __asm__("FUN_081d59f6");
    char m_0;
    char m_1;
    char m_2;
    short m_4;
};

CNavPositioningValue &CNavPositioningValue::operator=(const CNavPositioningValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_4 = other.m_4;
    }
    return *this;
}
