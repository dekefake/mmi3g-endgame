/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x0838db4c _GLOBAL__I_initTrace=0x0838db30 _Z41__static_initialization_and_destruction_0ii=0x0838d9ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 audioRequestsTrace=0x09cd9680 audioResultsTrace=0x09cd965c clientRequestsTrace=0x09cd9674 initTrace=0x09cd968c soundSettingRequestsTrace=0x09cd9668 */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_094e7164");
extern const char audioRequestsTraceName[] __asm__("s_094e719c");
extern const char clientRequestsTraceName[] __asm__("s_094e71dc");
extern const char soundSettingRequestsTraceName[] __asm__("s_094e721c");
extern const char audioResultsTraceName[] __asm__("s_094e7264");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo audioRequestsTrace(audioRequestsTraceName);
CHBTraceInfo clientRequestsTrace(clientRequestsTraceName);
CHBTraceInfo soundSettingRequestsTrace(soundSettingRequestsTraceName);
CHBTraceInfo audioResultsTrace(audioResultsTraceName);
