/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestGDT_ImportTrace=0x081ed7a4 _GLOBAL__I_requestGDT_ImportTrace=0x081ed788 _Z41__static_initialization_and_destruction_0ii=0x081ed540 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleReorderTripDefinitionTrace=0x09a76818 processEventTrace=0x09a76824 readGDT_ImportTrace=0x09a767dc readRI_GetRouteSectionsTrace=0x09a76800 readRP_ReorderTripDefinitionTrace=0x09a767e8 readRP_RouteCalculateTrace=0x09a767f4 readRingSpeicherTrace=0x09a7680c requestGDT_ImportTrace=0x09a76830 */
#include "CHBTraceInfo.h"

extern const char requestGDT_ImportTraceName[] __asm__("s_09413f74");
extern const char processEventTraceName[] __asm__("s_09413fb4");
extern const char handleReorderTripDefinitionTraceName[] __asm__("s_09413ff0");
extern const char readRingSpeicherTraceName[] __asm__("s_0941403c");
extern const char readRI_GetRouteSectionsTraceName[] __asm__("s_0941407c");
extern const char readRP_RouteCalculateTraceName[] __asm__("s_094140c4");
extern const char readRP_ReorderTripDefinitionTraceName[] __asm__("s_09414108");
extern const char readGDT_ImportTraceName[] __asm__("s_09414154");

CHBTraceInfo requestGDT_ImportTrace(requestGDT_ImportTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo handleReorderTripDefinitionTrace(handleReorderTripDefinitionTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readRI_GetRouteSectionsTrace(readRI_GetRouteSectionsTraceName);
CHBTraceInfo readRP_RouteCalculateTrace(readRP_RouteCalculateTraceName);
CHBTraceInfo readRP_ReorderTripDefinitionTrace(readRP_ReorderTripDefinitionTraceName);
CHBTraceInfo readGDT_ImportTrace(readGDT_ImportTraceName);
