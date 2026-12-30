/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_call_GetHWVersionTrace=0x084a6f48 _GLOBAL__I_call_GetHWVersionTrace=0x084a6f2c _Z41__static_initialization_and_destruction_0ii=0x084a6d3c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 call_GetHWVersionTrace=0x09cddc8c handleResp_GetHWVersionTrace=0x09cddc80 */
#include "CHBTraceInfo.h"

extern const char call_GetHWVersionTraceName[] __asm__("s_0952e338");
extern const char handleResp_GetHWVersionTraceName[] __asm__("s_0952e384");

CHBTraceInfo call_GetHWVersionTrace(call_GetHWVersionTraceName);
CHBTraceInfo handleResp_GetHWVersionTrace(handleResp_GetHWVersionTraceName);
