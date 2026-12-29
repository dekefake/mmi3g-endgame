/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_registerFunctionsTrace=0x085cb328 _GLOBAL__I_registerFunctionsTrace=0x085cb30c _Z41__static_initialization_and_destruction_0ii=0x085cb1d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 firstSorter=0x09ce16c0 nameOrder=0x09ce16bc registerFunctionsTrace=0x09ce16d0 secondSorter=0x09ce16c4 sortLocale=0x09ce16cc textString=0x09ce16b8 thirdSorter=0x09ce16c8 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char registerFunctionsTraceName[] __asm__("s_0958ab24");
extern const char textText[] __asm__("s_0958a980");

CHBTraceInfo registerFunctionsTrace(registerFunctionsTraceName);
CHBString sortLocale;
CHBString thirdSorter;
CHBString secondSorter;
CHBString firstSorter;
int nameOrder;
CHBString textString(textText);
