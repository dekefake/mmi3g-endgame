/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08d5d0ac _GLOBAL__I_constructorTrace=0x08d5d090 _Z41__static_initialization_and_destruction_0ii=0x08d5ce44 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearSurfaceTrace=0x09d0f3f0 constructorTrace=0x09d0f450 initLayerManagerTrace=0x09d0f3fc requestComitUpdateTrace=0x09d0f414 requestDeleteWindowTrace=0x09d0f438 requestNewWindowTrace=0x09d0f444 requestSetViewportTrace=0x09d0f42c requestSetVisibleTrace=0x09d0f408 requestUpdateTrace=0x09d0f420 resizeDisplayableTrace=0x09d0f3d8 unregisterDisplayableTrace=0x09d0f3e4 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char constructorTraceName[] __asm__("s_0983b718");
extern const char requestNewWindowTraceName[] __asm__("s_0983b764");
extern const char requestDeleteWindowTraceName[] __asm__("s_0983b7b4");
extern const char requestSetViewportTraceName[] __asm__("s_0983b808");
extern const char requestUpdateTraceName[] __asm__("s_0983b85c");
extern const char requestComitUpdateTraceName[] __asm__("s_0983b8a8");
extern const char requestSetVisibleTraceName[] __asm__("s_0983b8fc");
extern const char initLayerManagerTraceName[] __asm__("s_0983b94c");
extern const char clearSurfaceTraceName[] __asm__("s_0983b99c");
extern const char unregisterDisplayableTraceName[] __asm__("s_0983b9e8");
extern const char resizeDisplayableTraceName[] __asm__("s_0983ba3c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestNewWindowTrace(requestNewWindowTraceName);
CHBTraceInfo requestDeleteWindowTrace(requestDeleteWindowTraceName);
CHBTraceInfo requestSetViewportTrace(requestSetViewportTraceName);
CHBTraceInfo requestUpdateTrace(requestUpdateTraceName);
CHBTraceInfo requestComitUpdateTrace(requestComitUpdateTraceName);
CHBTraceInfo requestSetVisibleTrace(requestSetVisibleTraceName);
CHBTraceInfo initLayerManagerTrace(initLayerManagerTraceName);
CHBTraceInfo clearSurfaceTrace(clearSurfaceTraceName);
CHBTraceInfo unregisterDisplayableTrace(unregisterDisplayableTraceName);
CHBTraceInfo resizeDisplayableTrace(resizeDisplayableTraceName);
