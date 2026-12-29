/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_uIObserverTrace=0x083bb9a4 _GLOBAL__I_uIObserverTrace=0x083bb988 _Z41__static_initialization_and_destruction_0ii=0x083ba304 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handlePostCallbackTrace=0x09cd99d8 handlePreCallbackTrace=0x09cd99cc handleUiControlTrace=0x09cd99b4 sOURCELoggingTrace=0x09cd99a8 scrollbarInfoCallbackTrace=0x09cd99c0 uIObserverTrace=0x09cd9a08 uIObserverTrace2=0x09cd99fc uIObserverTrace3=0x09cd99f0 uIObserverTrace4=0x09cd99e4 */
#include "CHBTraceInfo.h"

extern const char uIObserverTraceName[] __asm__("s_094f05b0");
extern const char uIObserverTraceName2[] __asm__("s_094f05dc");
extern const char uIObserverTraceName3[] __asm__("s_094f0608");
extern const char uIObserverTraceName4[] __asm__("s_094f0638");
extern const char handlePostCallbackTraceName[] __asm__("s_094f0668");
extern const char handlePreCallbackTraceName[] __asm__("s_094f06ac");
extern const char scrollbarInfoCallbackTraceName[] __asm__("s_094f06f0");
extern const char handleUiControlTraceName[] __asm__("s_094f0738");
extern const char sOURCELoggingTraceName[] __asm__("s_094f0778");

CHBTraceInfo uIObserverTrace(uIObserverTraceName);
CHBTraceInfo uIObserverTrace2(uIObserverTraceName2);
CHBTraceInfo uIObserverTrace3(uIObserverTraceName3);
CHBTraceInfo uIObserverTrace4(uIObserverTraceName4);
CHBTraceInfo handlePostCallbackTrace(handlePostCallbackTraceName);
CHBTraceInfo handlePreCallbackTrace(handlePreCallbackTraceName);
CHBTraceInfo scrollbarInfoCallbackTrace(scrollbarInfoCallbackTraceName);
CHBTraceInfo handleUiControlTrace(handleUiControlTraceName);
CHBTraceInfo sOURCELoggingTrace(sOURCELoggingTraceName);
