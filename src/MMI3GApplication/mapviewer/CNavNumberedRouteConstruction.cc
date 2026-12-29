/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CNavRouteD1Ev=0x0833edd4 _ZN17CNavNumberedRouteD1Ev=0x0812755c _ZN9CNavRouteC1ERKS_=0x0833ee94 _ZN17CNavNumberedRouteC1ERKiRK9CNavRoute=0x08131170 */

class CNavRoute {
public:
    CNavRoute(const CNavRoute &other);
    ~CNavRoute();

    int m_0;
};

class CNavNumberedRoute {
public:
    CNavNumberedRoute(const int &value, const CNavRoute &navRoute);
    ~CNavNumberedRoute();

private:
    int m_0;
    CNavRoute m_4;
};

CNavNumberedRoute::~CNavNumberedRoute()
{
}

CNavNumberedRoute::CNavNumberedRoute(const int &value, const CNavRoute &navRoute)
    : m_0(value), m_4(navRoute)
{
}
