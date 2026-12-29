/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_findSettingTrace=0x09346d08 _GLOBAL__I_findSettingTrace=0x09346cec _Z41__static_initialization_and_destruction_0ii=0x09346960 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calcBoundingBoxFromCarTrace=0x09d8ab14 calcOverviewBoundingBoxTrace=0x09d8ab20 collectBlockageMarkersTrace=0x09d8aaf0 collectTargetFlagsTrace=0x09d8aafc collectTrailMarkersTrace=0x09d8aae4 findPointTrace=0x09d8ab2c findSettingTrace=0x09d8ab44 findUpdateCounterTrace=0x09d8ab38 logRouteDataTrace=0x09d8aa90 logStateAndEventTrace=0x09d8aa9c onContainerReceivedTrace=0x09d8aac0 processEventTrace=0x09d8aad8 processPendingDescriptorsTrace=0x09d8ab08 processTrace=0x09d8aacc reportAdditionalRouteDataTrace=0x09d8aa78 reportRouteDataSourceTrace=0x09d8aa84 reportRouteDataTrace=0x09d8aa60 reportRouteLinesTrace=0x09d8aa6c toRouteTileLayerTrace=0x09d8aaa8 updateRouteDataTrace=0x09d8aab4 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char findSettingTraceName[] __asm__("s_09a12690");
extern const char findUpdateCounterTraceName[] __asm__("s_09a126c0");
extern const char findPointTraceName[] __asm__("s_09a126f8");
extern const char calcOverviewBoundingBoxTraceName[] __asm__("s_09a12728");
extern const char calcBoundingBoxFromCarTraceName[] __asm__("s_09a12764");
extern const char processPendingDescriptorsTraceName[] __asm__("s_09a127a0");
extern const char collectTargetFlagsTraceName[] __asm__("s_09a127e0");
extern const char collectBlockageMarkersTraceName[] __asm__("s_09a12818");
extern const char collectTrailMarkersTraceName[] __asm__("s_09a12854");
extern const char processEventTraceName[] __asm__("s_09a1288c");
extern const char processTraceName[] __asm__("s_09a128bc");
extern const char onContainerReceivedTraceName[] __asm__("s_09a128e8");
extern const char updateRouteDataTraceName[] __asm__("s_09a12920");
extern const char toRouteTileLayerTraceName[] __asm__("s_09a12954");
extern const char logStateAndEventTraceName[] __asm__("s_09a12988");
extern const char logRouteDataTraceName[] __asm__("s_09a129bc");
extern const char reportRouteDataSourceTraceName[] __asm__("s_09a129ec");
extern const char reportAdditionalRouteDataTraceName[] __asm__("s_09a12a28");
extern const char reportRouteLinesTraceName[] __asm__("s_09a12a68");
extern const char reportRouteDataTraceName[] __asm__("s_09a12a9c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo findSettingTrace(findSettingTraceName);
CHBTraceInfo findUpdateCounterTrace(findUpdateCounterTraceName);
CHBTraceInfo findPointTrace(findPointTraceName);
CHBTraceInfo calcOverviewBoundingBoxTrace(calcOverviewBoundingBoxTraceName);
CHBTraceInfo calcBoundingBoxFromCarTrace(calcBoundingBoxFromCarTraceName);
CHBTraceInfo processPendingDescriptorsTrace(processPendingDescriptorsTraceName);
CHBTraceInfo collectTargetFlagsTrace(collectTargetFlagsTraceName);
CHBTraceInfo collectBlockageMarkersTrace(collectBlockageMarkersTraceName);
CHBTraceInfo collectTrailMarkersTrace(collectTrailMarkersTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processTrace(processTraceName);
CHBTraceInfo onContainerReceivedTrace(onContainerReceivedTraceName);
CHBTraceInfo updateRouteDataTrace(updateRouteDataTraceName);
CHBTraceInfo toRouteTileLayerTrace(toRouteTileLayerTraceName);
CHBTraceInfo logStateAndEventTrace(logStateAndEventTraceName);
CHBTraceInfo logRouteDataTrace(logRouteDataTraceName);
CHBTraceInfo reportRouteDataSourceTrace(reportRouteDataSourceTraceName);
CHBTraceInfo reportAdditionalRouteDataTrace(reportAdditionalRouteDataTraceName);
CHBTraceInfo reportRouteLinesTrace(reportRouteLinesTraceName);
CHBTraceInfo reportRouteDataTrace(reportRouteDataTraceName);
