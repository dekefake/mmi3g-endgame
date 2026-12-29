/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x080dce84 _GLOBAL__I_inTrace=0x080dce68 _Z41__static_initialization_and_destruction_0ii=0x080d8cc4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGTmcCmdCtrlClient_InTrace=0x09a6c7fc cGTmcShm2SGTmcDevCtrl_constructorTrace=0x09a6c7f0 iGTmcDistanceUpdateHandler_constructorTrace=0x09a6c7e4 inTrace=0x09a6c814 outTrace=0x09a6c808 */
#include "CHBTraceInfo.h"

extern const char inTraceName[] __asm__("s_093e33dc");
extern const char outTraceName[] __asm__("s_093e3418");
extern const char cGTmcCmdCtrlClient_InTraceName[] __asm__("s_093e3454");
extern const char cGTmcShm2SGTmcDevCtrl_constructorTraceName[] __asm__("s_093e3490");
extern const char iGTmcDistanceUpdateHandler_constructorTraceName[] __asm__("s_093e34cc");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
CHBTraceInfo cGTmcCmdCtrlClient_InTrace(cGTmcCmdCtrlClient_InTraceName);
CHBTraceInfo cGTmcShm2SGTmcDevCtrl_constructorTrace(cGTmcShm2SGTmcDevCtrl_constructorTraceName);
CHBTraceInfo iGTmcDistanceUpdateHandler_constructorTrace(iGTmcDistanceUpdateHandler_constructorTraceName);
