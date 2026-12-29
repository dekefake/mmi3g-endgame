/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sISOutputTrace=0x08fd593c _GLOBAL__I_sISOutputTrace=0x08fd5920 _Z41__static_initialization_and_destruction_0ii=0x08fd56e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 blockFunctionResultsErrorTrace=0x09d78efc blockFunctionResultsGoOnTrace=0x09d78f14 blockFunctionResultsStopTrace=0x09d78f08 linkInputTrace=0x09d78f38 linkOutputTrace=0x09d78f2c mOSTCommunicationTrace=0x09d78f20 memoryTrace=0x09d78ee4 printTrace=0x09d78ed8 sISOutputASCIITrace=0x09d78f44 sISOutputDecimalTrace=0x09d78f50 sISOutputTrace=0x09d78f5c timeMessurmentTrace=0x09d78ef0 */
#include "CHBTraceInfo.h"

extern const char sISOutputTraceName[] __asm__("s_0996f780");
extern const char sISOutputDecimalTraceName[] __asm__("s_0996f7a4");
extern const char sISOutputASCIITraceName[] __asm__("s_0996f7d0");
extern const char linkInputTraceName[] __asm__("s_0996f7fc");
extern const char linkOutputTraceName[] __asm__("s_0996f820");
extern const char mOSTCommunicationTraceName[] __asm__("s_0996f848");
extern const char blockFunctionResultsGoOnTraceName[] __asm__("s_0996f874");
extern const char blockFunctionResultsStopTraceName[] __asm__("s_0996f8a8");
extern const char blockFunctionResultsErrorTraceName[] __asm__("s_0996f8dc");
extern const char timeMessurmentTraceName[] __asm__("s_0996f910");
extern const char memoryTraceName[] __asm__("s_0996f93c");
extern const char printTraceName[] __asm__("s_0996f960");

CHBTraceInfo sISOutputTrace(sISOutputTraceName);
CHBTraceInfo sISOutputDecimalTrace(sISOutputDecimalTraceName);
CHBTraceInfo sISOutputASCIITrace(sISOutputASCIITraceName);
CHBTraceInfo linkInputTrace(linkInputTraceName);
CHBTraceInfo linkOutputTrace(linkOutputTraceName);
CHBTraceInfo mOSTCommunicationTrace(mOSTCommunicationTraceName);
CHBTraceInfo blockFunctionResultsGoOnTrace(blockFunctionResultsGoOnTraceName);
CHBTraceInfo blockFunctionResultsStopTrace(blockFunctionResultsStopTraceName);
CHBTraceInfo blockFunctionResultsErrorTrace(blockFunctionResultsErrorTraceName);
CHBTraceInfo timeMessurmentTrace(timeMessurmentTraceName);
CHBTraceInfo memoryTrace(memoryTraceName);
CHBTraceInfo printTrace(printTraceName);
