/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cSNCNavRouteImpl_requestRoute_KillRouteTrace=0x081ea644 _GLOBAL__I_cSNCNavRouteImpl_requestRoute_KillRouteTrace=0x081ea628 _Z41__static_initialization_and_destruction_0ii=0x081ea3a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherC1EPFvvES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 cNavRouteFromGRM_storeDataInGRMRingspeicherTrace=0x09a766c4 cSNCNavRouteImpl_readErrorTrace=0x09a766ac cSNCNavRouteImpl_readRingSpeicherTrace=0x09a766b8 cSNCNavRouteImpl_requestRG_StartGuidanceTrace=0x09a766e8 cSNCNavRouteImpl_requestRG_StopGuidanceTrace=0x09a766dc cSNCNavRouteImpl_requestRoute_ChangeRouteOptionsTrace=0x09a766d0 cSNCNavRouteImpl_requestRoute_KillRouteTrace=0x09a766f4 cSNCNavRouteImpl_sendRoute_KillRouteToNavCoreTrace=0x09a766a0 readRingSpeicher=0x09a76690 readRingSpeicher2=0x09a76680 readRingSpeicher3=0x09a76670 writeRingSpeicher=0x09a76660 writeRingSpeicher2=0x09a76650 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int (*read)(), int (*readNext)());
    CNavCoreRingSpeicher(void (*write)(), void (*writeNext)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

int readRing() __asm__("FUN_081fcc00");
int readRing2() __asm__("FUN_081fcbe4");
int readRing3() __asm__("FUN_081fcb58");
int readRing4() __asm__("FUN_081fcb3c");
int readRing5() __asm__("FUN_081fca08");
int readRing6() __asm__("FUN_081fc9ec");
void writeRing() __asm__("FUN_081fc0e4");
void writeRing2() __asm__("FUN_081fc0f8");
void writeRing3() __asm__("FUN_081fc10c");
void writeRing4() __asm__("FUN_081fc120");

extern const char cSNCNavRouteImpl_requestRoute_KillRouteTraceName[] __asm__("s_09412cd0");
extern const char cSNCNavRouteImpl_requestRG_StartGuidanceTraceName[] __asm__("s_09412d10");
extern const char cSNCNavRouteImpl_requestRG_StopGuidanceTraceName[] __asm__("s_09412d50");
extern const char cSNCNavRouteImpl_requestRoute_ChangeRouteOptionsTraceName[] __asm__("s_09412d90");
extern const char cNavRouteFromGRM_storeDataInGRMRingspeicherTraceName[] __asm__("s_09412dd8");
extern const char cSNCNavRouteImpl_readRingSpeicherTraceName[] __asm__("s_09412e1c");
extern const char cSNCNavRouteImpl_readErrorTraceName[] __asm__("s_09412e58");
extern const char cSNCNavRouteImpl_sendRoute_KillRouteToNavCoreTraceName[] __asm__("s_09412e8c");

CHBTraceInfo cSNCNavRouteImpl_requestRoute_KillRouteTrace(cSNCNavRouteImpl_requestRoute_KillRouteTraceName);
CHBTraceInfo cSNCNavRouteImpl_requestRG_StartGuidanceTrace(cSNCNavRouteImpl_requestRG_StartGuidanceTraceName);
CHBTraceInfo cSNCNavRouteImpl_requestRG_StopGuidanceTrace(cSNCNavRouteImpl_requestRG_StopGuidanceTraceName);
CHBTraceInfo cSNCNavRouteImpl_requestRoute_ChangeRouteOptionsTrace(cSNCNavRouteImpl_requestRoute_ChangeRouteOptionsTraceName);
CHBTraceInfo cNavRouteFromGRM_storeDataInGRMRingspeicherTrace(cNavRouteFromGRM_storeDataInGRMRingspeicherTraceName);
CHBTraceInfo cSNCNavRouteImpl_readRingSpeicherTrace(cSNCNavRouteImpl_readRingSpeicherTraceName);
CHBTraceInfo cSNCNavRouteImpl_readErrorTrace(cSNCNavRouteImpl_readErrorTraceName);
CHBTraceInfo cSNCNavRouteImpl_sendRoute_KillRouteToNavCoreTrace(cSNCNavRouteImpl_sendRoute_KillRouteToNavCoreTraceName);
CNavCoreRingSpeicher readRingSpeicher(readRing, readRing2);
CNavCoreRingSpeicher readRingSpeicher2(readRing3, readRing4);
CNavCoreRingSpeicher readRingSpeicher3(readRing5, readRing6);
CNavCoreRingSpeicher writeRingSpeicher(writeRing, writeRing2);
CNavCoreRingSpeicher writeRingSpeicher2(writeRing3, writeRing4);
