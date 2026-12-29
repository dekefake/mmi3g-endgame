/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_doAssertTrace=0x08082174 _GLOBAL__I_doAssertTrace=0x08082158 _Z41__static_initialization_and_destruction_0ii=0x080820cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 doAssertTrace=0x09a6b590 doFatalErrorTrace=0x09a6b584 */
#include "CHBTraceInfo.h"

extern const char doAssertTraceName[] __asm__("s_093d6220");
extern const char doFatalErrorTraceName[] __asm__("s_093d6240");

CHBTraceInfo doAssertTrace(doAssertTraceName);
CHBTraceInfo doFatalErrorTrace(doFatalErrorTraceName);
