/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_gTmcMessageRules=0x092d9604 _GLOBAL__I_gTmcMessageRules=0x092d95e8 _Z41__static_initialization_and_destruction_0ii=0x092d908c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CGTmcMessageRulesC1Ev=0x08074368 _ZN17CGTmcMessageRulesD1Ev=0x08052f5c addPolylineTrace=0x09d89878 addPrimitiveTrace=0x09d8986c addTemporaryPolylineTrace=0x09d897c4 beginNewTileTrace=0x09d89890 beginTemporaryTileDataTrace=0x09d897dc computeTransformationTrace=0x09d89800 deleteAllImageInstanceGroupsTrace=0x09d8974c deleteImageInstanceGroupTrace=0x09d89758 deleteTextureTrace=0x09d8983c deleteTileTrace=0x09d89854 deleteTriangleStyleTrace=0x09d89824 displayVRAMUsageTrace=0x09d8980c endNewTileTrace=0x09d89884 endTemporaryTileDataTrace=0x09d897d0 filterInvalidTilesTrace=0x09d89734 findInfoForPositionTrace=0x09d897b8 finishTrace=0x09d89818 gTmcMessageRules=0x09d89718 getLineStyleTrace=0x09d897a0 getTriangleStyleTrace=0x09d89794 newImageTrace=0x09d897f4 newTextureTrace=0x09d89848 newTriangleStyleTrace=0x09d89830 renderTrace=0x09d89860 setBackwardStyleForTemporaryPolylineTrace=0x09d8977c setCurrentRendererTrace=0x09d897ac setForwardStyleForTemporaryPolylineTrace=0x09d89788 setMapViewtypeTrace=0x09d89764 setPhaseForTemporaryPolylineTrace=0x09d89740 setSplitPosForTemporaryPolylineTrace=0x09d89770 sleepTrace=0x09d897e8 */
#include "CHBTraceInfo.h"

class CGTmcMessageRules {
public:
    CGTmcMessageRules();
    ~CGTmcMessageRules();

private:
    int m_data[7];
};

extern const char beginNewTileTraceName[] __asm__("s_09a077c0");
extern const char endNewTileTraceName[] __asm__("s_09a077f0");
extern const char addPolylineTraceName[] __asm__("s_09a07820");
extern const char addPrimitiveTraceName[] __asm__("s_09a07850");
extern const char renderTraceName[] __asm__("s_09a07880");
extern const char deleteTileTraceName[] __asm__("s_09a078ac");
extern const char newTextureTraceName[] __asm__("s_09a078dc");
extern const char deleteTextureTraceName[] __asm__("s_09a0790c");
extern const char newTriangleStyleTraceName[] __asm__("s_09a07940");
extern const char deleteTriangleStyleTraceName[] __asm__("s_09a07974");
extern const char finishTraceName[] __asm__("s_09a079ac");
extern const char displayVRAMUsageTraceName[] __asm__("s_09a079d8");
extern const char computeTransformationTraceName[] __asm__("s_09a07a0c");
extern const char newImageTraceName[] __asm__("s_09a07a48");
extern const char sleepTraceName[] __asm__("s_09a07a74");
extern const char beginTemporaryTileDataTraceName[] __asm__("s_09a07aa0");
extern const char endTemporaryTileDataTraceName[] __asm__("s_09a07adc");
extern const char addTemporaryPolylineTraceName[] __asm__("s_09a07b14");
extern const char findInfoForPositionTraceName[] __asm__("s_09a07b4c");
extern const char setCurrentRendererTraceName[] __asm__("s_09a07b84");
extern const char getLineStyleTraceName[] __asm__("s_09a07bbc");
extern const char getTriangleStyleTraceName[] __asm__("s_09a07bec");
extern const char setForwardStyleForTemporaryPolylineTraceName[] __asm__("s_09a07c20");
extern const char setBackwardStyleForTemporaryPolylineTraceName[] __asm__("s_09a07c68");
extern const char setSplitPosForTemporaryPolylineTraceName[] __asm__("s_09a07cb0");
extern const char setMapViewtypeTraceName[] __asm__("s_09a07cf4");
extern const char deleteImageInstanceGroupTraceName[] __asm__("s_09a07d28");
extern const char deleteAllImageInstanceGroupsTraceName[] __asm__("s_09a07d64");
extern const char setPhaseForTemporaryPolylineTraceName[] __asm__("s_09a07da4");
extern const char filterInvalidTilesTraceName[] __asm__("s_09a07de4");

CGTmcMessageRules gTmcMessageRules;
CHBTraceInfo beginNewTileTrace(beginNewTileTraceName);
CHBTraceInfo endNewTileTrace(endNewTileTraceName);
CHBTraceInfo addPolylineTrace(addPolylineTraceName);
CHBTraceInfo addPrimitiveTrace(addPrimitiveTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo deleteTileTrace(deleteTileTraceName);
CHBTraceInfo newTextureTrace(newTextureTraceName);
CHBTraceInfo deleteTextureTrace(deleteTextureTraceName);
CHBTraceInfo newTriangleStyleTrace(newTriangleStyleTraceName);
CHBTraceInfo deleteTriangleStyleTrace(deleteTriangleStyleTraceName);
CHBTraceInfo finishTrace(finishTraceName);
CHBTraceInfo displayVRAMUsageTrace(displayVRAMUsageTraceName);
CHBTraceInfo computeTransformationTrace(computeTransformationTraceName);
CHBTraceInfo newImageTrace(newImageTraceName);
CHBTraceInfo sleepTrace(sleepTraceName);
CHBTraceInfo beginTemporaryTileDataTrace(beginTemporaryTileDataTraceName);
CHBTraceInfo endTemporaryTileDataTrace(endTemporaryTileDataTraceName);
CHBTraceInfo addTemporaryPolylineTrace(addTemporaryPolylineTraceName);
CHBTraceInfo findInfoForPositionTrace(findInfoForPositionTraceName);
CHBTraceInfo setCurrentRendererTrace(setCurrentRendererTraceName);
CHBTraceInfo getLineStyleTrace(getLineStyleTraceName);
CHBTraceInfo getTriangleStyleTrace(getTriangleStyleTraceName);
CHBTraceInfo setForwardStyleForTemporaryPolylineTrace(setForwardStyleForTemporaryPolylineTraceName);
CHBTraceInfo setBackwardStyleForTemporaryPolylineTrace(setBackwardStyleForTemporaryPolylineTraceName);
CHBTraceInfo setSplitPosForTemporaryPolylineTrace(setSplitPosForTemporaryPolylineTraceName);
CHBTraceInfo setMapViewtypeTrace(setMapViewtypeTraceName);
CHBTraceInfo deleteImageInstanceGroupTrace(deleteImageInstanceGroupTraceName);
CHBTraceInfo deleteAllImageInstanceGroupsTrace(deleteAllImageInstanceGroupsTraceName);
CHBTraceInfo setPhaseForTemporaryPolylineTrace(setPhaseForTemporaryPolylineTraceName);
CHBTraceInfo filterInvalidTilesTrace(filterInvalidTilesTraceName);
