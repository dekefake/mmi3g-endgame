/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085e178c _GLOBAL__I_constructorTrace=0x085e1770 _Z41__static_initialization_and_destruction_0ii=0x085e1614 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce1db8 destructorTrace=0x09ce1dac getImplVersionTrace=0x09ce1da0 processEventTrace=0x09ce1d70 requestStartDVDTestTrace=0x09ce1d94 requestStopDVDTestTrace=0x09ce1d88 stopDVDTestTrace=0x09ce1d7c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095935f8");
extern const char destructorTraceName[] __asm__("s_09593638");
extern const char getImplVersionTraceName[] __asm__("s_09593678");
extern const char requestStartDVDTestTraceName[] __asm__("s_095936bc");
extern const char requestStopDVDTestTraceName[] __asm__("s_09593704");
extern const char stopDVDTestTraceName[] __asm__("s_0959374c");
extern const char processEventTraceName[] __asm__("s_0959378c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo getImplVersionTrace(getImplVersionTraceName);
CHBTraceInfo requestStartDVDTestTrace(requestStartDVDTestTraceName);
CHBTraceInfo requestStopDVDTestTrace(requestStopDVDTestTraceName);
CHBTraceInfo stopDVDTestTrace(stopDVDTestTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
