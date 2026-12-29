/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CNavRouteGuidanceValue
{
public:
    CNavRouteGuidanceValue &operator=(const CNavRouteGuidanceValue &other) __asm__("FUN_081cfc76");
    short m_0;
    short m_2;
    short m_4;
    char m_6;
};

CNavRouteGuidanceValue &CNavRouteGuidanceValue::operator=(const CNavRouteGuidanceValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_2 = other.m_2;
        m_4 = other.m_4;
        m_6 = other.m_6;
    }
    return *this;
}
