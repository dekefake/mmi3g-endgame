/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08988580 _GLOBAL__I_constructorTrace=0x08988564 _Z41__static_initialization_and_destruction_0ii=0x089883e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d06a50 extractNumbersFromCallListTrace=0x09d06a14 requestResolvePhoneNumbersFailedTrace=0x09d069fc resetStateVariablesTrace=0x09d06a08 resolveNumberListTrace=0x09d06a44 responseInvalidDataTrace=0x09d06a38 responseResolvePhoneNumbersResultTrace=0x09d06a2c updateCallListTrace=0x09d06a20 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096fc880");
extern const char resolveNumberListTraceName[] __asm__("s_096fc8f8");
extern const char responseInvalidDataTraceName[] __asm__("s_096fc958");
extern const char responseResolvePhoneNumbersResultTraceName[] __asm__("s_096fc9b8");
extern const char updateCallListTraceName[] __asm__("s_096fca28");
extern const char extractNumbersFromCallListTraceName[] __asm__("s_096fca84");
extern const char resetStateVariablesTraceName[] __asm__("s_096fcaec");
extern const char requestResolvePhoneNumbersFailedTraceName[] __asm__("s_096fcb4c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo resolveNumberListTrace(resolveNumberListTraceName);
CHBTraceInfo responseInvalidDataTrace(responseInvalidDataTraceName);
CHBTraceInfo responseResolvePhoneNumbersResultTrace(responseResolvePhoneNumbersResultTraceName);
CHBTraceInfo updateCallListTrace(updateCallListTraceName);
CHBTraceInfo extractNumbersFromCallListTrace(extractNumbersFromCallListTraceName);
CHBTraceInfo resetStateVariablesTrace(resetStateVariablesTraceName);
CHBTraceInfo requestResolvePhoneNumbersFailedTrace(requestResolvePhoneNumbersFailedTraceName);
