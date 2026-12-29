/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPHObexAuthenticationResponseC1ERKS_=0x09197a28 */
#include "CHBString.h"

class CSPHObexAuthenticationResponse;

class CSPHObexAuthenticationResponse {
public:
    CSPHObexAuthenticationResponse(const CSPHObexAuthenticationResponse &other);

    CHBString m_0;
    int m_4;
    CHBString m_8;
    int m_12;
};

CSPHObexAuthenticationResponse::CSPHObexAuthenticationResponse(const CSPHObexAuthenticationResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
}
