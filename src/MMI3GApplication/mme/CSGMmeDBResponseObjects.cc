/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGMmeDBResponseC1ER14CHBInputStream=0x08456b1c */
#include "CHBString.h"

class CHBInputStream;

class CSGMmeDBResponse {
public:
    CSGMmeDBResponse(CHBInputStream &stream);

private:
    int m_0[4];
    CHBString m_16;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBResponse &value) __asm__("FUN_08456ac0");

CSGMmeDBResponse::CSGMmeDBResponse(CHBInputStream &stream)
{
    stream >> *this;
}
