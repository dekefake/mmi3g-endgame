/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CtemicscpSACResponseC1ER14CHBInputStream=0x089eefb4 */
#include "CHBString.h"

class CHBInputStream;

class CtemicscpSACResponse {
public:
    CtemicscpSACResponse(CHBInputStream &stream);

private:
    CHBString m_0;
    int m_4[2];
    CHBString m_12;
};

CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACResponse &value) __asm__("FUN_089eef5c");

CtemicscpSACResponse::CtemicscpSACResponse(CHBInputStream &stream)
{
    stream >> *this;
}
