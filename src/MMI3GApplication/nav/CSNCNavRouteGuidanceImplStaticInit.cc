/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestDTI_DistanceTimeToDestinationTrace=0x081ef258 _GLOBAL__I_requestDTI_DistanceTimeToDestinationTrace=0x081ef23c _Z41__static_initialization_and_destruction_0ii=0x081ef098 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 checkRingSpeicherTrace=0x09a76874 navCoreRingSpeicher=0x09a76858 readRingSpeicherTrace=0x09a76868 requestDTI_DistanceTimeToDestinationTrace=0x09a76880 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestDTI_DistanceTimeToDestinationTraceName[] __asm__("s_0941482c");
extern const char checkRingSpeicherTraceName[] __asm__("s_09414888");
extern const char readRingSpeicherTraceName[] __asm__("s_094148d0");
int callback() __asm__("FUN_081fcbc8");

CHBTraceInfo requestDTI_DistanceTimeToDestinationTrace(requestDTI_DistanceTimeToDestinationTraceName);
CHBTraceInfo checkRingSpeicherTrace(checkRingSpeicherTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(0, callback);
