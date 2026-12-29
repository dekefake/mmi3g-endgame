/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_parseValueListElementTrace=0x08d8d384 _GLOBAL__I_parseValueListElementTrace=0x08d8d368 _Z41__static_initialization_and_destruction_0ii=0x08d8d22c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 convertSegIdTrace=0x09d0f764 convertSignPostTrace=0x09d0f770 convertTrace=0x09d0f74c extractSectionInfoDataTrace=0x09d0f758 parseStringForWgs84Trace=0x09d0f77c parseValueListElementTrace=0x09d0f788 */
#include "CHBTraceInfo.h"

extern const char parseValueListElementTraceName[] __asm__("s_09847fe4");
extern const char parseStringForWgs84TraceName[] __asm__("s_09848030");
extern const char convertSignPostTraceName[] __asm__("s_0984807c");
extern const char convertSegIdTraceName[] __asm__("s_098480c4");
extern const char extractSectionInfoDataTraceName[] __asm__("s_09848108");
extern const char convertTraceName[] __asm__("s_09848158");

CHBTraceInfo parseValueListElementTrace(parseValueListElementTraceName);
CHBTraceInfo parseStringForWgs84Trace(parseStringForWgs84TraceName);
CHBTraceInfo convertSignPostTrace(convertSignPostTraceName);
CHBTraceInfo convertSegIdTrace(convertSegIdTraceName);
CHBTraceInfo extractSectionInfoDataTrace(extractSectionInfoDataTraceName);
CHBTraceInfo convertTrace(convertTraceName);
