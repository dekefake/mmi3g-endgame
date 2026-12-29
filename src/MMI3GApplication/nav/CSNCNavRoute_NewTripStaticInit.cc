/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_newTrip_requestRoute_NewTripTrace=0x081eb17c _GLOBAL__I_newTrip_requestRoute_NewTripTrace=0x081eb160 _Z41__static_initialization_and_destruction_0ii=0x081eb018 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 navCoreRingSpeicher=0x09a76700 newTrip_readErrorRoute_NewTripTrace=0x09a76710 newTrip_readRingSpeicherTrace=0x09a76728 newTrip_readRoute_NewTripTrace=0x09a7671c newTrip_requestRoute_NewTripTrace=0x09a76740 newTrip_writeRoute_NewTripTrace=0x09a76734 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char newTrip_requestRoute_NewTripTraceName[] __asm__("s_09413218");
extern const char newTrip_writeRoute_NewTripTraceName[] __asm__("s_09413260");
extern const char newTrip_readRingSpeicherTraceName[] __asm__("s_094132a4");
extern const char newTrip_readRoute_NewTripTraceName[] __asm__("s_094132e8");
extern const char newTrip_readErrorRoute_NewTripTraceName[] __asm__("s_0941332c");
int callback() __asm__("FUN_081fc0e4");
int callback2() __asm__("FUN_081fc0f8");

CHBTraceInfo newTrip_requestRoute_NewTripTrace(newTrip_requestRoute_NewTripTraceName);
CHBTraceInfo newTrip_writeRoute_NewTripTrace(newTrip_writeRoute_NewTripTraceName);
CHBTraceInfo newTrip_readRingSpeicherTrace(newTrip_readRingSpeicherTraceName);
CHBTraceInfo newTrip_readRoute_NewTripTrace(newTrip_readRoute_NewTripTraceName);
CHBTraceInfo newTrip_readErrorRoute_NewTripTrace(newTrip_readErrorRoute_NewTripTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
