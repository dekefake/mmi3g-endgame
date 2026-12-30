/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGMapIZIntersection_readIntersectionTrace=0x08d5a728 _GLOBAL__I_cGMapIZIntersection_readIntersectionTrace=0x08d5a70c _Z41__static_initialization_and_destruction_0ii=0x08d5a5bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN16CGManeuverStreetC1Ev=0x08d57904 cGMapIZIntersection_calculateDrawableRouteTrace=0x09d0f3a0 cGMapIZIntersection_calculateTransformationUsingInOutVectorTrace=0x09d0f3ac cGMapIZIntersection_calculateTransformationV2Trace=0x09d0f3b8 cGMapIZIntersection_getNumberOfLanesTrace=0x09d0f394 cGMapIZIntersection_readIntersectionTrace=0x09d0f3c4 cGMapIZVector_printDBGTrace=0x09d0f388 gManeuverStreet=0x09d0f364 */
#include "CHBTraceInfo.h"

class CGManeuverStreet {
public:
    CGManeuverStreet();
    ~CGManeuverStreet() {}

private:
    int m_data[9];
};

extern const char cGMapIZIntersection_readIntersectionTraceName[] __asm__("s_0983abf0");
extern const char cGMapIZIntersection_calculateTransformationV2TraceName[] __asm__("s_0983ac28");
extern const char cGMapIZIntersection_calculateTransformationUsingInOutVectorTraceName[] __asm__("s_0983ac68");
extern const char cGMapIZIntersection_calculateDrawableRouteTraceName[] __asm__("s_0983acb8");
extern const char cGMapIZIntersection_getNumberOfLanesTraceName[] __asm__("s_0983acf4");
extern const char cGMapIZVector_printDBGTraceName[] __asm__("s_0983ad2c");

CHBTraceInfo cGMapIZIntersection_readIntersectionTrace(cGMapIZIntersection_readIntersectionTraceName);
CHBTraceInfo cGMapIZIntersection_calculateTransformationV2Trace(cGMapIZIntersection_calculateTransformationV2TraceName);
CHBTraceInfo cGMapIZIntersection_calculateTransformationUsingInOutVectorTrace(cGMapIZIntersection_calculateTransformationUsingInOutVectorTraceName);
CHBTraceInfo cGMapIZIntersection_calculateDrawableRouteTrace(cGMapIZIntersection_calculateDrawableRouteTraceName);
CHBTraceInfo cGMapIZIntersection_getNumberOfLanesTrace(cGMapIZIntersection_getNumberOfLanesTraceName);
CHBTraceInfo cGMapIZVector_printDBGTrace(cGMapIZVector_printDBGTraceName);
CGManeuverStreet gManeuverStreet;
