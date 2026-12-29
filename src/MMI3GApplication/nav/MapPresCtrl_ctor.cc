/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CMapServiceObjectC2Ev=0x09062728 _ZN20CMapLocationListenerC2Ev=0x08075388 _ZN23CSGMapViewerAppInt2BaseC2EPKc=0x08dc9234 _ZN16CMapInfoListenerC2Ev=0x09070ca4 _ZN17CMapScrollHandlerC2Ev=0x08d2d144 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN14CEventReceiverC2Ev=0x08562f04 _ZN14MapPresCtrl_RTC1EP14CEventReceiver=0x0856c120 _ZN15MapPresCtrl_NavC1EP14CEventReceiver=0x0856a070 _ZN18MapPresCtrl_ScreenC1EP14CEventReceiverRK9CHBString=0x0856916c _ZN11CScreenAreaC1Ev=0x08d663f4 _ZN12CUpdateTimerC1EP16CHBTimerListener=0x08094968 _ZN14CManoeuvreViewC1Ev=0x08560a48 _ZN15CViewFreezeListC1Ei=0x08562f74 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV11MapPresCtrl=0x0955d708 _ZN11MapPresCtrlC1Ev=0x08562fdc */
#pragma interface
#include "CHBString.h"

void *operator new(unsigned size) throw();

class CMapServiceObject {
public:
    CMapServiceObject();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77();
    virtual void vf78(); virtual void vf79(); virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90(); virtual void vf91(); virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual void vf96(); virtual void vf97(); virtual void vf98(); virtual void vf99(); virtual void vf100(); virtual void vf101();
    virtual void vf102(); virtual void vf103(); virtual void vf104();

private:
    int m_4[158];
};

class CMapLocationListener {
public:
    CMapLocationListener();
    virtual void vf0(); virtual void vf1();

private:
    int m_4[4];
};

class CMapViewerEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77();
    virtual void vf78(); virtual void vf79(); virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90(); virtual void vf91(); virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual void vf96(); virtual void vf97(); virtual void vf98(); virtual void vf99(); virtual void vf100(); virtual void vf101();
    virtual void vf102(); virtual void vf103(); virtual void vf104(); virtual void vf105(); virtual void vf106(); virtual void vf107();
    virtual void vf108(); virtual void vf109(); virtual void vf110(); virtual void vf111(); virtual void vf112(); virtual void vf113();

private:
    int m_4[3];
};

class CClientObserver {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();

private:
    int m_4[2];
};

