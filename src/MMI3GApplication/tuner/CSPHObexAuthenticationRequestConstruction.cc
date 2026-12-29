/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN29CSPHObexAuthenticationRequestD1Ev=0x09197e6c */
#include "CHBString.h"

class CSPHObexAuthenticationRequest {
public:
    ~CSPHObexAuthenticationRequest();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CSPHObexAuthenticationRequest::~CSPHObexAuthenticationRequest()
{
}
