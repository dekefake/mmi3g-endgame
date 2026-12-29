/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CBTProfileService.h"

extern CBTProfileService profileServices[] __asm__("d_09cdcd04");
extern const char unknownName[] __asm__("s_09521a6c");

unsigned short idOf(const CHBString &name) __asm__("FUN_08485fe0");
CHBString nameOf(const unsigned short &id) __asm__("FUN_08486038");

unsigned short idOf(const CHBString &name)
{
    for (unsigned i = 0; i <= 34; i++) {
        if (name == profileServices[i].m_name)
            return profileServices[i].m_serviceClass;
    }
    return 0xffff;
}

CHBString nameOf(const unsigned short &id)
{
    for (unsigned i = 0; i <= 34; i++) {
        if (id == profileServices[i].m_serviceClass)
            return profileServices[i].m_name;
    }
    return CHBString(unknownName);
}
