/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13SBtStringOwn1D1Ev=0x0881f990 _ZN13SBtStringOwn2D1Ev=0x08f60400 */
#include "CHBString.h"

struct SBtStringOwn1 {
    ~SBtStringOwn1();

    CHBString m_str0;
};

struct SBtStringOwn2 {
    ~SBtStringOwn2();

    CHBString m_str0;
};
SBtStringOwn1::~SBtStringOwn1()
{
}

SBtStringOwn2::~SBtStringOwn2()
{
}
