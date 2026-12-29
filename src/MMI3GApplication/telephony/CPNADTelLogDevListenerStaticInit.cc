/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08424abc _GLOBAL__I_constructorTrace=0x08424aa0 _Z41__static_initialization_and_destruction_0ii=0x08424a00 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZGR19defaultNADPhoneText=0x09cdb698 constructorTrace=0x09cdb69c defaultNADPhoneText=0x09cdb694 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0950f2b0");
extern const char nadPhoneTextName[] __asm__("s_0950f304");

CHBTraceInfo constructorTrace(constructorTraceName);
const CHBString &defaultNADPhoneText = CHBString(nadPhoneTextName);
