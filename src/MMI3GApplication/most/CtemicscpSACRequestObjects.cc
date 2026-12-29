/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CtemicscpSACRequestC1ER14CHBInputStream=0x089ef3ac */
#include "CHBString.h"

class CHBInputStream;

class CtemicscpSACRequest {
public:
    CtemicscpSACRequest(CHBInputStream &stream);

private:
    CHBString m_0;
    CHBString m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CtemicscpSACRequest &value) __asm__("FUN_089ef36c");

CtemicscpSACRequest::CtemicscpSACRequest(CHBInputStream &stream)
{
    stream >> *this;
}
