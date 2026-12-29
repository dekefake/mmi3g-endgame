/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x08df0cb4 _GLOBAL__I_moduleVersion=0x08df0c98 _Z41__static_initialization_and_destruction_0ii=0x08df09f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 memCopyToBytePtrTrace=0x09d1024c moduleVersion=0x09d10258 readASCIITrace=0x09d10204 readUNICODETrace=0x09d101f8 readValLogdevStream2Trace=0x09d101e0 readValLogdevStreamTrace=0x09d101ec readValString2Trace=0x09d10210 readValStringTrace=0x09d1021c readValUInt16Trace=0x09d10234 readValUInt32Trace=0x09d10228 readValUInt8Trace=0x09d10240 typeOfCHBLogdevStream=0x09d101b8 writeValLogdevStream2Trace=0x09d101bc writeValLogdevStreamTrace=0x09d101c8 writeValNavByteVectorTrace=0x09d101d4 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char memCopyToBytePtrTraceName[] __asm__("s_09859da8");
extern const char readValUInt8TraceName[] __asm__("s_09859de0");
extern const char readValUInt16TraceName[] __asm__("s_09859e14");
extern const char readValUInt32TraceName[] __asm__("s_09859e48");
extern const char readValStringTraceName[] __asm__("s_09859e7c");
extern const char readValString2TraceName[] __asm__("s_09859eb0");
extern const char readASCIITraceName[] __asm__("s_09859ee4");
extern const char readUNICODETraceName[] __asm__("s_09859f14");
extern const char readValLogdevStreamTraceName[] __asm__("s_09859f44");
extern const char readValLogdevStream2TraceName[] __asm__("s_09859f7c");
extern const char writeValNavByteVectorTraceName[] __asm__("s_09859fb8");
extern const char writeValLogdevStreamTraceName[] __asm__("s_09859ff4");
extern const char writeValLogdevStream2TraceName[] __asm__("s_0985a030");
extern const char nameOfCHBLogdevStream[] __asm__("s_0985a06c");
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
CHBTraceInfo writeValNavByteVectorTrace(writeValNavByteVectorTraceName);
CHBTraceInfo writeValLogdevStreamTrace(writeValLogdevStreamTraceName);
CHBTraceInfo writeValLogdevStream2Trace(writeValLogdevStream2TraceName);
CHBEventType typeOfCHBLogdevStream(nameOfCHBLogdevStream);
