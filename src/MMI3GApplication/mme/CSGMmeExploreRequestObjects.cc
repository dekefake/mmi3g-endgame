/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGMmeExploreRequestC1ER14CHBInputStream=0x08455354 */
#include "CHBString.h"

class CHBInputStream;

class CSGMmeExploreRequest {
public:
    CSGMmeExploreRequest(CHBInputStream &stream);

private:
    int m_0[2];
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeExploreRequest &value) __asm__("FUN_084552dc");

CSGMmeExploreRequest::CSGMmeExploreRequest(CHBInputStream &stream)
{
    stream >> *this;
}
