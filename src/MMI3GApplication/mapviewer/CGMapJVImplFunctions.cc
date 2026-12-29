/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CScaleListD1Ev=0x08111b1c _ZN10CNavGeoPosD1Ev=0x0834043a _ZN20CGMapRestrictionInfoC1Ev=0x08d66ca8 _ZN14CMapTypeScalesC1Ev=0x08d67638 */
class CHBTraceArg;

class CGMapJctProxy {
public:
    void setSize(int, int) __asm__("FUN_08d247a4");
};

class CGMapViewerJVProxy : public CGMapJctProxy {
public:
    void setEnabled(unsigned char) __asm__("FUN_08d24960");
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CGMapRestrictionInfoList {
public:
    void clear() __asm__("FUN_081196b4");
};

class CNavGeoPos {
public:
    ~CNavGeoPos();

    int m_pad[4];
};

class CGMapRestrictionInfo {
public:
    CGMapRestrictionInfo();

    int m_pad;
    CNavGeoPos m_navGeoPos;
};

class CMapTypeScalesList {
public:
    void clear() __asm__("FUN_08120f00");
};

class CScaleList {
public:
    ~CScaleList();

    int m_pad[6];
};

class CMapTypeScales {
public:
    CMapTypeScales();

    int m_pad;
    CScaleList m_scaleList;
};

extern CHBTraceArg g_traceArg3 __asm__("d_09a6c25c");
extern CHBTraceArg g_traceArg2 __asm__("d_09a6c26c");
extern CHBTraceCommand g_traceCommand2 __asm__("d_09a6c27c");
extern CHBTraceArg g_traceArg __asm__("d_09a6c2a0");
extern CHBTraceCommand g_traceCommand __asm__("d_09a6c2b0");
extern const char sMapJV[] __asm__("s_093e0554");

void resize(CGMapRestrictionInfoList *, int, CGMapRestrictionInfo *) __asm__("FUN_08119634");
void resize2(CMapTypeScalesList *, int, CMapTypeScales *) __asm__("FUN_08120e80");
CGMapViewerJVProxy *getMapViewerJVProxy(const char *) __asm__("FUN_08d245d8");
int handleMapViewerJVSelectConfiguration() __asm__("FUN_080ba6a0");
int handleMapViewerJVSetPosition() __asm__("FUN_080ba6f4");

int handleMapViewerJVSelectConfiguration()
{
    int value = 0;
    CGMapViewerJVProxy *mapViewerJVProxy = getMapViewerJVProxy(sMapJV);
    g_traceCommand.getArg(g_traceArg, value);
    if (mapViewerJVProxy)
        mapViewerJVProxy->setEnabled(value);
    return 0;
}

int handleMapViewerJVSetPosition()
{
    int value = 0;
    int value2 = 0;
    CGMapViewerJVProxy *mapViewerJVProxy = getMapViewerJVProxy(sMapJV);
    g_traceCommand2.getArg(g_traceArg2, value);
    g_traceCommand2.getArg(g_traceArg3, value2);
    if (mapViewerJVProxy)
        mapViewerJVProxy->setSize(value, value2);
    return 0;
}

void CGMapRestrictionInfoList::clear()
{
    CGMapRestrictionInfo mapRestrictionInfo;
    resize(this, 0, &mapRestrictionInfo);
}

void CMapTypeScalesList::clear()
{
    CMapTypeScales mapTypeScales;
    resize2(this, 0, &mapTypeScales);
}
