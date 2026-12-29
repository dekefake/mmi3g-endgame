/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081e6a5c _GLOBAL__I_moduleVersion=0x081e6a40 _Z41__static_initialization_and_destruction_0ii=0x081e683c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 moduleVersion=0x09a76558 navCoreRingSpeicher=0x09a76518 processEventTrace=0x09a76540 readMRD_GetSegmentsTrace=0x09a76528 readRingSpeicherTrace=0x09a76534 storeDataInRingspeicherTrace=0x09a7654c */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char storeDataInRingspeicherTraceName[] __asm__("s_09411724");
extern const char processEventTraceName[] __asm__("s_09411774");
extern const char readRingSpeicherTraceName[] __asm__("s_094117b8");
extern const char readMRD_GetSegmentsTraceName[] __asm__("s_09411800");
const char *implVersion() __asm__("FUN_081e6b74");
int readRing() __asm__("FUN_081fca08");
int readRing2() __asm__("FUN_081fc9ec");

const char *moduleVersion = implVersion();
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readMRD_GetSegmentsTrace(readMRD_GetSegmentsTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
