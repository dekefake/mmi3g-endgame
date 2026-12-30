/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081e91e8 _GLOBAL__I_moduleVersion=0x081e91cc _Z41__static_initialization_and_destruction_0ii=0x081e90f8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 moduleVersion=0x09a7664c navCoreRingSpeicher=0x09a76624 readRingSpeicherTrace=0x09a76640 requestNavUpdateIdleModeTrace=0x09a76634 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char readRingSpeicherTraceName[] __asm__("s_0941264c");
extern const char requestNavUpdateIdleModeTraceName[] __asm__("s_0941268c");
const char *implVersion() __asm__("FUN_081e9204");
int readRing() __asm__("FUN_081fcb58");
int readRing2() __asm__("FUN_081fcb3c");

const char *moduleVersion = implVersion();
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo requestNavUpdateIdleModeTrace(requestNavUpdateIdleModeTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
