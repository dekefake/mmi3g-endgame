/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_equalTrace=0x08467cf8 _GLOBAL__I_equalTrace=0x08467cdc _Z41__static_initialization_and_destruction_0ii=0x08467c48 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 equalTrace=0x09cdc73c typeOfCGMcdRuleEvent=0x09cdc738 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char equalTraceName[] __asm__("s_0951d2c8");
extern const char nameOfCGMcdRuleEvent[] __asm__("s_0951d300");

CHBTraceInfo equalTrace(equalTraceName);
CHBEventType typeOfCGMcdRuleEvent(nameOfCGMcdRuleEvent);
