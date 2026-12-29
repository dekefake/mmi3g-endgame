/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16STunerStringOwn1D1Ev=0x0834ba60 _ZN16STunerStringOwn2D1Ev=0x08445d40 */
#include "CHBString.h"

struct STunerStringOwn1 {
    ~STunerStringOwn1();

    CHBString m_str0;
};

struct STunerStringOwn2 {
    ~STunerStringOwn2();

    int m_pad0[3];
    CHBString m_str12;
};
STunerStringOwn1::~STunerStringOwn1()
{
}

STunerStringOwn2::~STunerStringOwn2()
{
}
