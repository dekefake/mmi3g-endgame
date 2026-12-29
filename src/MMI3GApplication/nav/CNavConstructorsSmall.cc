/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNaviContainerC2Ev=0x085cfef0 _ZN17CRouteListRequestC2Ev=0x081ff3c4 _ZN23CSPHNavigationSARequestC1Ev=0x090e3b80 _ZN24CGrmMostMsgRouteSectionsC1Ev=0x08202ce0 */
#include "CHBString.h"

class CGrmMostMsgRouteSections;
class CNaviContainer;
class CRouteListRequest;
class CSPHNavigationSARequest;

class CRouteListRequest {
public:
    CRouteListRequest();

    int m_0;
};

class CGrmMostMsgRouteSections : public CRouteListRequest {
public:
    CGrmMostMsgRouteSections();

    int m_4[1065];
    int m_4264;
};

class CNaviContainer {
public:
    CNaviContainer();

    int m_0;
};

class CSPHNavigationSARequest : public CNaviContainer {
public:
    CSPHNavigationSARequest();

    int m_4[25];
    CHBString m_104;
};

CGrmMostMsgRouteSections::CGrmMostMsgRouteSections()
{
    m_4264 = 0;
}

CSPHNavigationSARequest::CSPHNavigationSARequest()
{
}
