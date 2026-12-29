/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHPhonoConvRequestC1ER14CHBInputStream=0x091993f4 */
#include "CHBString.h"

class CHBInputStream;

class CSPHPhonoConvRequest {
public:
    CSPHPhonoConvRequest(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvRequest &value) __asm__("FUN_091993d4");

CSPHPhonoConvRequest::CSPHPhonoConvRequest(CHBInputStream &stream)
{
    stream >> *this;
}
