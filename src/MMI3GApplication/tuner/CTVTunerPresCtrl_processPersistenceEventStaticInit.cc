/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processPersistenceEventTrace=0x089b2130 _GLOBAL__I_processPersistenceEventTrace=0x089b2114 _Z41__static_initialization_and_destruction_0ii=0x089b201c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 loadServiceListTrace=0x09d08508 processPersistenceEventTrace=0x09d0852c processResponseReadTrace=0x09d08520 processResponseWriteTrace=0x09d08514 storeServiceListTrace=0x09d084fc */
#include "CHBTraceInfo.h"

extern const char processPersistenceEventTraceName[] __asm__("s_09715ae4");
extern const char processResponseReadTraceName[] __asm__("s_09715b30");
extern const char processResponseWriteTraceName[] __asm__("s_09715b78");
extern const char loadServiceListTraceName[] __asm__("s_09715bc0");
extern const char storeServiceListTraceName[] __asm__("s_09715c04");

CHBTraceInfo processPersistenceEventTrace(processPersistenceEventTraceName);
CHBTraceInfo processResponseReadTrace(processResponseReadTraceName);
CHBTraceInfo processResponseWriteTrace(processResponseWriteTraceName);
CHBTraceInfo loadServiceListTrace(loadServiceListTraceName);
CHBTraceInfo storeServiceListTrace(storeServiceListTraceName);
