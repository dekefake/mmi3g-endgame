/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14SMmeStringOwn1D1Ev=0x087f3720 */
#include "CHBString.h"

struct SMmeStringOwn1 {
    ~SMmeStringOwn1();

    CHBString m_str0;
};
SMmeStringOwn1::~SMmeStringOwn1()
{
}
