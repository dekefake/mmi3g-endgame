/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_printTestModeATrace=0x09075214 _GLOBAL__I_printTestModeATrace=0x090751f8 _Z41__static_initialization_and_destruction_0ii=0x0907509c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 printDiagFieldStrengthTrace=0x09d7e28c printTestModeATrace=0x09d7e2d4 printTestModeBTrace=0x09d7e2c8 printTestModeCTrace=0x09d7e2bc printTestModeDTrace=0x09d7e2b0 printTestModeETrace=0x09d7e2a4 printTestModeVTrace=0x09d7e298 */
#include "CHBTraceInfo.h"

extern const char printTestModeATraceName[] __asm__("s_0998cd44");
extern const char printTestModeBTraceName[] __asm__("s_0998cd8c");
extern const char printTestModeCTraceName[] __asm__("s_0998cdd4");
extern const char printTestModeDTraceName[] __asm__("s_0998ce1c");
extern const char printTestModeETraceName[] __asm__("s_0998ce64");
extern const char printTestModeVTraceName[] __asm__("s_0998ceac");
extern const char printDiagFieldStrengthTraceName[] __asm__("s_0998cef4");

CHBTraceInfo printTestModeATrace(printTestModeATraceName);
CHBTraceInfo printTestModeBTrace(printTestModeBTraceName);
CHBTraceInfo printTestModeCTrace(printTestModeCTraceName);
CHBTraceInfo printTestModeDTrace(printTestModeDTraceName);
CHBTraceInfo printTestModeETrace(printTestModeETraceName);
CHBTraceInfo printTestModeVTrace(printTestModeVTraceName);
CHBTraceInfo printDiagFieldStrengthTrace(printDiagFieldStrengthTraceName);
