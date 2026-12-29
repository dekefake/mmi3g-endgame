/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081f5064 _GLOBAL__I_moduleVersion=0x081f5048 _Z41__static_initialization_and_destruction_0ii=0x081f4e90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 forwardRequestTrace=0x09a76ac8 moduleVersion=0x09a76af8 navCoreRingSpeicher=0x09a76a88 readRingSpeicherTrace=0x09a76abc readWP_ErrorTrace=0x09a76a98 readWP_RecordingTrace=0x09a76ab0 readWP_TrailStoreTrace=0x09a76aa4 requestWP_RecordingTrace=0x09a76aec requestWP_TrailStoreTrace=0x09a76ae0 storeDataInRingspeicherTrace=0x09a76ad4 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestWP_RecordingTraceName[] __asm__("s_09416a20");
extern const char requestWP_TrailStoreTraceName[] __asm__("s_09416a64");
extern const char storeDataInRingspeicherTraceName[] __asm__("s_09416aac");
extern const char forwardRequestTraceName[] __asm__("s_09416af4");
extern const char readRingSpeicherTraceName[] __asm__("s_09416b34");
extern const char readWP_RecordingTraceName[] __asm__("s_09416b78");
extern const char readWP_TrailStoreTraceName[] __asm__("s_09416bbc");
extern const char readWP_ErrorTraceName[] __asm__("s_09416c00");
const char *implVersion() __asm__("FUN_081f5080");
int readRing() __asm__("FUN_081fca5c");
int readRing2() __asm__("FUN_081fca40");

const char *moduleVersion = implVersion();
CHBTraceInfo requestWP_RecordingTrace(requestWP_RecordingTraceName);
CHBTraceInfo requestWP_TrailStoreTrace(requestWP_TrailStoreTraceName);
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo forwardRequestTrace(forwardRequestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readWP_RecordingTrace(readWP_RecordingTraceName);
CHBTraceInfo readWP_TrailStoreTrace(readWP_TrailStoreTraceName);
CHBTraceInfo readWP_ErrorTrace(readWP_ErrorTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
