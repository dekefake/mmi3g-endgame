/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08824c60 _GLOBAL__I_constructorTrace=0x08824c44 _Z41__static_initialization_and_destruction_0ii=0x08824acc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfca1c destructorTrace=0x09cfca10 executeTrace=0x09cfca04 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09658eec");
extern const char destructorTraceName[] __asm__("s_09658f2c");
extern const char executeTraceName[] __asm__("s_09658f6c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
