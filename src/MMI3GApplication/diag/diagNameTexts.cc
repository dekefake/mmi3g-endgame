/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CSGTelephonyDeviceConfigB {
public:
    CHBString name() const __asm__("FUN_08fdb078");
};

class DiagIOSub {
public:
    CHBString name() const __asm__("FUN_093b1dd0");
};

extern const CHBString sGTelephonyDeviceConfigBNameDefault __asm__("d_09d7cbf4");
extern const char diagIOSubNameText[] __asm__("s_09a25f60");

CHBString CSGTelephonyDeviceConfigB::name() const
{
    return sGTelephonyDeviceConfigBNameDefault;
}

CHBString DiagIOSub::name() const
{
    return CHBString(diagIOSubNameText);
}
