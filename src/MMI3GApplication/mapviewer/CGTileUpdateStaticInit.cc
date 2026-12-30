/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x092687d8 _GLOBAL__I_constructorTrace=0x092687bc _Z41__static_initialization_and_destruction_0ii=0x09268730 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d83c10 processEventTrace=0x09d83c04 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_099faafc");
extern const char processEventTraceName[] __asm__("s_099fab30");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
