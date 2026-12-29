/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa1bb4 _GLOBAL__I_constructorTrace=0x08fa1b98 _Z41__static_initialization_and_destruction_0ii=0x08fa19f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 assignmentoperatorTrace=0x09d77b74 constructorTrace=0x09d77b98 copyconstructorTrace=0x09d77b8c destructorTrace=0x09d77b80 executeTrace=0x09d77b68 interpreterTrace=0x09d77b50 scanProgressTrace=0x09d77b44 sendData2DriverTrace=0x09d77b5c updateFinishedTrace=0x09d77b38 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994a810");
extern const char copyconstructorTraceName[] __asm__("s_0994a84c");
extern const char destructorTraceName[] __asm__("s_0994a88c");
extern const char assignmentoperatorTraceName[] __asm__("s_0994a8c8");
extern const char executeTraceName[] __asm__("s_0994a90c");
extern const char sendData2DriverTraceName[] __asm__("s_0994a944");
extern const char interpreterTraceName[] __asm__("s_0994a984");
extern const char scanProgressTraceName[] __asm__("s_0994a9c0");
extern const char updateFinishedTraceName[] __asm__("s_0994a9fc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo copyconstructorTrace(copyconstructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo assignmentoperatorTrace(assignmentoperatorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo sendData2DriverTrace(sendData2DriverTraceName);
CHBTraceInfo interpreterTrace(interpreterTraceName);
CHBTraceInfo scanProgressTrace(scanProgressTraceName);
CHBTraceInfo updateFinishedTrace(updateFinishedTraceName);
