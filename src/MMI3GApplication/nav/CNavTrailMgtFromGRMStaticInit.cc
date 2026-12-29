/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestHRI_TrailStoreMetaInfoTrace=0x081f5ba4 _GLOBAL__I_requestHRI_TrailStoreMetaInfoTrace=0x081f5b88 _Z41__static_initialization_and_destruction_0ii=0x081f59c0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 forwardRequestTrace=0x09a76b3c navCoreRingSpeicher=0x09a76afc readHRI_TrailDeleteTrace=0x09a76b0c readHRI_TrailStoreMetaInfoTrace=0x09a76b24 readHRI_TrailVisibilityTrace=0x09a76b18 readRingSpeicherTrace=0x09a76b30 requestHRI_TrailDeleteTrace=0x09a76b54 requestHRI_TrailStoreMetaInfoTrace=0x09a76b6c requestHRI_TrailVisibilityTrace=0x09a76b60 storeDataInRingspeicherTrace=0x09a76b48 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09416ec4");
extern const char requestHRI_TrailVisibilityTraceName[] __asm__("s_09416f14");
extern const char requestHRI_TrailDeleteTraceName[] __asm__("s_09416f60");
extern const char storeDataInRingspeicherTraceName[] __asm__("s_09416fa8");
extern const char forwardRequestTraceName[] __asm__("s_09416ff0");
extern const char readRingSpeicherTraceName[] __asm__("s_09417030");
extern const char readHRI_TrailStoreMetaInfoTraceName[] __asm__("s_09417074");
extern const char readHRI_TrailVisibilityTraceName[] __asm__("s_094170c0");
extern const char readHRI_TrailDeleteTraceName[] __asm__("s_09417108");
int callback() __asm__("FUN_081fc10c");
int callback2() __asm__("FUN_081fc120");

CHBTraceInfo requestHRI_TrailStoreMetaInfoTrace(requestHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo requestHRI_TrailVisibilityTrace(requestHRI_TrailVisibilityTraceName);
CHBTraceInfo requestHRI_TrailDeleteTrace(requestHRI_TrailDeleteTraceName);
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo forwardRequestTrace(forwardRequestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readHRI_TrailStoreMetaInfoTrace(readHRI_TrailStoreMetaInfoTraceName);
CHBTraceInfo readHRI_TrailVisibilityTrace(readHRI_TrailVisibilityTraceName);
CHBTraceInfo readHRI_TrailDeleteTrace(readHRI_TrailDeleteTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(callback, callback2);
