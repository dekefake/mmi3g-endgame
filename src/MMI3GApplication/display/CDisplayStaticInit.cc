/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085efebc _GLOBAL__I_ctorTrace=0x085efea0 _Z41__static_initialization_and_destruction_0ii=0x085efc68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 assignment_opTrace=0x09ce26dc ctorTrace=0x09ce26f4 dtorTrace=0x09ce26e8 getActiveContextTrace=0x09ce2688 getBrightnessTrace=0x09ce26a0 getIDTrace=0x09ce26d0 getOverrideDisplayableIDTrace=0x09ce2670 getPowerStateTrace=0x09ce26b8 setActiveContextTrace=0x09ce2694 setBrightnessTrace=0x09ce26ac setOverrideDisplayableIDTrace=0x09ce267c setPowerStateTrace=0x09ce26c4 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09599298");
extern const char dtorTraceName[] __asm__("s_095992d0");
extern const char assignment_opTraceName[] __asm__("s_09599308");
extern const char getIDTraceName[] __asm__("s_0959934c");
extern const char setPowerStateTraceName[] __asm__("s_09599388");
extern const char getPowerStateTraceName[] __asm__("s_095993cc");
extern const char setBrightnessTraceName[] __asm__("s_09599410");
extern const char getBrightnessTraceName[] __asm__("s_09599454");
extern const char setActiveContextTraceName[] __asm__("s_09599498");
extern const char getActiveContextTraceName[] __asm__("s_095994dc");
extern const char setOverrideDisplayableIDTraceName[] __asm__("s_09599520");
extern const char getOverrideDisplayableIDTraceName[] __asm__("s_0959956c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo assignment_opTrace(assignment_opTraceName);
CHBTraceInfo getIDTrace(getIDTraceName);
CHBTraceInfo setPowerStateTrace(setPowerStateTraceName);
CHBTraceInfo getPowerStateTrace(getPowerStateTraceName);
CHBTraceInfo setBrightnessTrace(setBrightnessTraceName);
CHBTraceInfo getBrightnessTrace(getBrightnessTraceName);
CHBTraceInfo setActiveContextTrace(setActiveContextTraceName);
CHBTraceInfo getActiveContextTrace(getActiveContextTraceName);
CHBTraceInfo setOverrideDisplayableIDTrace(setOverrideDisplayableIDTraceName);
CHBTraceInfo getOverrideDisplayableIDTrace(getOverrideDisplayableIDTraceName);