class CSGMapViewerAppInt2Base : public CMapViewerEvents, public CClientObserver {
public:
    CSGMapViewerAppInt2Base(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_08dc941c");
};

class CMapInfoListener {
public:
    CMapInfoListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CMapScrollHandler {
public:
    CMapScrollHandler();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CEventReceiver {
public:
    CEventReceiver();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CMapInfoService;
class CMapScroller;

class MapPresCtrl_RT {
public:
    MapPresCtrl_RT(CEventReceiver *receiver);

private:
    int m_0[15];
};

class MapPresCtrl_Nav {
public:
    MapPresCtrl_Nav(CEventReceiver *receiver);

private:
    int m_0[120];
};

class MapPresCtrl_Screen {
public:
    MapPresCtrl_Screen(CEventReceiver *receiver, const CHBString &threadName);

    void setScaled(int isScaled) { m_isScaled = isScaled; }

    int m_0[116];
    int m_isScaled;
    int m_468;
};

class CScreenArea {
public:
    CScreenArea();

    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

class CUpdateTimer {
public:
    CUpdateTimer(CHBTimerListener *listener);

private:
    int m_0[4];
};

class CManoeuvreView {
public:
    CManoeuvreView();

private:
    int m_0[2];
};

class CViewFreezeList {
public:
    CViewFreezeList(int count);

private:
    int m_0[4];
};

struct CDisplayInfo {
    int m_0[2];
    unsigned short m_width;
    unsigned short m_height;
    int m_12[8];
};

int currentThread() __asm__("FUN_0807543c");
const char *const &threadName(const int &thread) __asm__("FUN_08074a88");
int attachDevice(void **device, const char *name, int flags) __asm__("FUN_08049cc8");
int attachDisplay(void **display, void *device, int index, CDisplayInfo *info) __asm__("FUN_0804ae80");
CMapInfoService *connectMapInfo(const char *name) __asm__("FUN_09070588");
CMapScroller *connectMapScroller(const char *name) __asm__("FUN_08d2ad7c");

extern const char sMapViewerApp[] __asm__("s_0955ee9c");
extern const char sMapPresCtrlHelper[] __asm__("s_0955eef4");
extern const char sMap2D[] __asm__("s_0955ef08");

class MapPresCtrl : public CMapServiceObject, public CMapLocationListener, public CSGMapViewerAppInt2Base,
                    public CMapInfoListener, public CMapScrollHandler, public CHBTimerListener, public CEventReceiver {
public:
    MapPresCtrl();

private:
    CMapInfoService *m_infoService;
    CMapScroller *m_scroller;
    MapPresCtrl_RT m_browser;
    MapPresCtrl_Nav m_locations;
    MapPresCtrl_Screen m_screen;
    int m_viewIndices[6];
    CScreenArea m_viewPort;
    CUpdateTimer m_scrollTimer;
    CUpdateTimer m_positionTimer;
    int m_rotationState;
    CUpdateTimer m_rotationTimer;
    short m_rotation;
    char m_1862[2];
    unsigned short m_locationIndex;
    char m_1866[2];
    int m_locationView;
    unsigned short m_scrollDirection;
    unsigned short m_scrollTicks;
    CManoeuvreView m_manoeuvreView;
    CManoeuvreView m_offeredView;
    CScreenArea m_screenArea;
    int m_mode;
    int m_demoSpeed;
    int m_1916;
    int m_scaleInMetres;
    int m_activeRoute;
    int m_hasDestinationFlags;
    CViewFreezeList m_viewFreezes;
    int m_reserved[1];
};

static inline CHBString currentThreadName() { return CHBString(threadName(currentThread())); }

MapPresCtrl::MapPresCtrl()
    : CSGMapViewerAppInt2Base(sMapViewerApp), m_infoService(connectMapInfo(sMapPresCtrlHelper)),
      m_scroller(connectMapScroller(sMap2D)), m_browser(this), m_locations(this),
      m_screen(this, currentThreadName()), m_scrollTimer(this), m_positionTimer(this),
      m_rotationState(0), m_rotationTimer(this), m_rotation(0), m_mode(1), m_demoSpeed(0), m_1916(0),
      m_scaleInMetres(0), m_activeRoute(-1), m_hasDestinationFlags(0), m_viewFreezes(3)
{
    request(0xC0000000, 1);
    request(0xC0000003, 1);
    request(0xC0000013, 1);
    request(0xC000001B, 1);
    request(0xC0000004, 1);
    request(0xC0000006, 1);
    request(0xC0000017, 1);
    request(0xC0000002, 1);
    request(0xC000001A, 1);
    request(0xC0000009, 1);
    request(0xC0000008, 1);
    request(0xC000000C, 1);
    request(0xC0000001, 1);
    request(0xC000000C, 1);
    request(0xC000000A, 1);
    request(0xC000000B, 1);
    request(0xC0000018, 1);
    request(0xC0000010, 1);
    request(0xC000000F, 1);
    request(0xC000000E, 1);
    request(0xC0000016, 1);
    request(0xC0000015, 1);
    request(0xC0000019, 1);
    request(0xC0000014, 1);
    request(0xC0000007, 1);
    request(0xC0000022, 1);
    void *device;
    void *display;
    CDisplayInfo info;
    m_screenArea.m_width = 800;
    m_screenArea.m_height = 480;
    if (attachDevice(&device, 0, 0) == 0 && attachDisplay(&display, device, 0, &info) == 0) {
        m_screenArea.m_width = info.m_width;
        m_screenArea.m_height = info.m_height;
    }
    m_viewPort.m_width = m_screenArea.m_width;
    m_viewPort.m_height = m_screenArea.m_height;
    m_viewPort.m_x = 0;
    m_viewPort.m_y = 0;
    for (unsigned i = 0; i < 6; i++)
        m_viewIndices[i] = -1;
    if (m_screenArea.m_width != 800)
        m_screen.setScaled(1);
    m_scrollTicks = 0;
    m_locationIndex = 0;
    m_locationView = 0;
}

CMapLocationListener *createMapPresCtrl() __asm__("FUN_0804e678");
CMapLocationListener *createMapPresCtrl()
{
    return new MapPresCtrl;
}
