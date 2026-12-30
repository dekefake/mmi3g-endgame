/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09261d34 _GLOBAL__I_constructorTrace=0x09261d18 _Z41__static_initialization_and_destruction_0ii=0x092618dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 collectPendingLayersTrace=0x09d8380c constructorTrace=0x09d8386c deliverGdbTilesTrace=0x09d83770 deliverPoiTilesTrace=0x09d83764 deliverRouteTilesTrace=0x09d83758 deliverTrailTilesTrace=0x09d8374c handleErrorTrace=0x09d83794 layerUpdateTerminatedTrace=0x09d837d0 notifyDataReadyToConsumersTrace=0x09d837a0 notifyDataReadyTrace=0x09d837ac processEventTrace=0x09d83800 processPendingLayerTrace=0x09d837e8 processTileEventTrace=0x09d837f4 registerMapSizeInfoConsumerTrace=0x09d83824 registerPoiConsumerTrace=0x09d83860 registerRouteConsumerTrace=0x09d83854 registerStaticGdbConsumerTrace=0x09d83848 registerStyleInfoConsumerTrace=0x09d83830 registerTrailConsumerTrace=0x09d8383c setAreaTrace=0x09d83818 setZoomLevelsAndPitchesTrace=0x09d83788 tilesInAreaLoadedTrace=0x09d837c4 tilesUpdatedTrace=0x09d837b8 traceDeliveredTilesTrace=0x09d8377c updateLayersTrace=0x09d837dc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_099f8a8c");
extern const char registerPoiConsumerTraceName[] __asm__("s_099f8ac0");
extern const char registerRouteConsumerTraceName[] __asm__("s_099f8afc");
extern const char registerStaticGdbConsumerTraceName[] __asm__("s_099f8b38");
extern const char registerTrailConsumerTraceName[] __asm__("s_099f8b78");
extern const char registerStyleInfoConsumerTraceName[] __asm__("s_099f8bb4");
extern const char registerMapSizeInfoConsumerTraceName[] __asm__("s_099f8bf4");
extern const char setAreaTraceName[] __asm__("s_099f8c38");
extern const char collectPendingLayersTraceName[] __asm__("s_099f8c68");
extern const char processEventTraceName[] __asm__("s_099f8ca4");
extern const char processTileEventTraceName[] __asm__("s_099f8cd8");
extern const char processPendingLayerTraceName[] __asm__("s_099f8d10");
extern const char updateLayersTraceName[] __asm__("s_099f8d4c");
extern const char layerUpdateTerminatedTraceName[] __asm__("s_099f8d80");
extern const char tilesInAreaLoadedTraceName[] __asm__("s_099f8dbc");
extern const char tilesUpdatedTraceName[] __asm__("s_099f8df4");
extern const char notifyDataReadyTraceName[] __asm__("s_099f8e28");
extern const char notifyDataReadyToConsumersTraceName[] __asm__("s_099f8e60");
extern const char handleErrorTraceName[] __asm__("s_099f8ea0");
extern const char setZoomLevelsAndPitchesTraceName[] __asm__("s_099f8ed4");
extern const char traceDeliveredTilesTraceName[] __asm__("s_099f8f14");
extern const char deliverGdbTilesTraceName[] __asm__("s_099f8f50");
extern const char deliverPoiTilesTraceName[] __asm__("s_099f8f88");
extern const char deliverRouteTilesTraceName[] __asm__("s_099f8fc0");
extern const char deliverTrailTilesTraceName[] __asm__("s_099f8ff8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo registerPoiConsumerTrace(registerPoiConsumerTraceName);
CHBTraceInfo registerRouteConsumerTrace(registerRouteConsumerTraceName);
CHBTraceInfo registerStaticGdbConsumerTrace(registerStaticGdbConsumerTraceName);
CHBTraceInfo registerTrailConsumerTrace(registerTrailConsumerTraceName);
CHBTraceInfo registerStyleInfoConsumerTrace(registerStyleInfoConsumerTraceName);
CHBTraceInfo registerMapSizeInfoConsumerTrace(registerMapSizeInfoConsumerTraceName);
CHBTraceInfo setAreaTrace(setAreaTraceName);
CHBTraceInfo collectPendingLayersTrace(collectPendingLayersTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processTileEventTrace(processTileEventTraceName);
CHBTraceInfo processPendingLayerTrace(processPendingLayerTraceName);
CHBTraceInfo updateLayersTrace(updateLayersTraceName);
CHBTraceInfo layerUpdateTerminatedTrace(layerUpdateTerminatedTraceName);
CHBTraceInfo tilesInAreaLoadedTrace(tilesInAreaLoadedTraceName);
CHBTraceInfo tilesUpdatedTrace(tilesUpdatedTraceName);
CHBTraceInfo notifyDataReadyTrace(notifyDataReadyTraceName);
CHBTraceInfo notifyDataReadyToConsumersTrace(notifyDataReadyToConsumersTraceName);
CHBTraceInfo handleErrorTrace(handleErrorTraceName);
CHBTraceInfo setZoomLevelsAndPitchesTrace(setZoomLevelsAndPitchesTraceName);
CHBTraceInfo traceDeliveredTilesTrace(traceDeliveredTilesTraceName);
CHBTraceInfo deliverGdbTilesTrace(deliverGdbTilesTraceName);
CHBTraceInfo deliverPoiTilesTrace(deliverPoiTilesTraceName);
CHBTraceInfo deliverRouteTilesTrace(deliverRouteTilesTraceName);
CHBTraceInfo deliverTrailTilesTrace(deliverTrailTilesTraceName);
