/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN27CNavDeviceLocationInputCtrlC1Eh=0x081c2dd4 _Znwj=0x0807e738 _ZN27CNavDeviceStatusControlCtrlC1Eh=0x081bb970 _ZN25CNavDevicePositioningCtrlC1Eh=0x081c13d4 _ZN19CNavDeviceRouteCtrlC1Eh=0x081bfdfc _ZN27CNavDeviceRouteGuidanceCtrlC1Eh=0x081be0e8 _ZN26CNavDeviceSpeechOutputCtrlC1Eh=0x081bc9ac _ZN24CNavDeviceSourceSinkCtrlC1Eh=0x081c4a18 _ZN29CNavDeviceMapRouteDisplayCtrlC1Eh=0x081c7fdc _ZN30CNavDeviceIntersectionZoomCtrlC1Eh=0x081c397c _ZN26CNavDeviceWPNavigationCtrlC1Eh=0x081c760c _ZN25CNavDeviceNavTrailMgtCtrlC1Eh=0x081c5994 */
class CNavDeviceLocationInputCtrl {
public:
    CNavDeviceLocationInputCtrl(unsigned char instance);

    int m_0[99];
};

class CNavDeviceStatusControlCtrl {
public:
    CNavDeviceStatusControlCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDevicePositioningCtrl {
public:
    CNavDevicePositioningCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDeviceRouteCtrl {
public:
    CNavDeviceRouteCtrl(unsigned char instance);

    int m_0[99];
};

class CNavDeviceRouteGuidanceCtrl {
public:
    CNavDeviceRouteGuidanceCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDeviceSpeechOutputCtrl {
public:
    CNavDeviceSpeechOutputCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDeviceSourceSinkCtrl {
public:
    CNavDeviceSourceSinkCtrl(unsigned char instance);

    int m_0[121];
};

class CNavDeviceMapRouteDisplayCtrl {
public:
    CNavDeviceMapRouteDisplayCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDeviceIntersectionZoomCtrl {
public:
    CNavDeviceIntersectionZoomCtrl(unsigned char instance);

    int m_0[43];
};

class CNavDeviceWPNavigationCtrl {
public:
    CNavDeviceWPNavigationCtrl(unsigned char instance);

    int m_0[96];
};

class CNavDeviceNavTrailMgtCtrl {
public:
    CNavDeviceNavTrailMgtCtrl(unsigned char instance);

    int m_0[96];
};

int serviceInstance() __asm__("FUN_08182018");
CNavDeviceLocationInputCtrl *createNavDeviceLocationInputCtrl() __asm__("FUN_0804e7c0");
CNavDeviceStatusControlCtrl *createNavDeviceStatusControlCtrl() __asm__("FUN_0804e834");
CNavDevicePositioningCtrl *createNavDevicePositioningCtrl() __asm__("FUN_0804e8a8");
CNavDeviceRouteCtrl *createNavDeviceRouteCtrl() __asm__("FUN_0804e94c");
CNavDeviceRouteGuidanceCtrl *createNavDeviceRouteGuidanceCtrl() __asm__("FUN_0804e9c0");
CNavDeviceSpeechOutputCtrl *createNavDeviceSpeechOutputCtrl() __asm__("FUN_0804ea34");
CNavDeviceSourceSinkCtrl *createNavDeviceSourceSinkCtrl() __asm__("FUN_0804eaa8");
CNavDeviceMapRouteDisplayCtrl *createNavDeviceMapRouteDisplayCtrl() __asm__("FUN_0804eb1c");
CNavDeviceIntersectionZoomCtrl *createNavDeviceIntersectionZoomCtrl() __asm__("FUN_0804eb90");
CNavDeviceWPNavigationCtrl *createNavDeviceWPNavigationCtrl() __asm__("FUN_0804ebd4");
CNavDeviceNavTrailMgtCtrl *createNavDeviceNavTrailMgtCtrl() __asm__("FUN_0804ec48");

CNavDeviceLocationInputCtrl *createNavDeviceLocationInputCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceLocationInputCtrl(instance);
}

CNavDeviceStatusControlCtrl *createNavDeviceStatusControlCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceStatusControlCtrl(instance);
}

CNavDevicePositioningCtrl *createNavDevicePositioningCtrl()
{
    int instance = serviceInstance();
    return new CNavDevicePositioningCtrl(instance);
}

CNavDeviceRouteCtrl *createNavDeviceRouteCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceRouteCtrl(instance);
}

CNavDeviceRouteGuidanceCtrl *createNavDeviceRouteGuidanceCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceRouteGuidanceCtrl(instance);
}

CNavDeviceSpeechOutputCtrl *createNavDeviceSpeechOutputCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceSpeechOutputCtrl(instance);
}

CNavDeviceSourceSinkCtrl *createNavDeviceSourceSinkCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceSourceSinkCtrl(instance);
}

CNavDeviceMapRouteDisplayCtrl *createNavDeviceMapRouteDisplayCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceMapRouteDisplayCtrl(instance);
}

CNavDeviceIntersectionZoomCtrl *createNavDeviceIntersectionZoomCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceIntersectionZoomCtrl(instance);
}

CNavDeviceWPNavigationCtrl *createNavDeviceWPNavigationCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceWPNavigationCtrl(instance);
}

CNavDeviceNavTrailMgtCtrl *createNavDeviceNavTrailMgtCtrl()
{
    int instance = serviceInstance();
    return new CNavDeviceNavTrailMgtCtrl(instance);
}
