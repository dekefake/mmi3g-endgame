/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGNavRouteMemoryImpl_constructorTrace=0x081584c8 _GLOBAL__I_cGNavRouteMemoryImpl_constructorTrace=0x081584ac _Z41__static_initialization_and_destruction_0ii=0x081583fc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGNavRouteMemoryImpl_constructorTrace=0x09a6db70 iNTrace=0x09a6db64 oUTTrace=0x09a6db58 */
#include "CHBTraceInfo.h"

extern const char cGNavRouteMemoryImpl_constructorTraceName[] __asm__("s_093feee0");
extern const char iNTraceName[] __asm__("s_093fef24");
extern const char oUTTraceName[] __asm__("s_093fef6c");

CHBTraceInfo cGNavRouteMemoryImpl_constructorTrace(cGNavRouteMemoryImpl_constructorTraceName);
CHBTraceInfo iNTrace(iNTraceName);
CHBTraceInfo oUTTrace(oUTTraceName);
