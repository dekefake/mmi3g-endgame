/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x08df1740 _GLOBAL__I_moduleVersion=0x08df1724 _Z41__static_initialization_and_destruction_0ii=0x08df1534 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 memCopyToBytePtrTrace=0x09d102c8 moduleVersion=0x09d102d4 readASCIITrace=0x09d10280 readUNICODETrace=0x09d10274 readValLogdevStream2Trace=0x09d1025c readValLogdevStreamTrace=0x09d10268 readValString2Trace=0x09d1028c readValStringTrace=0x09d10298 readValUInt16Trace=0x09d102b0 readValUInt32Trace=0x09d102a4 readValUInt8Trace=0x09d102bc */
#include "CHBTraceInfo.h"

extern const char memCopyToBytePtrTraceName[] __asm__("s_0985a450");
extern const char readValUInt8TraceName[] __asm__("s_0985a488");
extern const char readValUInt16TraceName[] __asm__("s_0985a4bc");
extern const char readValUInt32TraceName[] __asm__("s_0985a4f4");
extern const char readValStringTraceName[] __asm__("s_0985a52c");
extern const char readValString2TraceName[] __asm__("s_0985a564");
extern const char readASCIITraceName[] __asm__("s_0985a59c");
extern const char readUNICODETraceName[] __asm__("s_0985a5d0");
extern const char readValLogdevStreamTraceName[] __asm__("s_0985a604");
extern const char readValLogdevStream2TraceName[] __asm__("s_0985a640");
const char *implVersion() __asm__("FUN_08df175c");

const char *moduleVersion = implVersion();
CHBTraceInfo memCopyToBytePtrTrace(memCopyToBytePtrTraceName);
CHBTraceInfo readValUInt8Trace(readValUInt8TraceName);
CHBTraceInfo readValUInt16Trace(readValUInt16TraceName);
CHBTraceInfo readValUInt32Trace(readValUInt32TraceName);
CHBTraceInfo readValStringTrace(readValStringTraceName);
CHBTraceInfo readValString2Trace(readValString2TraceName);
CHBTraceInfo readASCIITrace(readASCIITraceName);
CHBTraceInfo readUNICODETrace(readUNICODETraceName);
CHBTraceInfo readValLogdevStreamTrace(readValLogdevStreamTraceName);
CHBTraceInfo readValLogdevStream2Trace(readValLogdevStream2TraceName);
