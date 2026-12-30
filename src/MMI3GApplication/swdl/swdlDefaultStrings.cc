/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

extern CHBString g_swdlJobName __asm__("d_09d778b0");
extern const char s_swdlJobDefault[] __asm__("s_099491e8");
extern CHBString g_swdlClientName __asm__("d_09d77cdc");
extern const char s_swdlClientDefault[] __asm__("s_0994c324");

CHBString getSwdlJobName() __asm__("FUN_08f9fad8");
CHBString getSwdlJobName()
{
    if (g_swdlJobName.isEmpty())
        return CHBString(s_swdlJobDefault);
    return g_swdlJobName;
}

CHBString getSwdlClientName() __asm__("FUN_08fa4b28");
CHBString getSwdlClientName()
{
    if (g_swdlClientName.isEmpty())
        return CHBString(s_swdlClientDefault);
    return g_swdlClientName;
}
