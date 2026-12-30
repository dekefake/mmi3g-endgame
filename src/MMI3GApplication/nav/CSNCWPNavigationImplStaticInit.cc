/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x081f76dc _GLOBAL__I_moduleVersion=0x081f76c0 _Z41__static_initialization_and_destruction_0ii=0x081f7284 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 forwardRequestTrace=0x09a76c24 moduleVersion=0x09a76c9c nYITrace=0x09a76c3c navCoreRingSpeicher=0x09a76b78 readRingSpeicherTrace=0x09a76c18 readWP_ErrorTrace=0x09a76b88 readWP_TrackInfoTrace=0x09a76bac readWP_TrackpointDataCleanTrace=0x09a76be8 readWP_TrackpointDataGetTrace=0x09a76c0c readWP_TrackpointLatestTrace=0x09a76ba0 readWP_TrackpointMemoryUtilizationTrace=0x09a76bd0 readWP_TrackpointModeTrace=0x09a76b94 readWP_TrackpointNavigationDataGetTrace=0x09a76c00 readWP_TrackpointSetOperatingModeTrace=0x09a76bdc readWP_TrackpointUpdateTrace=0x09a76bb8 readWP_WayPointCleanAttributeTrace=0x09a76bc4 readWP_WayPointCreateTrace=0x09a76bf4 requestWP_TrackpointDataCleanTrace=0x09a76c78 requestWP_TrackpointDataGetTrace=0x09a76c90 requestWP_TrackpointMemoryUtilizationTrace=0x09a76c54 requestWP_TrackpointNavigationDataGetTrace=0x09a76c48 requestWP_TrackpointSetOperatingModeTrace=0x09a76c6c requestWP_WayPointCleanAttributeTrace=0x09a76c60 requestWP_WayPointCreateTrace=0x09a76c84 storeDataInRingspeicherTrace=0x09a76c30 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char requestWP_TrackpointDataGetTraceName[] __asm__("s_0941781c");
extern const char requestWP_WayPointCreateTraceName[] __asm__("s_0941786c");
extern const char requestWP_TrackpointDataCleanTraceName[] __asm__("s_094178b8");
extern const char requestWP_TrackpointSetOperatingModeTraceName[] __asm__("s_09417908");
extern const char requestWP_WayPointCleanAttributeTraceName[] __asm__("s_09417960");
extern const char requestWP_TrackpointMemoryUtilizationTraceName[] __asm__("s_094179b4");
extern const char requestWP_TrackpointNavigationDataGetTraceName[] __asm__("s_09417a0c");
extern const char nYITraceName[] __asm__("s_09417a64");
extern const char storeDataInRingspeicherTraceName[] __asm__("s_09417a9c");
extern const char forwardRequestTraceName[] __asm__("s_09417ae8");
extern const char readRingSpeicherTraceName[] __asm__("s_09417b28");
extern const char readWP_TrackpointDataGetTraceName[] __asm__("s_09417b6c");
extern const char readWP_TrackpointNavigationDataGetTraceName[] __asm__("s_09417bb8");
extern const char readWP_WayPointCreateTraceName[] __asm__("s_09417c0c");
extern const char readWP_TrackpointDataCleanTraceName[] __asm__("s_09417c54");
extern const char readWP_TrackpointSetOperatingModeTraceName[] __asm__("s_09417ca0");
extern const char readWP_TrackpointMemoryUtilizationTraceName[] __asm__("s_09417cf4");
extern const char readWP_WayPointCleanAttributeTraceName[] __asm__("s_09417d48");
extern const char readWP_TrackpointUpdateTraceName[] __asm__("s_09417d98");
extern const char readWP_TrackInfoTraceName[] __asm__("s_09417de4");
extern const char readWP_TrackpointLatestTraceName[] __asm__("s_09417e28");
extern const char readWP_TrackpointModeTraceName[] __asm__("s_09417e74");
extern const char readWP_ErrorTraceName[] __asm__("s_09417ebc");
const char *implVersion() __asm__("FUN_081f76f8");
int readRing() __asm__("FUN_081fca5c");
int readRing2() __asm__("FUN_081fca40");

const char *moduleVersion = implVersion();
CHBTraceInfo requestWP_TrackpointDataGetTrace(requestWP_TrackpointDataGetTraceName);
CHBTraceInfo requestWP_WayPointCreateTrace(requestWP_WayPointCreateTraceName);
CHBTraceInfo requestWP_TrackpointDataCleanTrace(requestWP_TrackpointDataCleanTraceName);
CHBTraceInfo requestWP_TrackpointSetOperatingModeTrace(requestWP_TrackpointSetOperatingModeTraceName);
CHBTraceInfo requestWP_WayPointCleanAttributeTrace(requestWP_WayPointCleanAttributeTraceName);
CHBTraceInfo requestWP_TrackpointMemoryUtilizationTrace(requestWP_TrackpointMemoryUtilizationTraceName);
CHBTraceInfo requestWP_TrackpointNavigationDataGetTrace(requestWP_TrackpointNavigationDataGetTraceName);
CHBTraceInfo nYITrace(nYITraceName);
CHBTraceInfo storeDataInRingspeicherTrace(storeDataInRingspeicherTraceName);
CHBTraceInfo forwardRequestTrace(forwardRequestTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readWP_TrackpointDataGetTrace(readWP_TrackpointDataGetTraceName);
CHBTraceInfo readWP_TrackpointNavigationDataGetTrace(readWP_TrackpointNavigationDataGetTraceName);
CHBTraceInfo readWP_WayPointCreateTrace(readWP_WayPointCreateTraceName);
CHBTraceInfo readWP_TrackpointDataCleanTrace(readWP_TrackpointDataCleanTraceName);
CHBTraceInfo readWP_TrackpointSetOperatingModeTrace(readWP_TrackpointSetOperatingModeTraceName);
CHBTraceInfo readWP_TrackpointMemoryUtilizationTrace(readWP_TrackpointMemoryUtilizationTraceName);
CHBTraceInfo readWP_WayPointCleanAttributeTrace(readWP_WayPointCleanAttributeTraceName);
CHBTraceInfo readWP_TrackpointUpdateTrace(readWP_TrackpointUpdateTraceName);
CHBTraceInfo readWP_TrackInfoTrace(readWP_TrackInfoTraceName);
CHBTraceInfo readWP_TrackpointLatestTrace(readWP_TrackpointLatestTraceName);
CHBTraceInfo readWP_TrackpointModeTrace(readWP_TrackpointModeTraceName);
CHBTraceInfo readWP_ErrorTrace(readWP_ErrorTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(readRing, readRing2);
