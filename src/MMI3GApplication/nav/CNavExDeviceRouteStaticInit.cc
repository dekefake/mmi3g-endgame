/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestRI_GetRouteSectionsTrace=0x08e24168 _GLOBAL__I_requestRI_GetRouteSectionsTrace=0x08e2414c _Z41__static_initialization_and_destruction_0ii=0x08e23f40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestGDT_VisibilityTrace=0x09d10910 requestRI_GetRouteSectionsTrace=0x09d1094c requestRP_DeviationCalculateTrace=0x09d1091c requestRP_DeviationSegmentsGetTrace=0x09d10928 requestRoute_ChangeRouteOptionsTrace=0x09d10934 requestRoute_NewTripTrace=0x09d10940 responseGDT_VisibilityTrace=0x09d108d4 responseRI_GetRouteSectionsTrace=0x09d108f8 responseRI_RouteSectionChangedTrace=0x09d108ec responseRP_DeviationSegmentsGetTrace=0x09d108e0 responseRoute_GetTripDefinitionTrace=0x09d10904 */
#include "CHBTraceInfo.h"

extern const char requestRI_GetRouteSectionsTraceName[] __asm__("s_09863d4c");
extern const char requestRoute_NewTripTraceName[] __asm__("s_09863d94");
extern const char requestRoute_ChangeRouteOptionsTraceName[] __asm__("s_09863dd4");
extern const char requestRP_DeviationSegmentsGetTraceName[] __asm__("s_09863e20");
extern const char requestRP_DeviationCalculateTraceName[] __asm__("s_09863e6c");
extern const char requestGDT_VisibilityTraceName[] __asm__("s_09863eb4");
extern const char responseRoute_GetTripDefinitionTraceName[] __asm__("s_09863ef4");
extern const char responseRI_GetRouteSectionsTraceName[] __asm__("s_09863f40");
extern const char responseRI_RouteSectionChangedTraceName[] __asm__("s_09863f88");
extern const char responseRP_DeviationSegmentsGetTraceName[] __asm__("s_09863fd4");
extern const char responseGDT_VisibilityTraceName[] __asm__("s_09864020");

CHBTraceInfo requestRI_GetRouteSectionsTrace(requestRI_GetRouteSectionsTraceName);
CHBTraceInfo requestRoute_NewTripTrace(requestRoute_NewTripTraceName);
CHBTraceInfo requestRoute_ChangeRouteOptionsTrace(requestRoute_ChangeRouteOptionsTraceName);
CHBTraceInfo requestRP_DeviationSegmentsGetTrace(requestRP_DeviationSegmentsGetTraceName);
CHBTraceInfo requestRP_DeviationCalculateTrace(requestRP_DeviationCalculateTraceName);
CHBTraceInfo requestGDT_VisibilityTrace(requestGDT_VisibilityTraceName);
CHBTraceInfo responseRoute_GetTripDefinitionTrace(responseRoute_GetTripDefinitionTraceName);
CHBTraceInfo responseRI_GetRouteSectionsTrace(responseRI_GetRouteSectionsTraceName);
CHBTraceInfo responseRI_RouteSectionChangedTrace(responseRI_RouteSectionChangedTraceName);
CHBTraceInfo responseRP_DeviationSegmentsGetTrace(responseRP_DeviationSegmentsGetTraceName);
CHBTraceInfo responseGDT_VisibilityTrace(responseGDT_VisibilityTraceName);
