/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPHObexAuthenticationResponseC1ER14CHBInputStream=0x09197ae4 */
#include "CHBString.h"

class CHBInputStream;

class CSPHObexAuthenticationResponse {
public:
    CSPHObexAuthenticationResponse(CHBInputStream &stream);

private:
    CHBString m_0;
    int m_4;
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationResponse &value) __asm__("FUN_09197a98");

CSPHObexAuthenticationResponse::CSPHObexAuthenticationResponse(CHBInputStream &stream)
{
    stream >> *this;
}
