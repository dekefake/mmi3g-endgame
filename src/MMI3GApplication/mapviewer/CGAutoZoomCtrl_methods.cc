/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN12CMapTypeZoomC1Ev=0x08121244 _ZN13CGMapViewCtrlC2Eii=0x0811e550 _ZN14CGAutoZoomCtrlC1Eii=0x08121358 _ZN14CGMapJctWindowC1EP12CGMapJVProxy=0x081252c8 _ZN14CGMapRgsWindowC1EP13CGMapRgsProxy=0x081222b4 _ZN15CGMapScreenAreaC1ERKS_=0x08121bc0 _ZN16CMapTypeZoomListC1Ev=0x08121258 _ZN18CGMapCompassWindowC1EP17CGMapCompassProxy=0x08121d6c _ZN24CJunctionDescriptionBaseC1Ev=0x08d671d4 _ZTV14CGAutoZoomCtrl=0x093eba74 _ZTV14CGMapJctWindow=0x093ebe7c _ZTV14CGMapRgsWindow=0x093ebc60 _ZTV18CGMapCompassWindow=0x093ebbb8 */
#pragma interface

class CGMapPosInfoProxy;
class CGMapCompassProxy;
class CGMapRgsProxy;
class CGMapJVProxy;
class SData2;
class SData3;
class CGMap2DProxy;
class CGMapManeuverInfo;
class CGMapIZProxy;
class CGMapUpdateEvent;

class CGMapViewCtrl {
public:
    CGMapViewCtrl(int, int);
    ~CGMapViewCtrl();
    virtual void vf00();
    void fire(CGMapUpdateEvent &gMapUpdateEvent) __asm__("FUN_08126af8");

    int m_4;
    char m_unused8[8];
};

class CMapTypeZoomList {
public:
    CMapTypeZoomList();
    ~CMapTypeZoomList();

    char m_data0[20];
};

class CMapTypeZoom {
public:
    CMapTypeZoom();
    ~CMapTypeZoom();

    char m_data0[8];
};

class CGAutoZoomCtrl : public CGMapViewCtrl {
public:
    CGAutoZoomCtrl(int value, int value2);

    int m_16;
    CMapTypeZoomList m_20;
    CMapTypeZoomList m_40;
    CMapTypeZoom m_60;
    int m_68;
    int m_72;
};

class CGMapViewerAppItem2 {
public:
    void doUpdate(SData2 *object, SData3 *object2) __asm__("FUN_08121af0");

    char m_unused0[124];
    CGMapPosInfoProxy *m_124;
};

class CGMapPosInfoProxy {
public:
    int reportDistance(int, int) __asm__("FUN_08d224c0");
};

class CScreenRect {
public:
    CScreenRect(const CScreenRect &other);
    ~CScreenRect();
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

    char m_data0[16];
};

class CGMapScreenArea {
public:
    CGMapScreenArea(const CGMapScreenArea &other);

    CScreenRect m_0;
    CScreenRect m_16;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CJunctionDescriptionBase {
public:
    CJunctionDescriptionBase();
    ~CJunctionDescriptionBase();

    char m_data0[20];
};

class CGMapCompassWindow {
public:
    CGMapCompassWindow(CGMapCompassProxy *gMapCompassProxy);
    virtual void vf00();

    CJunctionDescriptionBase m_4;
    CGMapCompassProxy *m_24;
};

class CGMapCompassProxy {
public:
    void request2() __asm__("FUN_08d22e9c");
    int request0(int) __asm__("FUN_08d22e28");
};

class CMapCompassScaleLst {
public:
    void onScaleChanged(const int &scale) __asm__("FUN_08121eb0");

    char m_unused0[4];
    int m_4;
    CGMapCompassProxy *m_8;
};

class CGMapRgsWindow {
public:
    CGMapRgsWindow(CGMapRgsProxy *gMapRgsProxy);
    virtual void vf00();

