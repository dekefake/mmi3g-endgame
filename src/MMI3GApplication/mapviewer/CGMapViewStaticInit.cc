/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_beginUpdateTrace=0x08d3c73c _GLOBAL__I_beginUpdateTrace=0x08d3c720 _Z41__static_initialization_and_destruction_0ii=0x08d3bdb0 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 beginUpdateTrace=0x09d0d318 carPositionChangedTrace=0x09d0d2e8 checkUpdateTrace=0x09d0d2b8 collectTrailMarkersTrace=0x09d0d2ac dumpGdbStyleIdentifierTrace=0x09d0d288 endUpdateTrace=0x09d0d2a0 notifyPoiDataTrace=0x09d0d240 notifyStaticGdbDataTrace=0x09d0d270 notifyStyleInfoDataTrace=0x09d0d294 processEventTrace=0x09d0d234 recalcMatricesAndWorldRectTrace=0x09d0d2d0 responseSetVisibleTrace=0x09d0d2c4 responseUpdateTrace=0x09d0d30c scrollTrace=0x09d0d300 setAppearanceTrace=0x09d0d264 setCarPositionViewportTrace=0x09d0d210 setViewportTrace=0x09d0d2dc setZoomLevelTrace=0x09d0d27c startDrawJobTrace=0x09d0d228 updateCameraTrace=0x09d0d21c updateCompleteTrace=0x09d0d2f4 updateViewportModeTrace=0x09d0d258 visibleRoutesTrace=0x09d0d24c */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char beginUpdateTraceName[] __asm__("s_0983404c");
extern const char responseUpdateTraceName[] __asm__("s_09834074");
extern const char scrollTraceName[] __asm__("s_098340a0");
extern const char updateCompleteTraceName[] __asm__("s_098340c4");
extern const char carPositionChangedTraceName[] __asm__("s_098340f0");
extern const char setViewportTraceName[] __asm__("s_09834120");
extern const char recalcMatricesAndWorldRectTraceName[] __asm__("s_09834148");
extern const char responseSetVisibleTraceName[] __asm__("s_09834180");
extern const char checkUpdateTraceName[] __asm__("s_098341b0");
extern const char collectTrailMarkersTraceName[] __asm__("s_098341d8");
extern const char endUpdateTraceName[] __asm__("s_09834208");
extern const char notifyStyleInfoDataTraceName[] __asm__("s_09834230");
extern const char dumpGdbStyleIdentifierTraceName[] __asm__("s_09834260");
extern const char setZoomLevelTraceName[] __asm__("s_09834294");
extern const char notifyStaticGdbDataTraceName[] __asm__("s_098342c0");
extern const char setAppearanceTraceName[] __asm__("s_098342f0");
extern const char updateViewportModeTraceName[] __asm__("s_0983431c");
extern const char visibleRoutesTraceName[] __asm__("s_0983434c");
extern const char notifyPoiDataTraceName[] __asm__("s_09834378");
extern const char processEventTraceName[] __asm__("s_098343a4");
extern const char startDrawJobTraceName[] __asm__("s_098343d0");
extern const char updateCameraTraceName[] __asm__("s_098343fc");
extern const char setCarPositionViewportTraceName[] __asm__("s_09834428");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo beginUpdateTrace(beginUpdateTraceName);
CHBTraceInfo responseUpdateTrace(responseUpdateTraceName);
CHBTraceInfo scrollTrace(scrollTraceName);
CHBTraceInfo updateCompleteTrace(updateCompleteTraceName);
CHBTraceInfo carPositionChangedTrace(carPositionChangedTraceName);
CHBTraceInfo setViewportTrace(setViewportTraceName);
CHBTraceInfo recalcMatricesAndWorldRectTrace(recalcMatricesAndWorldRectTraceName);
CHBTraceInfo responseSetVisibleTrace(responseSetVisibleTraceName);
CHBTraceInfo checkUpdateTrace(checkUpdateTraceName);
CHBTraceInfo collectTrailMarkersTrace(collectTrailMarkersTraceName);
CHBTraceInfo endUpdateTrace(endUpdateTraceName);
CHBTraceInfo notifyStyleInfoDataTrace(notifyStyleInfoDataTraceName);
CHBTraceInfo dumpGdbStyleIdentifierTrace(dumpGdbStyleIdentifierTraceName);
CHBTraceInfo setZoomLevelTrace(setZoomLevelTraceName);
CHBTraceInfo notifyStaticGdbDataTrace(notifyStaticGdbDataTraceName);
CHBTraceInfo setAppearanceTrace(setAppearanceTraceName);
CHBTraceInfo updateViewportModeTrace(updateViewportModeTraceName);
CHBTraceInfo visibleRoutesTrace(visibleRoutesTraceName);
CHBTraceInfo notifyPoiDataTrace(notifyPoiDataTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo startDrawJobTrace(startDrawJobTraceName);
CHBTraceInfo updateCameraTrace(updateCameraTraceName);
CHBTraceInfo setCarPositionViewportTrace(setCarPositionViewportTraceName);
