/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN30CSPHObexAuthenticationResponseD1Ev=0x09197a70 */
#include "CHBString.h"

class CSPHObexAuthenticationResponse {
public:
    ~CSPHObexAuthenticationResponse();

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
};

CSPHObexAuthenticationResponse::~CSPHObexAuthenticationResponse()
{
}
