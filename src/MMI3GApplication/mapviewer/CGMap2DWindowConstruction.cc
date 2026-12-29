/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGMapCompassZoom=0x093ebbdc _ZN16CGMapCompassZoomC2EP17CGMapCompassProxy=0x08121dd8 _ZTV12CGMapRgsZoom=0x093ebc84 _ZN12CGMapRgsZoomD2Ev=0x08122038 _ZTV17CGMapRgsHighlight=0x093ebc98 _ZN17CGMapRgsHighlightC2EP13CGMapRgsProxy=0x08122050 _ZN17CGMapRgsHighlightD2Ev=0x08122068 _ZTV14CGMapRgsWindow=0x093ebc60 _ZN14CGMapRgsWindowD2Ev=0x08122144 _ZN12CGMapRgsZoomC2EP13CGMapRgsProxyP14CGMapRgsClient=0x08122320 _ZTV15CGMap2DViewport=0x093ebd84 _ZN15CGMap2DViewportD2Ev=0x08122654 _ZTV11CGMap2DZoom=0x093ebd98 _ZN11CGMap2DZoomD2Ev=0x0812266c _ZTV13CGMap2DWindow=0x093ebd70 _ZN21CGMapOverviewSettingsD1Ev=0x0810f6b4 _ZN13CGMap2DWindowD2Ev=0x081230a8 _ZN11CGMap2DZoomC2EP12CGMap2DProxyP13CGMap2DClient=0x0812317c _ZTV12CGMapJctZoom=0x093ebea0 _ZN12CGMapJctZoomC2EP13CGMapJctProxyP14CGMapJctClient=0x08125334 _ZTV13CGISZoomScale=0x093ebf64 _ZN13CGISZoomScaleC2EP13CGISZoomProxy=0x08125a18 _ZTV14CGISZoomWindow=0x093ebf28 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN14CGISZoomWindowC2EP13CGISZoomProxy=0x08125cf8 _ZTV12CGISZoomZoom=0x093ebf50 _ZN12CGISZoomZoomC2EP13CGISZoomProxyP14CGISZoomClient=0x08125dac */

#pragma interface

class CGISZoomClient;
class CGISZoomProxy;
class CGMap2DClient;
class CGMap2DProxy;
class CGMapCompassProxy;
class CGMapJctClient;
class CGMapJctProxy;
class CGMapRgsClient;
class CGMapRgsProxy;

class CGISZoomScale {
public:
    CGISZoomScale(CGISZoomProxy *isZoomProxy);
    virtual ~CGISZoomScale();

    CGISZoomProxy *m_4;
};

class CGMapWindowInfo {
public:
    CGMapWindowInfo();

    int m_0;
};

class CGISZoomWindow {
public:
    CGISZoomWindow(CGISZoomProxy *isZoomProxy);
    virtual ~CGISZoomWindow();

    CGMapWindowInfo m_4;
    int m_8[11];
    CGISZoomProxy *m_52;
};

class CGISZoomZoom {
public:
    CGISZoomZoom(CGISZoomProxy *isZoomProxy, CGISZoomClient *isZoomClient);
    virtual ~CGISZoomZoom();

    int m_4;
    CGISZoomProxy *m_8;
    CGISZoomClient *m_12;
};

class CGMap2DViewport {
public:
    virtual ~CGMap2DViewport();
};

class CGMapOverviewSettings {
public:
    ~CGMapOverviewSettings();

    int m_0;
};

class CGMap2DWindow {
public:
    virtual ~CGMap2DWindow();

    CGMapOverviewSettings m_4;
};

class CGMap2DZoom {
public:
    CGMap2DZoom(CGMap2DProxy *map2DProxy, CGMap2DClient *map2DClient);
    virtual ~CGMap2DZoom();

    int m_4;
    CGMap2DProxy *m_8;
    CGMap2DClient *m_12;
};

class CGMapCompassZoom {
public:
    CGMapCompassZoom(CGMapCompassProxy *mapCompassProxy);
    virtual ~CGMapCompassZoom();

    int m_4;
    CGMapCompassProxy *m_8;
};

class CGMapJctZoom {
public:
    CGMapJctZoom(CGMapJctProxy *mapJctProxy, CGMapJctClient *mapJctClient);
    virtual ~CGMapJctZoom();

    int m_4;
    CGMapJctProxy *m_8;
    CGMapJctClient *m_12;
};

class CGMapRgsHighlight {
public:
    CGMapRgsHighlight(CGMapRgsProxy *mapRgsProxy);
    virtual ~CGMapRgsHighlight();

    CGMapRgsProxy *m_4;
};

class CGMapRgsWindow {
public:
    virtual ~CGMapRgsWindow();
};

class CGMapRgsZoom {
public:
    CGMapRgsZoom(CGMapRgsProxy *mapRgsProxy, CGMapRgsClient *mapRgsClient);
    virtual ~CGMapRgsZoom();

    int m_4;
    CGMapRgsProxy *m_8;
    CGMapRgsClient *m_12;
};

CGMapCompassZoom::CGMapCompassZoom(CGMapCompassProxy *mapCompassProxy)
{
    m_8 = mapCompassProxy;
    m_4 = 0;
}

CGMapRgsZoom::~CGMapRgsZoom()
{
}

CGMapRgsHighlight::CGMapRgsHighlight(CGMapRgsProxy *mapRgsProxy)
{
    m_4 = mapRgsProxy;
}

CGMapRgsHighlight::~CGMapRgsHighlight()
{
}

CGMapRgsWindow::~CGMapRgsWindow()
{
}

CGMapRgsZoom::CGMapRgsZoom(CGMapRgsProxy *mapRgsProxy, CGMapRgsClient *mapRgsClient)
{
    m_8 = mapRgsProxy;
    m_12 = mapRgsClient;
    m_4 = 0;
}

CGMap2DViewport::~CGMap2DViewport()
{
}

CGMap2DZoom::~CGMap2DZoom()
{
}

CGMap2DWindow::~CGMap2DWindow()
{
}

CGMap2DZoom::CGMap2DZoom(CGMap2DProxy *map2DProxy, CGMap2DClient *map2DClient)
{
    m_8 = map2DProxy;
    m_12 = map2DClient;
    m_4 = 0;
}

CGMapJctZoom::CGMapJctZoom(CGMapJctProxy *mapJctProxy, CGMapJctClient *mapJctClient)
{
    m_8 = mapJctProxy;
    m_12 = mapJctClient;
    m_4 = 0;
}

CGISZoomScale::CGISZoomScale(CGISZoomProxy *isZoomProxy)
{
    m_4 = isZoomProxy;
}

CGISZoomWindow::CGISZoomWindow(CGISZoomProxy *isZoomProxy)
{
    m_52 = isZoomProxy;
}

CGISZoomZoom::CGISZoomZoom(CGISZoomProxy *isZoomProxy, CGISZoomClient *isZoomClient)
{
    m_8 = isZoomProxy;
    m_12 = isZoomClient;
    m_4 = 0;
}
