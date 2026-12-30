/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081b6708 _GLOBAL__I_moduleVersion=0x081b66ec _Z41__static_initialization_and_destruction_0ii=0x081b6550 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 moduleVersion=0x09a75e34 navCoreRingSpeicher=0x09a75e0c processEventTrace=0x09a75e28 writeRingSpeicherTrace=0x09a75e1c */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char processEventTraceName[] __asm__("s_09409fec");
extern const char writeRingSpeicherTraceName[] __asm__("s_0940a038");
const char *implVersion() __asm__("FUN_081b6724");
int ringAddress() __asm__("FUN_081fc134");
int ringAddress2() __asm__("FUN_081fc148");

const char *moduleVersion = implVersion();
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo writeRingSpeicherTrace(writeRingSpeicherTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(ringAddress, ringAddress2);
