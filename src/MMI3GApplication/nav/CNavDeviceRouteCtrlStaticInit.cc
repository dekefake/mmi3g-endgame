/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081c072c _GLOBAL__I_processEventTrace=0x081c0710 _Z41__static_initialization_and_destruction_0ii=0x081c0590 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleResponseRoute_NewTripTrace=0x09a75f24 handleResponseSendMOSTErrorTrace=0x09a75f18 onCommandTrace=0x09a75f60 processEventTrace=0x09a75f6c sendGDT_ImportTrace=0x09a75f30 sendRI_GetRouteInfoTrace=0x09a75f3c sendRP_DeviationCalculateTrace=0x09a75f48 sendRoute_NewTripTrace=0x09a75f54 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940c1b0");
extern const char onCommandTraceName[] __asm__("s_0940c1e8");
extern const char sendRoute_NewTripTraceName[] __asm__("s_0940c21c");
extern const char sendRP_DeviationCalculateTraceName[] __asm__("s_0940c258");
extern const char sendRI_GetRouteInfoTraceName[] __asm__("s_0940c29c");
extern const char sendGDT_ImportTraceName[] __asm__("s_0940c2dc");
extern const char handleResponseRoute_NewTripTraceName[] __asm__("s_0940c314");
extern const char handleResponseSendMOSTErrorTraceName[] __asm__("s_0940c35c");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo sendRoute_NewTripTrace(sendRoute_NewTripTraceName);
CHBTraceInfo sendRP_DeviationCalculateTrace(sendRP_DeviationCalculateTraceName);
CHBTraceInfo sendRI_GetRouteInfoTrace(sendRI_GetRouteInfoTraceName);
CHBTraceInfo sendGDT_ImportTrace(sendGDT_ImportTraceName);
CHBTraceInfo handleResponseRoute_NewTripTrace(handleResponseRoute_NewTripTraceName);
CHBTraceInfo handleResponseSendMOSTErrorTrace(handleResponseSendMOSTErrorTraceName);