    CJunctionDescriptionBase m_4;
    CGMapRgsProxy *m_24;
};

class CGMapRgsProxy {
public:
    void requestState() __asm__("FUN_08d25d08");
};

class CGMapJctCtrl {
public:
    void requestShowManeuver(const CGMapManeuverInfo &maneuver) __asm__("FUN_0812511c");

    char m_unused0[80];
    int m_80;
};

class CGMapViewerAppItem {
public:
    void doUpdate2() __asm__("FUN_08125148");

    char m_unused0[80];
    CGMapJVProxy *m_80;
};

class CGMapJVProxy {
public:
    int request11() __asm__("FUN_08d2491c");
    void request22() __asm__("FUN_08d24744");
};

class CGMapJctWindow {
public:
    CGMapJctWindow(CGMapJVProxy *gMapJVProxy);
    virtual void vf00();

    CJunctionDescriptionBase m_4;
    CGMapJVProxy *m_24;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    int m_0;
};

class SData4 {
public:
    char m_unused0[620];
    CGMap2DProxy *m_620;
};

class CGMap2DProxy {
public:
    int setEnabled(int) __asm__("FUN_08d2b158");
};

class SData5 {
public:
    int m_0;
};

class CGMapManeuverInfo {
public:
    int number() const __asm__("FUN_080cf574");
};

class SData6 {
public:
    char m_unused0[4];
    CScreenRect m_4;
    CGMapIZProxy *m_20;
};

class CGMapIZProxy {
public:
    int request1(const CScreenRect &) __asm__("FUN_08d270d8");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_4;
};

int setEnabled2(SData4 *object, SData5 *object2) __asm__("FUN_08124c8c");
int handle(int, unsigned short) __asm__("FUN_08d2476c");
int request12(SData6 *object, CScreenRect *screenRect) __asm__("FUN_08125f84");
SData *update(CGMapUpdateEvent *) __asm__("FUN_08126ac0");

CGAutoZoomCtrl::CGAutoZoomCtrl(int value, int value2)
    : CGMapViewCtrl(-3, 255), m_16(0), m_68(value), m_72(value2)
{
}

void CGMapViewerAppItem2::doUpdate(SData2 *object, SData3 *object2)
{
    m_124->reportDistance(object->m_0, object2->m_0);
}

CGMapScreenArea::CGMapScreenArea(const CGMapScreenArea &other)
    : m_0(other.m_0), m_16(other.m_16), m_32(other.m_32), m_36(other.m_36), m_40(other.m_40), m_44(other.m_44)
{
}

CGMapCompassWindow::CGMapCompassWindow(CGMapCompassProxy *gMapCompassProxy)
    : m_24(gMapCompassProxy)
{
    gMapCompassProxy->request2();
}

void CMapCompassScaleLst::onScaleChanged(const int &scale)
{
    m_4 = scale;
    m_8->request0(scale);
}

CGMapRgsWindow::CGMapRgsWindow(CGMapRgsProxy *gMapRgsProxy)
    : m_24(gMapRgsProxy)
{
    gMapRgsProxy->requestState();
}

int setEnabled2(SData4 *object, SData5 *object2)
{
    return object->m_620->setEnabled(object2->m_0);
}

void CGMapJctCtrl::requestShowManeuver(const CGMapManeuverInfo &maneuver)
{
    int value = m_80;
    handle(value, maneuver.number());
}

void CGMapViewerAppItem::doUpdate2()
{
    m_80->request11();
}

CGMapJctWindow::CGMapJctWindow(CGMapJVProxy *gMapJVProxy)
    : m_24(gMapJVProxy)
{
    gMapJVProxy->request22();
}

int request12(SData6 *object, CScreenRect *screenRect)
{
    object->m_4 = *screenRect;
    return object->m_20->request1(*screenRect);
}

void CGMapViewCtrl::fire(CGMapUpdateEvent &gMapUpdateEvent)
{
    SData *data = update(&gMapUpdateEvent);
    data->m_4 = m_4;
    data->vf0c();
}
