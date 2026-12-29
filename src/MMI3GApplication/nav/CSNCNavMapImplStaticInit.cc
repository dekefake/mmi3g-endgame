/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081e5b44 _GLOBAL__I_moduleVersion=0x081e5b28 _Z41__static_initialization_and_destruction_0ii=0x081e5840 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 moduleVersion=0x09a7650c navCoreRingSpeicher=0x09a764c0 readIntersectionZoomDescriptionTrace=0x09a764dc readRingSpeicherTrace=0x09a764e8 requestIZ_DistanceToManeuverIdTrace=0x09a76500 requestIntersectionDescriptionTrace=0x09a764f4 sendIsMapCallBackFunctionsTrace=0x09a764d0 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestIZ_DistanceToManeuverIdTraceName[] __asm__("s_09411278");
extern const char requestIntersectionDescriptionTraceName[] __asm__("s_094112c4");
extern const char readRingSpeicherTraceName[] __asm__("s_09411310");
extern const char readIntersectionZoomDescriptionTraceName[] __asm__("s_0941134c");
extern const char sendIsMapCallBackFunctionsTraceName[] __asm__("s_09411398");
const char *implVersion() __asm__("FUN_081e5d04");
int readRing() __asm__("FUN_081fcae8");
int readRing2() __asm__("FUN_081fcacc");

const char *moduleVersion = implVersion();
CHBTraceInfo requestIZ_DistanceToManeuverIdTrace(requestIZ_DistanceToManeuverIdTraceName);
CHBTraceInfo requestIntersectionDescriptionTrace(requestIntersectionDescriptionTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readIntersectionZoomDescriptionTrace(readIntersectionZoomDescriptionTraceName);
CHBTraceInfo sendIsMapCallBackFunctionsTrace(sendIsMapCallBackFunctionsTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
