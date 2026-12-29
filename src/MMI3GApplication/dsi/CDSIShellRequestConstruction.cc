/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDSIShellRequestC1Ev=0x08706580 _ZN9CHBStringD1Ev=0x08077774 _ZN16CDSIShellRequestD1Ev=0x08706598 */
#include "CHBString.h"

class CDSIShellRequest {
public:
    CDSIShellRequest();
    ~CDSIShellRequest();

private:
    int m_0[2];
    CHBString m_8;
};

CDSIShellRequest::CDSIShellRequest()
{
}

CDSIShellRequest::~CDSIShellRequest()
{
}
