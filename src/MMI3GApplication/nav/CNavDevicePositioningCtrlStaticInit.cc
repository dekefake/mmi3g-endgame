/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081c15b8 _GLOBAL__I_processEventTrace=0x081c159c _Z41__static_initialization_and_destruction_0ii=0x081c14ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleSendMOSTErrorTrace=0x09a75f78 onCommandTrace=0x09a75f84 processEventTrace=0x09a75f90 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940c5a0");
extern const char onCommandTraceName[] __asm__("s_0940c5dc");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940c618");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
