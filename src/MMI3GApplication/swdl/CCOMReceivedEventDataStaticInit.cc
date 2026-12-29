/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x086d8adc _GLOBAL__I_traceTrace=0x086d8ac0 _Z41__static_initialization_and_destruction_0ii=0x086d8a2c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 traceTrace=0x09ce56f8 typeOfCCOMReceivedEvent=0x09ce56f4 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char traceTraceName[] __asm__("s_095cc014");
extern const char nameOfCCOMReceivedEvent[] __asm__("s_095cc048");

CHBTraceInfo traceTrace(traceTraceName);
CHBEventType typeOfCCOMReceivedEvent(nameOfCCOMReceivedEvent);
