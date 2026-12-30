/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x08359ac4 _GLOBAL__I_textString=0x08359aa8 _Z41__static_initialization_and_destruction_0ii=0x08359904 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 abortRequestMemorizeDataTrace=0x09cd8f20 checkForInactivationTrace=0x09cd8f08 processRequestTrace=0x09cd8f14 textString=0x09cd8f2c */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_09492a78");
extern const char abortRequestMemorizeDataTraceName[] __asm__("s_09492a7c");
extern const char processRequestTraceName[] __asm__("s_09492ac8");
extern const char checkForInactivationTraceName[] __asm__("s_09492b0c");

CHBString textString(textText);
CHBTraceInfo abortRequestMemorizeDataTrace(abortRequestMemorizeDataTraceName);
CHBTraceInfo processRequestTrace(processRequestTraceName);
CHBTraceInfo checkForInactivationTrace(checkForInactivationTraceName);
