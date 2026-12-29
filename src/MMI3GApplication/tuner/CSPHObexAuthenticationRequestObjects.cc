/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHObexAuthenticationRequestC1ER14CHBInputStream=0x09197ed0 */
#include "CHBString.h"

class CHBInputStream;

class CSPHObexAuthenticationRequest {
public:
    CSPHObexAuthenticationRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHObexAuthenticationRequest &value) __asm__("FUN_09197e98");

CSPHObexAuthenticationRequest::CSPHObexAuthenticationRequest(CHBInputStream &stream)
{
    stream >> *this;
}
