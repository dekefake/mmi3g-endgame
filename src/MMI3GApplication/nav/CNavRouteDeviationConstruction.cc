/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CNavRouteDeviation=0x094141d4 _ZN18CNavRouteDeviationC1EP16CSNCNavRouteImpl=0x081ed8bc */

#pragma interface

class CSNCNavRouteImpl;

class CNavRouteDeviation {
public:
    CNavRouteDeviation(CSNCNavRouteImpl *sncNavRouteImpl);
    virtual ~CNavRouteDeviation();

private:
    CSNCNavRouteImpl *m_4;
};

CNavRouteDeviation::CNavRouteDeviation(CSNCNavRouteImpl *sncNavRouteImpl)
{
    m_4 = sncNavRouteImpl;
}
