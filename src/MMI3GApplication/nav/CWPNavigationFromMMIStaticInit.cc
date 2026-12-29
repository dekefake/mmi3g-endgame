/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWP_DistanceTimeToWaypointTrace=0x081f8b14 _GLOBAL__I_requestWP_DistanceTimeToWaypointTrace=0x081f8af8 _Z41__static_initialization_and_destruction_0ii=0x081f896c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 forwardRequestTrace=0x09a76cfc navCoreRingSpeicher=0x09a76cc8 readRingSpeicherTrace=0x09a76cf0 readWP_DistanceTimeToWaypointTrace=0x09a76ce4 readWP_GetCapabilitiesTrace=0x09a76cd8 requestWP_DistanceTimeToWaypointTrace=0x09a76d20 requestWP_GetCapabilitiesTrace=0x09a76d14 storeDataInRingspeicherTrace=0x09a76d08 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestWP_DistanceTimeToWaypointTraceName[] __asm__("s_09418590");
extern const char requestWP_GetCapabilitiesTraceName[] __asm__("s_094185e4");
extern const char storeDataInRingspeicherTraceName[] __asm__("s_09418630");
extern const char forwardRequestTraceName[] __asm__("s_0941867c");
extern const char readRingSpeicherTraceName[] __asm__("s_094186bc");
extern const char readWP_DistanceTimeToWaypointTraceName[] __asm__("s_09418700");
extern const char readWP_GetCapabilitiesTraceName[] __asm__("s_09418750");
int callback() __asm__("FUN_081fcc00");
int callback2() __asm__("FUN_081fcbe4");

CHBTraceInfo requestWP_DistanceTimeToWaypointTrace(requestWP_DistanceTimeToWaypointTraceName);
CHBTraceInfo requestWP_GetCapabilitiesTrace(requestWP_GetCapabilitiesTraceName);
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo forwardRequestTrace(forwardRequestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readWP_DistanceTimeToWaypointTrace(readWP_DistanceTimeToWaypointTraceName);
CHBTraceInfo readWP_GetCapabilitiesTrace(readWP_GetCapabilitiesTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
