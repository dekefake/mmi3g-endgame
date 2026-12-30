/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x087b2adc _GLOBAL__I_constructorTrace=0x087b2ac0 _Z41__static_initialization_and_destruction_0ii=0x087b2940 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf9c30 executeTrace=0x09cf9c24 typeOfCSlogWorkerEvent=0x09cf9c20 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0960c3bc");
extern const char executeTraceName[] __asm__("s_0960c3fc");
extern const char nameOfCSlogWorkerEvent[] __asm__("s_0960c438");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCSlogWorkerEvent(nameOfCSlogWorkerEvent);
