/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getBillboardQuadTrace=0x092afac8 _GLOBAL__I_getBillboardQuadTrace=0x092afaac _Z41__static_initialization_and_destruction_0ii=0x092af92c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addBillboardQuadTrace=0x09d8907c addShadowBillboardTrace=0x09d89070 drawTrace=0x09d89058 getBillboardQuadTrace=0x09d89088 initializeTrace=0x09d8904c posWorldToWindowTrace=0x09d89040 projectTrace=0x09d89064 setupTransformTrace=0x09d89034 */
#include "CHBTraceInfo.h"

extern const char getBillboardQuadTraceName[] __asm__("s_09a0268c");
extern const char addBillboardQuadTraceName[] __asm__("s_09a026c4");
extern const char addShadowBillboardTraceName[] __asm__("s_09a026fc");
extern const char projectTraceName[] __asm__("s_09a02738");
extern const char drawTraceName[] __asm__("s_09a02768");
extern const char initializeTraceName[] __asm__("s_09a02794");
extern const char posWorldToWindowTraceName[] __asm__("s_09a027c8");
extern const char setupTransformTraceName[] __asm__("s_09a02800");

CHBTraceInfo getBillboardQuadTrace(getBillboardQuadTraceName);
CHBTraceInfo addBillboardQuadTrace(addBillboardQuadTraceName);
CHBTraceInfo addShadowBillboardTrace(addShadowBillboardTraceName);
CHBTraceInfo projectTrace(projectTraceName);
CHBTraceInfo drawTrace(drawTraceName);
CHBTraceInfo initializeTrace(initializeTraceName);
CHBTraceInfo posWorldToWindowTrace(posWorldToWindowTraceName);
CHBTraceInfo setupTransformTrace(setupTransformTraceName);
