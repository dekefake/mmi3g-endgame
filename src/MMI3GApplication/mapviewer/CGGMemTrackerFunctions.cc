/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CFloatListC1ERS_=0x081129bc _ZN15CNavGeoPositionC1ERS_=0x08340424 _ZN20CGMapRestrictionInfoC1ER24CGMapRestrictionInfoData=0x08d66cd0 _ZN14CMapTypeScalesC1ER18CMapTypeScalesData=0x08d67664 */
class CGMapRestrictionInfoData;
class CHBTraceArg;
class CMapTypeScalesData;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CGGMemTracker {
public:
    void printMemoryUsage(int) __asm__("FUN_08cf71bc");
};

class CNavGeoPosition {
public:
    CNavGeoPosition(CNavGeoPosition &);
    CNavGeoPosition();
};

class CGMapRestrictionInfo {
public:
    CGMapRestrictionInfo(CGMapRestrictionInfoData &mapRestrictionInfoData);

    int m_value;
    CNavGeoPosition m_navGeoPosition;
    int m_pad;
    int m_value2;
    int m_value3;
};

class CFloatList {
public:
    CFloatList(CFloatList &);
    CFloatList();
};

class CMapTypeScales {
public:
    CMapTypeScales(CMapTypeScalesData &mapTypeScalesData);

    int m_value;
    CFloatList m_floatList;
    int m_pad[3];
    int m_value2;
    short m_value3;
};

class CGMapNameManager {
public:
    void printPlacedNames(int) __asm__("FUN_092867b0");
};

class CGMapRestrictionInfoData {
public:
    int m_value;
    CNavGeoPosition m_navGeoPosition;
    int m_pad;
    int m_value2;
    int m_value3;
};

class CMapTypeScalesData {
public:
    int m_value;
    CFloatList m_floatList;
    int m_pad[3];
    int m_value2;
    short m_value3;
};

extern CGMapNameManager *g_mapNameManager __asm__("d_09a5f2d8");
extern CGGMemTracker g_ggMemTracker __asm__("d_09d0b444");
extern CHBTraceArg g_traceArg __asm__("d_09d0b4e0");
extern CHBTraceCommand g_traceCommand __asm__("d_09d0b4f0");
extern CHBTraceArg g_traceArg2 __asm__("d_09d85b70");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09d85b80");

int handleMapViewerMemTrackPrintMemory() __asm__("FUN_08cf7470");
int handleMapViewerCommonNamingCGMapNameManagerPrintPlacedNames() __asm__("FUN_092867fc");

int handleMapViewerMemTrackPrintMemory()
{
    int value;
    g_traceCommand.getArg(g_traceArg, value);
    g_ggMemTracker.printMemoryUsage(value);
    return 0;
}

CGMapRestrictionInfo::CGMapRestrictionInfo(CGMapRestrictionInfoData &mapRestrictionInfoData)
    : m_value(mapRestrictionInfoData.m_value), m_navGeoPosition(mapRestrictionInfoData.m_navGeoPosition)
{
    m_value2 = mapRestrictionInfoData.m_value2;
    m_value3 = mapRestrictionInfoData.m_value3;
}

CMapTypeScales::CMapTypeScales(CMapTypeScalesData &mapTypeScalesData)
    : m_value(mapTypeScalesData.m_value), m_floatList(mapTypeScalesData.m_floatList)
{
    m_value2 = mapTypeScalesData.m_value2;
    m_value3 = mapTypeScalesData.m_value3;
}

int handleMapViewerCommonNamingCGMapNameManagerPrintPlacedNames()
{
    if (g_mapNameManager) {
        int value = 0;
        g_traceCommand2.getArg(g_traceArg2, value);
        g_mapNameManager->printPlacedNames(value);
    }
    return 0;
}
