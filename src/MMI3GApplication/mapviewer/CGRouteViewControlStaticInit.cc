/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_zoomToRoutesTrace=0x09340f20 _GLOBAL__I_zoomToRoutesTrace=0x09340f04 _Z41__static_initialization_and_destruction_0ii=0x09340d68 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getRouteDataTrace=0x09d8a9e8 interpretDescriptorsTrace=0x09d8aa0c interpretRouteCardTrace=0x09d8aa00 interpretRouteSegmentCardTrace=0x09d8a9f4 logDescriptorsTrace=0x09d8a9dc setRouteAttributesTrace=0x09d8aa18 zoomToRoutesTrace=0x09d8aa24 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char zoomToRoutesTraceName[] __asm__("s_09a115ec");
extern const char setRouteAttributesTraceName[] __asm__("s_09a11624");
extern const char interpretDescriptorsTraceName[] __asm__("s_09a11664");
extern const char interpretRouteCardTraceName[] __asm__("s_09a116a4");
extern const char interpretRouteSegmentCardTraceName[] __asm__("s_09a116e4");
extern const char getRouteDataTraceName[] __asm__("s_09a11728");
extern const char logDescriptorsTraceName[] __asm__("s_09a11760");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo zoomToRoutesTrace(zoomToRoutesTraceName);
CHBTraceInfo setRouteAttributesTrace(setRouteAttributesTraceName);
CHBTraceInfo interpretDescriptorsTrace(interpretDescriptorsTraceName);
CHBTraceInfo interpretRouteCardTrace(interpretRouteCardTraceName);
CHBTraceInfo interpretRouteSegmentCardTrace(interpretRouteSegmentCardTraceName);
CHBTraceInfo getRouteDataTrace(getRouteDataTraceName);
CHBTraceInfo logDescriptorsTrace(logDescriptorsTraceName);
