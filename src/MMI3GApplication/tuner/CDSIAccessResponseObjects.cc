/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDSIAccessResponseC1ER14CHBInputStream=0x09089498 */
#include "CHBString.h"

class CHBInputStream;

class CDSIAccessResponse {
public:
    CDSIAccessResponse(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CDSIAccessResponse &value) __asm__("FUN_09089464");

CDSIAccessResponse::CDSIAccessResponse(CHBInputStream &stream)
{
    stream >> *this;
}
