/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_renderTrace=0x0931b1ec _GLOBAL__I_renderTrace=0x0931b1d0 _Z41__static_initialization_and_destruction_0ii=0x0931ac2c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZGVN12CScreenPointIiE4nullE=0x09a6c50c _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CScreenPointIiE4nullE=0x09a6c514 checkNewTilesTrace=0x09d8a474 clearValidBufferRectTrace=0x09d8a3c0 computeNewTilesBBoxTrace=0x09d8a3cc computeScreenRectExtensionTrace=0x09d8a48c copyBufferToScreenTrace=0x09d8a384 deleteTileTrace=0x09d8a438 doNamingTrace=0x09d8a4a4 doRenderTrace=0x09d8a3f0 doScrollBufferDownTrace=0x09d8a408 doScrollBufferLeftTrace=0x09d8a420 doScrollBufferRightTrace=0x09d8a414 doScrollBufferUpTrace=0x09d8a3fc drawCenterOfBufferTrace=0x09d8a3d8 finishRenderTrace=0x09d8a378 getVisibleAreaTrace=0x09d8a498 handleBufferSurfaceAllocationTrace=0x09d8a480 makeRectangleValidTrace=0x09d8a42c renderHighlightTrace=0x09d8a390 renderImageInstanceGroupsTrace=0x09d8a3e4 renderImageInstanceGroupsWithoutRedrawTrace=0x09d8a3a8 renderTrace=0x09d8a4bc renderWithBufferTrace=0x09d8a4b0 resetBufferMainPartTrace=0x09d8a45c resetBufferTrace=0x09d8a468 sleepTrace=0x09d8a450 updateRenderingNamingTrace=0x09d8a3b4 waitForScrollingTrace=0x09d8a39c wakeupTrace=0x09d8a444 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char renderTraceName[] __asm__("s_09a0d224");
extern const char renderWithBufferTraceName[] __asm__("s_09a0d250");
extern const char doNamingTraceName[] __asm__("s_09a0d288");
extern const char getVisibleAreaTraceName[] __asm__("s_09a0d2b8");
extern const char computeScreenRectExtensionTraceName[] __asm__("s_09a0d2ec");
extern const char handleBufferSurfaceAllocationTraceName[] __asm__("s_09a0d32c");
extern const char checkNewTilesTraceName[] __asm__("s_09a0d370");
extern const char finishRenderTraceName[] __asm__("s_09a0d3a4");
extern const char copyBufferToScreenTraceName[] __asm__("s_09a0d3d8");
extern const char resetBufferTraceName[] __asm__("s_09a0d410");
extern const char resetBufferMainPartTraceName[] __asm__("s_09a0d444");
extern const char sleepTraceName[] __asm__("s_09a0d480");
extern const char wakeupTraceName[] __asm__("s_09a0d4ac");
extern const char deleteTileTraceName[] __asm__("s_09a0d4d8");
extern const char makeRectangleValidTraceName[] __asm__("s_09a0d508");
extern const char renderHighlightTraceName[] __asm__("s_09a0d540");
extern const char doScrollBufferLeftTraceName[] __asm__("s_09a0d578");
extern const char doScrollBufferRightTraceName[] __asm__("s_09a0d5b0");
extern const char doScrollBufferDownTraceName[] __asm__("s_09a0d5ec");
extern const char doScrollBufferUpTraceName[] __asm__("s_09a0d624");
extern const char doRenderTraceName[] __asm__("s_09a0d65c");
extern const char renderImageInstanceGroupsTraceName[] __asm__("s_09a0d68c");
extern const char drawCenterOfBufferTraceName[] __asm__("s_09a0d6cc");
extern const char computeNewTilesBBoxTraceName[] __asm__("s_09a0d704");
extern const char clearValidBufferRectTraceName[] __asm__("s_09a0d740");
extern const char updateRenderingNamingTraceName[] __asm__("s_09a0d77c");
extern const char renderImageInstanceGroupsWithoutRedrawTraceName[] __asm__("s_09a0d7b8");
extern const char waitForScrollingTraceName[] __asm__("s_09a0d804");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo renderWithBufferTrace(renderWithBufferTraceName);
CHBTraceInfo doNamingTrace(doNamingTraceName);
CHBTraceInfo getVisibleAreaTrace(getVisibleAreaTraceName);
CHBTraceInfo computeScreenRectExtensionTrace(computeScreenRectExtensionTraceName);
CHBTraceInfo handleBufferSurfaceAllocationTrace(handleBufferSurfaceAllocationTraceName);
CHBTraceInfo checkNewTilesTrace(checkNewTilesTraceName);
CHBTraceInfo finishRenderTrace(finishRenderTraceName);
CHBTraceInfo copyBufferToScreenTrace(copyBufferToScreenTraceName);
CHBTraceInfo resetBufferTrace(resetBufferTraceName);
CHBTraceInfo resetBufferMainPartTrace(resetBufferMainPartTraceName);
CHBTraceInfo sleepTrace(sleepTraceName);
CHBTraceInfo wakeupTrace(wakeupTraceName);
CHBTraceInfo deleteTileTrace(deleteTileTraceName);
CHBTraceInfo makeRectangleValidTrace(makeRectangleValidTraceName);
CHBTraceInfo renderHighlightTrace(renderHighlightTraceName);
CHBTraceInfo doScrollBufferLeftTrace(doScrollBufferLeftTraceName);
CHBTraceInfo doScrollBufferRightTrace(doScrollBufferRightTraceName);
CHBTraceInfo doScrollBufferDownTrace(doScrollBufferDownTraceName);
CHBTraceInfo doScrollBufferUpTrace(doScrollBufferUpTraceName);
CHBTraceInfo doRenderTrace(doRenderTraceName);
CHBTraceInfo renderImageInstanceGroupsTrace(renderImageInstanceGroupsTraceName);
CHBTraceInfo drawCenterOfBufferTrace(drawCenterOfBufferTraceName);
CHBTraceInfo computeNewTilesBBoxTrace(computeNewTilesBBoxTraceName);
CHBTraceInfo clearValidBufferRectTrace(clearValidBufferRectTraceName);
CHBTraceInfo updateRenderingNamingTrace(updateRenderingNamingTraceName);
CHBTraceInfo renderImageInstanceGroupsWithoutRedrawTrace(renderImageInstanceGroupsWithoutRedrawTraceName);
CHBTraceInfo waitForScrollingTrace(waitForScrollingTraceName);
template const CScreenPoint<int> CScreenPoint<int>::null;
template const CScreenRect<int> CScreenRect<int>::null;
