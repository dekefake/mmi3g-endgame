/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08655ff4 _GLOBAL__I_constructorTrace=0x08655fd8 _Z41__static_initialization_and_destruction_0ii=0x08655ee0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addSummaryValuesTrace=0x09ce36cc constructorTrace=0x09ce36f0 dtorISWDLSummaryTrace=0x09ce36e4 getStringFromEnumTrace=0x09ce36c0 getSummaryValueTrace=0x09ce36d8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095b2b04");
extern const char dtorISWDLSummaryTraceName[] __asm__("s_095b2b34");
extern const char getSummaryValueTraceName[] __asm__("s_095b2b68");
extern const char addSummaryValuesTraceName[] __asm__("s_095b2b9c");
extern const char getStringFromEnumTraceName[] __asm__("s_095b2bd0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorISWDLSummaryTrace(dtorISWDLSummaryTraceName);
CHBTraceInfo getSummaryValueTrace(getSummaryValueTraceName);
CHBTraceInfo addSummaryValuesTrace(addSummaryValuesTraceName);
CHBTraceInfo getStringFromEnumTrace(getStringFromEnumTraceName);
