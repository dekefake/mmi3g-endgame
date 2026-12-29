/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onInitCompleteTrace=0x09373864 _GLOBAL__I_onInitCompleteTrace=0x09373848 _Z41__static_initialization_and_destruction_0ii=0x09373750 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onDataRxCompleteTrace=0x09d8ea04 onDataTxCompleteTrace=0x09d8ea10 onErrorTrace=0x09d8ea28 onInitCompleteTrace=0x09d8ea34 reportResultErrorTrace=0x09d8ea1c */
#include "CHBTraceInfo.h"

extern const char onInitCompleteTraceName[] __asm__("s_09a1a450");
extern const char onErrorTraceName[] __asm__("s_09a1a484");
extern const char reportResultErrorTraceName[] __asm__("s_09a1a4b0");
extern const char onDataTxCompleteTraceName[] __asm__("s_09a1a4e8");
extern const char onDataRxCompleteTraceName[] __asm__("s_09a1a520");

CHBTraceInfo onInitCompleteTrace(onInitCompleteTraceName);
CHBTraceInfo onErrorTrace(onErrorTraceName);
CHBTraceInfo reportResultErrorTrace(reportResultErrorTraceName);
CHBTraceInfo onDataTxCompleteTrace(onDataTxCompleteTraceName);
CHBTraceInfo onDataRxCompleteTrace(onDataRxCompleteTraceName);
