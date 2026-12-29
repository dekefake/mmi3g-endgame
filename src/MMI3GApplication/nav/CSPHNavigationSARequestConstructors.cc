/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN23CSPHNavigationSARequestC1Ev=0x090e3bd0 */
#include "CHBString.h"

class CNaviContainer;
class CSPHNavigationSARequest;

class CNaviContainer {
public:
    CNaviContainer();

    int m_0;
};

class CSPHNavigationSARequest {
public:
    CSPHNavigationSARequest();

    int m_0;
    CNaviContainer m_4;
    int m_8[25];
    CHBString m_108;
};

CSPHNavigationSARequest::CSPHNavigationSARequest()
{
}
