/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CProfilemanagerText {
public:
    CHBString name() const __asm__("FUN_083344cc");
};

extern const char profilemanagerTextNameText[] __asm__("s_0948a06c");

CHBString CProfilemanagerText::name() const
{
    return CHBString(profilemanagerTextNameText);
}
