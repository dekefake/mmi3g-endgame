/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x086a9070 _GLOBAL__I_traceTrace=0x086a9054 _Z41__static_initialization_and_destruction_0ii=0x086a8f7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 swdlDevCtrlMountWorkerThreadString=0x09ce4bc4 textString=0x09ce4bc0 textString2=0x09ce4bbc traceTrace=0x09ce4bc8 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char traceTraceName[] __asm__("s_095c1c04");
extern const char swdlDevCtrlMountWorkerThreadText[] __asm__("s_095c1c2c");
extern const char textText[] __asm__("s_095c1438");

CHBTraceInfo traceTrace(traceTraceName);
CHBString swdlDevCtrlMountWorkerThreadString(swdlDevCtrlMountWorkerThreadText);
CHBString textString(textText);
CHBString textString2(textText);
