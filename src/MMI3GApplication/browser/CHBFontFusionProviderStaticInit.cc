/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startProviderTrace=0x083c114c _GLOBAL__I_startProviderTrace=0x083c1130 _Z41__static_initialization_and_destruction_0ii=0x083c0fd4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 changeFontTrace=0x09cd9ae0 createDeleteTrace=0x09cd9aec drawTextTrace=0x09cd9ac8 getFontInfoTrace=0x09cd9abc measureTextTrace=0x09cd9ad4 startProviderTrace=0x09cd9b04 stopProviderTrace=0x09cd9af8 */
#include "CHBTraceInfo.h"

extern const char startProviderTraceName[] __asm__("s_094f25cc");
extern const char stopProviderTraceName[] __asm__("s_094f2614");
extern const char createDeleteTraceName[] __asm__("s_094f2658");
extern const char changeFontTraceName[] __asm__("s_094f269c");
extern const char measureTextTraceName[] __asm__("s_094f26e0");
extern const char drawTextTraceName[] __asm__("s_094f2724");
extern const char getFontInfoTraceName[] __asm__("s_094f2764");

CHBTraceInfo startProviderTrace(startProviderTraceName);
CHBTraceInfo stopProviderTrace(stopProviderTraceName);
CHBTraceInfo createDeleteTrace(createDeleteTraceName);
CHBTraceInfo changeFontTrace(changeFontTraceName);
CHBTraceInfo measureTextTrace(measureTextTraceName);
CHBTraceInfo drawTextTrace(drawTextTraceName);
CHBTraceInfo getFontInfoTrace(getFontInfoTraceName);
