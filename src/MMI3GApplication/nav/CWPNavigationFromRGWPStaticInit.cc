/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_checkRingSpeicherTrace=0x081f8320 _GLOBAL__I_checkRingSpeicherTrace=0x081f8304 _Z41__static_initialization_and_destruction_0ii=0x081f8184 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 checkRingSpeicherTrace=0x09a76cbc navCoreRingSpeicher=0x09a76ca0 readRingSpeicherTrace=0x09a76cb0 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char checkRingSpeicherTraceName[] __asm__("s_09418314");
extern const char readRingSpeicherTraceName[] __asm__("s_09418358");
int callback() __asm__("FUN_081fca24");

CHBTraceInfo checkRingSpeicherTrace(checkRingSpeicherTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(0, callback);
