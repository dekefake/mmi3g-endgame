/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x083636c0 _GLOBAL__I_textString=0x083636a4 _Z41__static_initialization_and_destruction_0ii=0x08363610 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 requestOptionalTrace=0x09cd90ac textString=0x09cd90b8 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_09493e10");
extern const char requestOptionalTraceName[] __asm__("s_09493e14");

CHBString textString(textText);
CHBTraceInfo requestOptionalTrace(requestOptionalTraceName);
