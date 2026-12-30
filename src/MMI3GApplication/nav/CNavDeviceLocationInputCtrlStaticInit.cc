/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081c3024 _GLOBAL__I_processEventTrace=0x081c3008 _Z41__static_initialization_and_destruction_0ii=0x081c2f34 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleSendMOSTErrorTrace=0x09a75f9c onCommandTrace=0x09a75fb4 processEventTrace=0x09a75fc0 sendMOSTParamErrorTrace=0x09a75fa8 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940cba4");
extern const char onCommandTraceName[] __asm__("s_0940cbe4");
extern const char sendMOSTParamErrorTraceName[] __asm__("s_0940cc20");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940cc64");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo sendMOSTParamErrorTrace(sendMOSTParamErrorTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
