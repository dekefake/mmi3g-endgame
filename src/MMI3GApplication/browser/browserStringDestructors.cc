/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18SBrowserStringOwn1D1Ev=0x083c7218 */
#include "CHBString.h"

struct SBrowserStringOwn1 {
    ~SBrowserStringOwn1();

    CHBString m_str0;
};
SBrowserStringOwn1::~SBrowserStringOwn1()
{
}
