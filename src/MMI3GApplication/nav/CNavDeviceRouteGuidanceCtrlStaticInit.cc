/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081be2f0 _GLOBAL__I_processEventTrace=0x081be2d4 _Z41__static_initialization_and_destruction_0ii=0x081be224 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleResponseSendMOSTErrorTrace=0x09a75ef4 onCommandTrace=0x09a75f00 processEventTrace=0x09a75f0c */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940ba68");
extern const char onCommandTraceName[] __asm__("s_0940baa8");
extern const char handleResponseSendMOSTErrorTraceName[] __asm__("s_0940bae4");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo handleResponseSendMOSTErrorTrace(handleResponseSendMOSTErrorTraceName);
