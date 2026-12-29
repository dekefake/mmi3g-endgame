/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGRouteManeuverC1Ev=0x09342678 _ZN15CGRouteSettingsC1Ev=0x09341720 _ZN19CGRouteTrafficEntryC1Ei=0x09342318 _ZN19CGRouteTrafficRangeC1Ev=0x08d313d4 _ZN20CGSurfaceRequestListC1Ev=0x08d1323c _ZN25CGSurfaceTextureContainerC1Ev=0x09348c78 _ZN28CGSurfaceDataResponseHandlerC1Ev=0x0934842c _ZN8CHBMutexC1Ev=0x08081b74 _ZTV28CGSurfaceDataResponseHandler=0x09a13224 */
#pragma interface

class CGRouteSettings {
public:
    CGRouteSettings();
    ~CGRouteSettings();

    char m_data0[4];
};

class CGRouteTrafficRange {
public:
    CGRouteTrafficRange();
    ~CGRouteTrafficRange();

    char m_data[4];
};

class CGRouteTrafficEntry {
public:
    CGRouteTrafficEntry(int value);

    int m_0;
    CGRouteSettings m_4;
    CGRouteTrafficRange m_8;
};

class CGRouteManeuver {
public:
    CGRouteManeuver();

    int m_0;
    CGRouteSettings m_4;
    CGRouteTrafficRange m_8;
};

class CGRouteScrollerCore {
public:
    int changeState(int) __asm__("FUN_09345f30");
    void selectTarget(int target) __asm__("FUN_093464cc");

    char m_unused0[20];
    int m_20;
};

class CGSurfaceDataResponseHandler {
public:
    CGSurfaceDataResponseHandler();
    virtual void vf00();

    char m_unused4[12];
    int m_16;
};

class CGSurfaceRequestList {
public:
    CGSurfaceRequestList();
    ~CGSurfaceRequestList();

    char m_data0[24];
};

class CHBMutex {
public:
    CHBMutex();
    ~CHBMutex();

    char m_data[4];
};

class CGSurfaceTextureContainer {
public:
    CGSurfaceTextureContainer();

    int m_0;
    int m_4;
    int m_8;
    CGSurfaceRequestList m_12;
    CHBMutex m_36;
};

int update(CGSurfaceDataResponseHandler *) __asm__("FUN_0807e414");

CGRouteTrafficEntry::CGRouteTrafficEntry(int value)
    : m_0(value)
{
}

CGRouteManeuver::CGRouteManeuver()
    : m_0(0)
{
}

void CGRouteScrollerCore::selectTarget(int target)
{
    m_20 = target;
    changeState(1);
}

CGSurfaceDataResponseHandler::CGSurfaceDataResponseHandler()
    : m_16(0)
{
    update(this);
}

CGSurfaceTextureContainer::CGSurfaceTextureContainer()
    : m_0(0), m_4(0), m_8(0)
{
}
