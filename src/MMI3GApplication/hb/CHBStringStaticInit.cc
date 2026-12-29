/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08079524 _GLOBAL__I_constructorTrace=0x08079508 _Z41__static_initialization_and_destruction_0ii=0x08079458 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringD1Ev=0x08077774 constructorTrace=0x09a6b4d0 emptyString=0x09a6b4c0 formatTrace=0x09a6b4c4 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_093d5438");
extern const char formatTraceName[] __asm__("s_093d5468");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo formatTrace(formatTraceName);
CHBString emptyString;
