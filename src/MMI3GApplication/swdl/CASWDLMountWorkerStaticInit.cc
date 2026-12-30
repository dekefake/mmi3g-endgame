/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x086eda88 _GLOBAL__I_executeTrace=0x086eda6c _Z41__static_initialization_and_destruction_0ii=0x086ed910 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09cf5914 typeOfCSWDLMountEvent=0x09cf5910 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char executeTraceName[] __asm__("s_095cf718");
extern const char nameOfCSWDLMountEvent[] __asm__("s_095cf748");

CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCSWDLMountEvent(nameOfCSWDLMountEvent);
