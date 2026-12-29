/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_liPoiReqTrace=0x085a10d4 _GLOBAL__I_liPoiReqTrace=0x085a10b8 _Z41__static_initialization_and_destruction_0ii=0x085a102c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 liPoiReqTrace=0x09ce1450 liPoiRspTrace=0x09ce1444 */
#include "CHBTraceInfo.h"

extern const char liPoiReqTraceName[] __asm__("s_0957826c");
extern const char liPoiRspTraceName[] __asm__("s_095782a4");

CHBTraceInfo liPoiReqTrace(liPoiReqTraceName);
CHBTraceInfo liPoiRspTrace(liPoiRspTraceName);
