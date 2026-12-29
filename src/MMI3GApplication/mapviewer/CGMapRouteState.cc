/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CNavLocation {
public:
    CNavLocation &operator=(CNavLocation &) __asm__("FUN_081b03bc");
};

class CGMapRouteStateBase {
public:
    CGMapRouteStateBase &operator=(const CGMapRouteStateBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    int m_value;
    signed char m_flag;
};

class CGMapRouteState : public CGMapRouteStateBase {
public:
    CGMapRouteState &operator=(CGMapRouteState &mapRouteState) __asm__("FUN_08123d40");

    char m_fill[3];
    CNavLocation m_navLocation;
    int m_pad2[4];
    int m_value2;
    int m_value3;
    int m_value4;
};

CGMapRouteState &CGMapRouteState::operator=(CGMapRouteState &mapRouteState)
{
    CGMapRouteStateBase::operator=(mapRouteState);
    m_navLocation = mapRouteState.m_navLocation;
    m_value2 = mapRouteState.m_value2;
    m_value3 = mapRouteState.m_value3;
    m_value4 = mapRouteState.m_value4;
    return *this;
}
