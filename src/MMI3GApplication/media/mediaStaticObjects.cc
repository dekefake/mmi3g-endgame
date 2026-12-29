/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo gMcdRuleEqualTrace __asm__("d_09cdc73c");
extern const char gMcdRuleEqualTraceName[] __asm__("s_0951d2c8");
extern CHBEventType gMcdRuleEventType __asm__("d_09cdc738");
extern const char gMcdRuleEventTypeName[] __asm__("s_0951d300");
void initializeGMcdRuleStatics(int initialize, int priority) __asm__("FUN_08467c48");

void initializeGMcdRuleStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMcdRuleEqualTrace, gMcdRuleEqualTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMcdRuleEventType, gMcdRuleEventTypeName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMcdRuleEventType);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMcdRuleEqualTrace);
}
