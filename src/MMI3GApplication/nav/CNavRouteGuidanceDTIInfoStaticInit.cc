/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRingSpeicherTrace=0x081f05a0 _GLOBAL__I_readRingSpeicherTrace=0x081f0584 _Z41__static_initialization_and_destruction_0ii=0x081f04c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 navCoreRingSpeicher=0x09a768f0 readDTI_DistanceTimeToNextDestinationExTrace=0x09a76900 readRingSpeicherTrace=0x09a7690c */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char readRingSpeicherTraceName[] __asm__("s_09414fb4");
extern const char readDTI_DistanceTimeToNextDestinationExTraceName[] __asm__("s_09414ffc");
int callback() __asm__("FUN_081fcb90");
int callback2() __asm__("FUN_081fcb74");

CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readDTI_DistanceTimeToNextDestinationExTrace(readDTI_DistanceTimeToNextDestinationExTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
