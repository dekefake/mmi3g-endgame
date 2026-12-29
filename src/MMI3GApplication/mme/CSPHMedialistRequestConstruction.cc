/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHMedialistRequestC1Ev=0x0918e800 _ZN9CHBStringD1Ev=0x08077774 _ZN20CSPHMedialistRequestD1Ev=0x0918e818 */
#include "CHBString.h"

class CSPHMedialistRequest {
public:
    CSPHMedialistRequest();
    ~CSPHMedialistRequest();

private:
    int m_0[10];
    CHBString m_40;
};

CSPHMedialistRequest::CSPHMedialistRequest()
{
}

CSPHMedialistRequest::~CSPHMedialistRequest()
{
}
