/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa0ef0 _GLOBAL__I_constructorTrace=0x08fa0ed4 _Z41__static_initialization_and_destruction_0ii=0x08fa0d2c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 cHBJobDriveUpdateString=0x09d77a4c closeDoorTrace=0x09d77a5c constructorTrace=0x09d77aa4 destructorTrace=0x09d77a98 executeTrace=0x09d77a80 initTrace=0x09d77a8c interpreterTrace=0x09d77a50 resetDriveTrace=0x09d77a74 sendFileTrace=0x09d77a68 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_09949e78");
extern const char destructorTraceName[] __asm__("s_09949eb4");
extern const char initTraceName[] __asm__("s_09949ef0");
extern const char executeTraceName[] __asm__("s_09949f28");
extern const char resetDriveTraceName[] __asm__("s_09949f60");
extern const char sendFileTraceName[] __asm__("s_09949f9c");
extern const char closeDoorTraceName[] __asm__("s_09949fd8");
extern const char interpreterTraceName[] __asm__("s_0994a014");
extern const char cHBJobDriveUpdateText[] __asm__("s_0994a050");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo resetDriveTrace(resetDriveTraceName);
CHBTraceInfo sendFileTrace(sendFileTraceName);
CHBTraceInfo closeDoorTrace(closeDoorTraceName);
CHBTraceInfo interpreterTrace(interpreterTraceName);
CHBString cHBJobDriveUpdateString(cHBJobDriveUpdateText);
