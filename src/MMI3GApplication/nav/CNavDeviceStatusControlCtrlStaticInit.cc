/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081bbd98 _GLOBAL__I_processEventTrace=0x081bbd7c _Z41__static_initialization_and_destruction_0ii=0x081bbca8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleNav_StateOfOperationSoftLoadTrace=0x09a75eb8 handleSendMOSTErrorTrace=0x09a75eac onCommandTrace=0x09a75ec4 processEventTrace=0x09a75ed0 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940b40c");
extern const char onCommandTraceName[] __asm__("s_0940b44c");
extern const char handleNav_StateOfOperationSoftLoadTraceName[] __asm__("s_0940b488");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940b4dc");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo handleNav_StateOfOperationSoftLoadTrace(handleNav_StateOfOperationSoftLoadTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
