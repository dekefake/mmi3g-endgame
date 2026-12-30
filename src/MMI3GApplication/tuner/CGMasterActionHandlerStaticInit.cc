/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x083600f4 _GLOBAL__I_textString=0x083600d8 _Z41__static_initialization_and_destruction_0ii=0x0835ffd8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 profileTrace=0x09cd9030 registerSourcesTrace=0x09cd903c resetTrace=0x09cd9048 startTrace=0x09cd9054 textString=0x09cd9060 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_094937d4");
extern const char startTraceName[] __asm__("s_094937d8");
extern const char resetTraceName[] __asm__("s_09493810");
extern const char registerSourcesTraceName[] __asm__("s_09493848");
extern const char profileTraceName[] __asm__("s_0949388c");

CHBString textString(textText);
CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo resetTrace(resetTraceName);
CHBTraceInfo registerSourcesTrace(registerSourcesTraceName);
CHBTraceInfo profileTrace(profileTraceName);
