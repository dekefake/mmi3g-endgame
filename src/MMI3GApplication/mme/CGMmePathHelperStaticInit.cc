/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x083e8048 _GLOBAL__I_textString=0x083e802c _Z41__static_initialization_and_destruction_0ii=0x083e7f74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 generalTrace=0x09cdaac0 textString=0x09cdaabc textString2=0x09cdaab8 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_094fef3c");
extern const char textText2[] __asm__("s_094fef40");
extern const char generalTraceName[] __asm__("s_094fef44");

CHBString textString(textText);
CHBString textString2(textText2);
CHBTraceInfo generalTrace(generalTraceName);
