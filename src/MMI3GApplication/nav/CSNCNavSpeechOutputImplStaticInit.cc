/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081f0eb0 _GLOBAL__I_moduleVersion=0x081f0e94 _Z41__static_initialization_and_destruction_0ii=0x081f0d94 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 moduleVersion=0x09a76954 navCoreRingSpeicher=0x09a7692c navCoreRingSpeicher2=0x09a7691c readRingSpeicherTrace=0x09a7693c requestRG_VoiceAdviceTrace=0x09a76948 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestRG_VoiceAdviceTraceName[] __asm__("s_09415230");
extern const char readRingSpeicherTraceName[] __asm__("s_0941527c");
const char *implVersion() __asm__("FUN_081f0ecc");
int readRing() __asm__("FUN_081fcc00");
int readRing2() __asm__("FUN_081fcbe4");
int readRing3() __asm__("FUN_081fcb58");
int readRing4() __asm__("FUN_081fcb3c");

const char *moduleVersion = implVersion();
CHBTraceInfo requestRG_VoiceAdviceTrace(requestRG_VoiceAdviceTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
CNavCoreRingSpeicher navCoreRingSpeicher2(readRing3, readRing4);
