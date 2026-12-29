/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f774c8 _GLOBAL__I_constructorTrace=0x08f774ac _Z41__static_initialization_and_destruction_0ii=0x08f77420 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d76b00 constructorTrace2=0x09d76af4 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09934c94");
extern const char constructorTraceName2[] __asm__("s_09934cc8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo constructorTrace2(constructorTraceName2);
