/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestMRD_GetSegmentsTrace=0x08e2e14c _GLOBAL__I_requestMRD_GetSegmentsTrace=0x08e2e130 _Z41__static_initialization_and_destruction_0ii=0x08e2e080 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestMRD_GetSegmentsTrace=0x09d10e4c responseMRD_GetSegmentsTrace=0x09d10e40 responseMRD_SegmentChangedTrace=0x09d10e34 */
#include "CHBTraceInfo.h"

extern const char requestMRD_GetSegmentsTraceName[] __asm__("s_09867bf8");
extern const char responseMRD_GetSegmentsTraceName[] __asm__("s_09867c44");
extern const char responseMRD_SegmentChangedTraceName[] __asm__("s_09867c90");

CHBTraceInfo requestMRD_GetSegmentsTrace(requestMRD_GetSegmentsTraceName);
CHBTraceInfo responseMRD_GetSegmentsTrace(responseMRD_GetSegmentsTraceName);
CHBTraceInfo responseMRD_SegmentChangedTrace(responseMRD_SegmentChangedTraceName);
