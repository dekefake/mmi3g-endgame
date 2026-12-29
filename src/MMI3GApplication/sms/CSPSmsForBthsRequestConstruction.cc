/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPSmsForBthsRequestC1Ev=0x0895ec8c _ZN9CHBStringD1Ev=0x08077774 _ZN20CSPSmsForBthsRequestD1Ev=0x0895eca4 */
#include "CHBString.h"

class CSPSmsForBthsRequest {
public:
    CSPSmsForBthsRequest();
    ~CSPSmsForBthsRequest();

private:
    int m_0;
    CHBString m_4;
};

CSPSmsForBthsRequest::CSPSmsForBthsRequest()
{
}

CSPSmsForBthsRequest::~CSPSmsForBthsRequest()
{
}
