/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addTerminatorTrace=0x090794e8 _GLOBAL__I_addTerminatorTrace=0x090794cc _Z41__static_initialization_and_destruction_0ii=0x0907924c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addInt16Trace=0x09d7e394 addInt32Trace=0x09d7e3d0 addInt64Trace=0x09d7e3b8 addTerminatorTrace=0x09d7e3dc addUInt16Trace=0x09d7e3a0 addUInt32Trace=0x09d7e3c4 addUInt8Trace=0x09d7e3ac copyComponentTrace=0x09d7e388 createEmptyFileTrace=0x09d7e37c fileExistsTrace=0x09d7e364 getCPUUsageTrace=0x09d7e34c getCRC16Trace=0x09d7e358 getFreeMemoryTrace=0x09d7e340 removeFileTrace=0x09d7e370 */
#include "CHBTraceInfo.h"

extern const char addTerminatorTraceName[] __asm__("s_0998d9dc");
extern const char addInt32TraceName[] __asm__("s_0998da2c");
extern const char addUInt32TraceName[] __asm__("s_0998da78");
extern const char addInt64TraceName[] __asm__("s_0998dac4");
extern const char addUInt8TraceName[] __asm__("s_0998db10");
extern const char addUInt16TraceName[] __asm__("s_0998db5c");
extern const char addInt16TraceName[] __asm__("s_0998dba8");
extern const char copyComponentTraceName[] __asm__("s_0998dbf4");
extern const char createEmptyFileTraceName[] __asm__("s_0998dc44");
extern const char removeFileTraceName[] __asm__("s_0998dc98");
extern const char fileExistsTraceName[] __asm__("s_0998dce4");
extern const char getCRC16TraceName[] __asm__("s_0998dd30");
extern const char getCPUUsageTraceName[] __asm__("s_0998dd7c");
extern const char getFreeMemoryTraceName[] __asm__("s_0998ddcc");

CHBTraceInfo addTerminatorTrace(addTerminatorTraceName);
CHBTraceInfo addInt32Trace(addInt32TraceName);
CHBTraceInfo addUInt32Trace(addUInt32TraceName);
CHBTraceInfo addInt64Trace(addInt64TraceName);
CHBTraceInfo addUInt8Trace(addUInt8TraceName);
CHBTraceInfo addUInt16Trace(addUInt16TraceName);
CHBTraceInfo addInt16Trace(addInt16TraceName);
CHBTraceInfo copyComponentTrace(copyComponentTraceName);
CHBTraceInfo createEmptyFileTrace(createEmptyFileTraceName);
CHBTraceInfo removeFileTrace(removeFileTraceName);
CHBTraceInfo fileExistsTrace(fileExistsTraceName);
CHBTraceInfo getCRC16Trace(getCRC16TraceName);
CHBTraceInfo getCPUUsageTrace(getCPUUsageTraceName);
CHBTraceInfo getFreeMemoryTrace(getFreeMemoryTraceName);
