/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_notify_NextManeuverDistanceTrace=0x0856bf40 _GLOBAL__I_notify_NextManeuverDistanceTrace=0x0856bf24 _Z41__static_initialization_and_destruction_0ii=0x0856bca4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 notify_BlockRouteAcceptedTrace=0x09ce07c8 notify_ETC_MetricSystemTrace=0x09ce078c notify_FailedTrace=0x09ce07b0 notify_NextManeuverDescriptorTrace=0x09ce07d4 notify_NextManeuverDistanceTrace=0x09ce07e0 notify_RGNumberOfReachedDestinationsTrace=0x09ce0780 notify_RgActiveTrace=0x09ce07a4 notify_RmPersistentRouteTrace=0x09ce0798 notify_SetACLineCommandResultTrace=0x09ce07bc updatesTrace=0x09ce0774 */
#include "CHBTraceInfo.h"

extern const char notify_NextManeuverDistanceTraceName[] __asm__("s_09562230");
extern const char notify_NextManeuverDescriptorTraceName[] __asm__("s_0956226c");
extern const char notify_BlockRouteAcceptedTraceName[] __asm__("s_095622a8");
extern const char notify_SetACLineCommandResultTraceName[] __asm__("s_095622e0");
extern const char notify_FailedTraceName[] __asm__("s_0956231c");
extern const char notify_RgActiveTraceName[] __asm__("s_09562348");
extern const char notify_RmPersistentRouteTraceName[] __asm__("s_09562378");
extern const char notify_ETC_MetricSystemTraceName[] __asm__("s_095623b0");
extern const char notify_RGNumberOfReachedDestinationsTraceName[] __asm__("s_095623e8");
extern const char updatesTraceName[] __asm__("s_0956242c");

CHBTraceInfo notify_NextManeuverDistanceTrace(notify_NextManeuverDistanceTraceName);
CHBTraceInfo notify_NextManeuverDescriptorTrace(notify_NextManeuverDescriptorTraceName);
CHBTraceInfo notify_BlockRouteAcceptedTrace(notify_BlockRouteAcceptedTraceName);
CHBTraceInfo notify_SetACLineCommandResultTrace(notify_SetACLineCommandResultTraceName);
CHBTraceInfo notify_FailedTrace(notify_FailedTraceName);
CHBTraceInfo notify_RgActiveTrace(notify_RgActiveTraceName);
CHBTraceInfo notify_RmPersistentRouteTrace(notify_RmPersistentRouteTraceName);
CHBTraceInfo notify_ETC_MetricSystemTrace(notify_ETC_MetricSystemTraceName);
CHBTraceInfo notify_RGNumberOfReachedDestinationsTrace(notify_RGNumberOfReachedDestinationsTraceName);
CHBTraceInfo updatesTrace(updatesTraceName);
