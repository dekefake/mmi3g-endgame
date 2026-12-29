/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestGDT_VisibilityTrace=0x081ebcdc _GLOBAL__I_requestGDT_VisibilityTrace=0x081ebcc0 _Z41__static_initialization_and_destruction_0ii=0x081ebb20 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 forwardRequestTrace=0x09a76794 readAC_ErrorTrace=0x09a7674c readGDT_DeleteTrace=0x09a76758 readGDT_VisibilityTrace=0x09a76764 readRI_GetRouteInfoTrace=0x09a7677c readRingSpeicherTrace=0x09a76788 requestGDT_DeleteTrace=0x09a76770 requestGDT_VisibilityTrace=0x09a767ac storeDataInRingspeicherTrace=0x09a767a0 */
#include "CHBTraceInfo.h"

extern const char requestGDT_VisibilityTraceName[] __asm__("s_0941358c");
extern const char storeDataInRingspeicherTraceName[] __asm__("s_094135d0");
extern const char forwardRequestTraceName[] __asm__("s_09413618");
extern const char readRingSpeicherTraceName[] __asm__("s_09413658");
extern const char readRI_GetRouteInfoTraceName[] __asm__("s_09413698");
extern const char requestGDT_DeleteTraceName[] __asm__("s_094136dc");
extern const char readGDT_VisibilityTraceName[] __asm__("s_0941371c");
extern const char readGDT_DeleteTraceName[] __asm__("s_09413760");
extern const char readAC_ErrorTraceName[] __asm__("s_094137a0");

CHBTraceInfo requestGDT_VisibilityTrace(requestGDT_VisibilityTraceName);
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo forwardRequestTrace(forwardRequestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readRI_GetRouteInfoTrace(readRI_GetRouteInfoTraceName);
CHBTraceInfo requestGDT_DeleteTrace(requestGDT_DeleteTraceName);
CHBTraceInfo readGDT_VisibilityTrace(readGDT_VisibilityTraceName);
CHBTraceInfo readGDT_DeleteTrace(readGDT_DeleteTraceName);
CHBTraceInfo readAC_ErrorTrace(readAC_ErrorTraceName);
