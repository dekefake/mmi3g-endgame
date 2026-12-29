/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085ef89c _GLOBAL__I_ctorTrace=0x085ef880 _Z41__static_initialization_and_destruction_0ii=0x085ef468 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 assignment_opTrace=0x09ce264c ctorTrace=0x09ce2664 dtorTrace=0x09ce2658 getBrightnessTrace=0x09ce25a4 getColorTrace=0x09ce2574 getContrastTrace=0x09ce258c getHeightTrace=0x09ce25bc getIDTrace=0x09ce2550 getOpacityPercentageTrace=0x09ce2628 getOpacityTrace=0x09ce2610 getTintTrace=0x09ce255c getWidthTrace=0x09ce25d4 getXPosTrace=0x09ce25f8 getYPosTrace=0x09ce25ec isExternalVideoTrace=0x09ce2640 setBrightnessTrace=0x09ce25b0 setColorTrace=0x09ce2580 setContrastTrace=0x09ce2598 setHeightTrace=0x09ce25c8 setOpacityPercentageTrace=0x09ce2634 setOpacityTrace=0x09ce261c setPositionTrace=0x09ce2604 setTintTrace=0x09ce2568 setWidthTrace=0x09ce25e0 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09598b70");
extern const char dtorTraceName[] __asm__("s_09598bac");
extern const char assignment_opTraceName[] __asm__("s_09598be8");
extern const char isExternalVideoTraceName[] __asm__("s_09598c30");
extern const char setOpacityPercentageTraceName[] __asm__("s_09598c78");
extern const char getOpacityPercentageTraceName[] __asm__("s_09598cc4");
extern const char setOpacityTraceName[] __asm__("s_09598d10");
extern const char getOpacityTraceName[] __asm__("s_09598d54");
extern const char setPositionTraceName[] __asm__("s_09598d98");
extern const char getXPosTraceName[] __asm__("s_09598ddc");
extern const char getYPosTraceName[] __asm__("s_09598e1c");
extern const char setWidthTraceName[] __asm__("s_09598e5c");
extern const char getWidthTraceName[] __asm__("s_09598e9c");
extern const char setHeightTraceName[] __asm__("s_09598edc");
extern const char getHeightTraceName[] __asm__("s_09598f20");
extern const char setBrightnessTraceName[] __asm__("s_09598f64");
extern const char getBrightnessTraceName[] __asm__("s_09598fac");
extern const char setContrastTraceName[] __asm__("s_09598ff4");
extern const char getContrastTraceName[] __asm__("s_09599038");
extern const char setColorTraceName[] __asm__("s_0959907c");
extern const char getColorTraceName[] __asm__("s_095990bc");
extern const char setTintTraceName[] __asm__("s_095990fc");
extern const char getTintTraceName[] __asm__("s_0959913c");
extern const char getIDTraceName[] __asm__("s_0959917c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo assignment_opTrace(assignment_opTraceName);
CHBTraceInfo isExternalVideoTrace(isExternalVideoTraceName);
CHBTraceInfo setOpacityPercentageTrace(setOpacityPercentageTraceName);
CHBTraceInfo getOpacityPercentageTrace(getOpacityPercentageTraceName);
CHBTraceInfo setOpacityTrace(setOpacityTraceName);
CHBTraceInfo getOpacityTrace(getOpacityTraceName);
CHBTraceInfo setPositionTrace(setPositionTraceName);
CHBTraceInfo getXPosTrace(getXPosTraceName);
CHBTraceInfo getYPosTrace(getYPosTraceName);
CHBTraceInfo setWidthTrace(setWidthTraceName);
CHBTraceInfo getWidthTrace(getWidthTraceName);
CHBTraceInfo setHeightTrace(setHeightTraceName);
CHBTraceInfo getHeightTrace(getHeightTraceName);
CHBTraceInfo setBrightnessTrace(setBrightnessTraceName);
CHBTraceInfo getBrightnessTrace(getBrightnessTraceName);
CHBTraceInfo setContrastTrace(setContrastTraceName);
CHBTraceInfo getContrastTrace(getContrastTraceName);
CHBTraceInfo setColorTrace(setColorTraceName);
CHBTraceInfo getColorTrace(getColorTraceName);
CHBTraceInfo setTintTrace(setTintTraceName);
CHBTraceInfo getTintTrace(getTintTraceName);
CHBTraceInfo getIDTrace(getIDTraceName);
