/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0840a4f4 _GLOBAL__I_constructorTrace=0x0840a4d8 _Z41__static_initialization_and_destruction_0ii=0x0840a438 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZGR20defaultBluephoneText=0x09cdb48c constructorTrace=0x09cdb490 defaultBluephoneText=0x09cdb488 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095078c0");
extern const char bluephoneTextName[] __asm__("s_09507910");

CHBTraceInfo constructorTrace(constructorTraceName);
const CHBString &defaultBluephoneText = CHBString(bluephoneTextName);
