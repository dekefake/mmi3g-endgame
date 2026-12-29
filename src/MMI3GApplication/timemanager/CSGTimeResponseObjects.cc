/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGTimeResponseC1ER14CHBInputStream=0x08555174 */
#include "CHBString.h"

class CHBInputStream;

class CSGTimeResponse {
public:
    CSGTimeResponse(CHBInputStream &stream);

private:
    int m_0[2];
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeResponse &value) __asm__("FUN_085550cc");

CSGTimeResponse::CSGTimeResponse(CHBInputStream &stream)
{
    stream >> *this;
}
