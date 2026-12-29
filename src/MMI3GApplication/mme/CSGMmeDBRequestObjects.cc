/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGMmeDBRequestC1ER14CHBInputStream=0x08456fa8 */
#include "CHBString.h"

class CHBInputStream;

class CSGMmeDBRequest {
public:
    CSGMmeDBRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBRequest &value) __asm__("FUN_08456f4c");

CSGMmeDBRequest::CSGMmeDBRequest(CHBInputStream &stream)
{
    stream >> *this;
}
