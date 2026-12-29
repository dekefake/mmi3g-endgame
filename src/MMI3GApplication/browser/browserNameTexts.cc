/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CBrowserText {
public:
    CHBString name() const __asm__("FUN_08820f80");
    CHBString name2() const __asm__("FUN_08820fa8");
};

extern const CHBString browserTextNameDefault __asm__("d_09cfc8d0");
extern const CHBString browserTextName2Default __asm__("d_09cfc8d4");

CHBString CBrowserText::name() const
{
    return browserTextNameDefault;
}

CHBString CBrowserText::name2() const
{
    return browserTextName2Default;
}
