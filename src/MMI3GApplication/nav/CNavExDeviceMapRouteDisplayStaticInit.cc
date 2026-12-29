/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestMRD_GetSegmentsTrace=0x08e24dbc _GLOBAL__I_requestMRD_GetSegmentsTrace=0x08e24da0 _Z41__static_initialization_and_destruction_0ii=0x08e24cf0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestMRD_GetSegmentsTrace=0x09d10988 responseMRD_GetSegmentsTrace=0x09d1097c responseMRD_SegmentChangedTrace=0x09d10970 */
#include "CHBTraceInfo.h"

extern const char requestMRD_GetSegmentsTraceName[] __asm__("s_098642fc");
extern const char responseMRD_GetSegmentsTraceName[] __asm__("s_09864348");
extern const char responseMRD_SegmentChangedTraceName[] __asm__("s_09864394");

CHBTraceInfo requestMRD_GetSegmentsTrace(requestMRD_GetSegmentsTraceName);
CHBTraceInfo responseMRD_GetSegmentsTrace(responseMRD_GetSegmentsTraceName);
CHBTraceInfo responseMRD_SegmentChangedTrace(responseMRD_SegmentChangedTraceName);
