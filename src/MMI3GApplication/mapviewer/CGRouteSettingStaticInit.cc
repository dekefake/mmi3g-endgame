/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSegmentTrace=0x09341d44 _GLOBAL__I_setSegmentTrace=0x09341d28 _Z41__static_initialization_and_destruction_0ii=0x09341c5c _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CGRouteSettingC1Ev=0x093411b4 _ZN20CGRouteSettingHolderC1Ev=0x09341720 _ZN20CGRouteSettingHolderD1Ev=0x09341474 mutex=0x09d8aa34 routeSetting=0x09d8aa3c routeSettingHolder=0x09d8aa30 setSegmentTrace=0x09d8aa54 */
#include "CHBTraceInfo.h"
#include "CHBMutex.h"

class CGRouteSetting {
public:
    CGRouteSetting();
    ~CGRouteSetting() {}

private:
    int m_data[6];
};

class CGRouteSettingHolder {
public:
    CGRouteSettingHolder();
    ~CGRouteSettingHolder();

private:
    int m_data;
};

extern const char setSegmentTraceName[] __asm__("s_09a117f0");

CHBTraceInfo setSegmentTrace(setSegmentTraceName);
CGRouteSetting routeSetting;
CHBMutexPair mutex(1, 0);
CGRouteSettingHolder routeSettingHolder;
