/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN15SSwdlStringOwn1D1Ev=0x086bcd44 _ZN15SSwdlStringOwn2D1Ev=0x086ef290 */
#include "CHBString.h"

struct SSwdlStringOwn1 {
    ~SSwdlStringOwn1();

    CHBString m_str0;
};

struct SSwdlStringOwn2 {
    ~SSwdlStringOwn2();

    CHBString m_str0;
};
SSwdlStringOwn1::~SSwdlStringOwn1()
{
}

SSwdlStringOwn2::~SSwdlStringOwn2()
{
}
