/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_notify_CarPositionIndexTrace=0x0856cb90 _GLOBAL__I_notify_CarPositionIndexTrace=0x0856cb74 _Z41__static_initialization_and_destruction_0ii=0x0856c918 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 internal_boltToCarPosTrace=0x09ce07ec internal_selectNextSegmentTrace=0x09ce0810 internal_selectPreviousSegmentTrace=0x09ce0804 internal_startOfSelectionTrace=0x09ce081c internal_startRouteBrowsingTrace=0x09ce07f8 notify_CarPositionIndexTrace=0x09ce087c notify_SegmentDescriptionListTrace=0x09ce084c notify_SelRangeLengthTrace=0x09ce0858 notify_SelecedIndexTrace=0x09ce0870 notify_SelectedRangeTrace=0x09ce0864 response_ResultTrace=0x09ce0828 response_SelectSegmentResponseTrace=0x09ce0834 response_SetSegmentationLevelResultTrace=0x09ce0840 */
#include "CHBTraceInfo.h"

extern const char notify_CarPositionIndexTraceName[] __asm__("s_095628c0");
extern const char notify_SelecedIndexTraceName[] __asm__("s_095628fc");
extern const char notify_SelectedRangeTraceName[] __asm__("s_09562934");
extern const char notify_SelRangeLengthTraceName[] __asm__("s_09562970");
extern const char notify_SegmentDescriptionListTraceName[] __asm__("s_095629ac");
extern const char response_SetSegmentationLevelResultTraceName[] __asm__("s_095629f0");
extern const char response_SelectSegmentResponseTraceName[] __asm__("s_09562a38");
extern const char response_ResultTraceName[] __asm__("s_09562a7c");
extern const char internal_startOfSelectionTraceName[] __asm__("s_09562ab0");
extern const char internal_selectNextSegmentTraceName[] __asm__("s_09562af0");
extern const char internal_selectPreviousSegmentTraceName[] __asm__("s_09562b30");
extern const char internal_startRouteBrowsingTraceName[] __asm__("s_09562b74");
extern const char internal_boltToCarPosTraceName[] __asm__("s_09562bb4");

CHBTraceInfo notify_CarPositionIndexTrace(notify_CarPositionIndexTraceName);
CHBTraceInfo notify_SelecedIndexTrace(notify_SelecedIndexTraceName);
CHBTraceInfo notify_SelectedRangeTrace(notify_SelectedRangeTraceName);
CHBTraceInfo notify_SelRangeLengthTrace(notify_SelRangeLengthTraceName);
CHBTraceInfo notify_SegmentDescriptionListTrace(notify_SegmentDescriptionListTraceName);
CHBTraceInfo response_SetSegmentationLevelResultTrace(response_SetSegmentationLevelResultTraceName);
CHBTraceInfo response_SelectSegmentResponseTrace(response_SelectSegmentResponseTraceName);
CHBTraceInfo response_ResultTrace(response_ResultTraceName);
CHBTraceInfo internal_startOfSelectionTrace(internal_startOfSelectionTraceName);
CHBTraceInfo internal_selectNextSegmentTrace(internal_selectNextSegmentTraceName);
CHBTraceInfo internal_selectPreviousSegmentTrace(internal_selectPreviousSegmentTraceName);
CHBTraceInfo internal_startRouteBrowsingTrace(internal_startRouteBrowsingTraceName);
CHBTraceInfo internal_boltToCarPosTrace(internal_boltToCarPosTraceName);
