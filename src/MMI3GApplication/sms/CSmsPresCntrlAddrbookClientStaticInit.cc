/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896a3fc _GLOBAL__I_constructorTrace=0x0896a3e0 _Z41__static_initialization_and_destruction_0ii=0x0896a2cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d058f8 requestResolvePhoneNumbersFailedTrace=0x09d058d4 responseInvalidDataTrace=0x09d058ec responseResolvePhoneNumbersResultTrace=0x09d058e0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ede48");
extern const char responseInvalidDataTraceName[] __asm__("s_096ede98");
extern const char responseResolvePhoneNumbersResultTraceName[] __asm__("s_096edee0");
extern const char requestResolvePhoneNumbersFailedTraceName[] __asm__("s_096edf34");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo responseInvalidDataTrace(responseInvalidDataTraceName);
CHBTraceInfo responseResolvePhoneNumbersResultTrace(responseResolvePhoneNumbersResultTraceName);
CHBTraceInfo requestResolvePhoneNumbersFailedTrace(requestResolvePhoneNumbersFailedTraceName);
