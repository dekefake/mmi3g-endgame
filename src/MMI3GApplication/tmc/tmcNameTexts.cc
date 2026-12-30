/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CTmcRouteKey {
public:
    CHBString name() const __asm__("FUN_080fa940");
};

class CTmcRadiusKey {
public:
    CHBString name() const __asm__("FUN_080fac58");
};

class CTmcAreaKey {
public:
    CHBString name() const __asm__("FUN_080fae54");
};

class CTmcAreaKeyObject {
public:
    CHBString name() const __asm__("FUN_080fb6d4");
};

class CTmcKey {
public:
    CHBString name() const __asm__("FUN_08d64cf0");
};

extern const char tmcRouteKeyNameText[] __asm__("s_093e7bc0");
extern const char tmcRadiusKeyNameText[] __asm__("s_093e7c1c");
extern const char tmcAreaKeyNameText[] __asm__("s_093e7c74");
extern const char tmcAreaKeyObjectNameText[] __asm__("s_093e8268");
extern const char tmcKeyNameText[] __asm__("s_0983cda8");

CHBString CTmcRouteKey::name() const
{
    return CHBString(tmcRouteKeyNameText);
}

CHBString CTmcRadiusKey::name() const
{
    return CHBString(tmcRadiusKeyNameText);
}

CHBString CTmcAreaKey::name() const
{
    return CHBString(tmcAreaKeyNameText);
}

CHBString CTmcAreaKeyObject::name() const
{
    return CHBString(tmcAreaKeyObjectNameText);
}

CHBString CTmcKey::name() const
{
    return CHBString(tmcKeyNameText);
}
