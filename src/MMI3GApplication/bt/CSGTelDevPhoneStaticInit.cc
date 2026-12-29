/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x084ac45c _GLOBAL__I_constructorTrace=0x084ac440 _Z41__static_initialization_and_destruction_0ii=0x084ac368 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cddca4 constructorTrace2=0x09cddc98 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095308bc");
extern const char constructorTraceName2[] __asm__("s_095308fc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo constructorTrace2(constructorTraceName2);
