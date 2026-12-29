/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CNavWayPointState
{
public:
    CNavWayPointState &operator=(const CNavWayPointState &other) __asm__("FUN_081de844");
    short m_0;
    short m_2;
    short m_4;
    short m_6;
    char m_8;
};

CNavWayPointState &CNavWayPointState::operator=(const CNavWayPointState &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_2 = other.m_2;
        m_4 = other.m_4;
        m_6 = other.m_6;
        m_8 = other.m_8;
    }
    return *this;
}
