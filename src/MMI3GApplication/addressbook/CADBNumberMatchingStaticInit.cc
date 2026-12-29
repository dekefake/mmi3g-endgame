/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestResolvePhoneNumberTrace=0x08888344 _GLOBAL__I_requestResolvePhoneNumberTrace=0x08888328 _Z41__static_initialization_and_destruction_0ii=0x08888278 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 queryForNextPhoneNumberTrace=0x09cff7a8 requestResolvePhoneNumberTrace=0x09cff7c0 requestResolvePhoneNumbersTrace=0x09cff7b4 */
#include "CHBTraceInfo.h"

extern const char requestResolvePhoneNumberTraceName[] __asm__("s_0968492c");
extern const char requestResolvePhoneNumbersTraceName[] __asm__("s_09684980");
extern const char queryForNextPhoneNumberTraceName[] __asm__("s_096849d4");

CHBTraceInfo requestResolvePhoneNumberTrace(requestResolvePhoneNumberTraceName);
CHBTraceInfo requestResolvePhoneNumbersTrace(requestResolvePhoneNumbersTraceName);
CHBTraceInfo queryForNextPhoneNumberTrace(queryForNextPhoneNumberTraceName);
