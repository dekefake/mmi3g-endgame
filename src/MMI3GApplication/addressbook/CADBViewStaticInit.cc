/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestStartViewTrace=0x0888728c _GLOBAL__I_requestStartViewTrace=0x08887270 _Z41__static_initialization_and_destruction_0ii=0x08887178 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestStartViewTrace=0x09cff76c requestViewWindowTrace=0x09cff760 viewLastIdxChangedTrace=0x09cff73c viewSizeChangedTrace=0x09cff748 windowViewChangedTrace=0x09cff754 */
#include "CHBTraceInfo.h"

extern const char requestStartViewTraceName[] __asm__("s_09684560");
extern const char requestViewWindowTraceName[] __asm__("s_096845a0");
extern const char windowViewChangedTraceName[] __asm__("s_096845e0");
extern const char viewSizeChangedTraceName[] __asm__("s_09684620");
extern const char viewLastIdxChangedTraceName[] __asm__("s_09684660");

CHBTraceInfo requestStartViewTrace(requestStartViewTraceName);
CHBTraceInfo requestViewWindowTrace(requestViewWindowTraceName);
CHBTraceInfo windowViewChangedTrace(windowViewChangedTraceName);
CHBTraceInfo viewSizeChangedTrace(viewSizeChangedTraceName);
CHBTraceInfo viewLastIdxChangedTrace(viewLastIdxChangedTraceName);
