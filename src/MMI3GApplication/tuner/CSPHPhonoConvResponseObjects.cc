/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHPhonoConvResponseC1ER14CHBInputStream=0x09199040 */
#include "CHBString.h"

class CHBInputStream;

class CSPHPhonoConvResponse {
public:
    CSPHPhonoConvResponse(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHPhonoConvResponse &value) __asm__("FUN_09199000");

CSPHPhonoConvResponse::CSPHPhonoConvResponse(CHBInputStream &stream)
{
    stream >> *this;
}
