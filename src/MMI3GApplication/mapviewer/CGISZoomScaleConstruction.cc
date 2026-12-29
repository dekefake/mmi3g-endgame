/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGMapCompassZoom=0x093ebbdc _ZN16CGMapCompassZoomD1Ev=0x08121e7c _ZN16CGMapCompassZoomD2Ev=0x08121c00 _ZTV12CGMapRgsZoom=0x093ebc84 _ZN12CGMapRgsZoomD1Ev=0x08122434 _ZTV17CGMapRgsHighlight=0x093ebc98 _ZN17CGMapRgsHighlightD1Ev=0x08122468 _ZN17CGMapRgsHighlightD0Ev=0x08122480 _ZdlPv=0x0807e414 _ZTV13CGMap2DWindow=0x093ebd70 _ZN21CGMapOverviewSettingsD1Ev=0x0810f6b4 _ZN13CGMap2DWindowD1Ev=0x081230f8 _ZTV15CGMap2DViewport=0x093ebd84 _ZN15CGMap2DViewportD1Ev=0x08123148 _ZTV11CGMap2DZoom=0x093ebd98 _ZN11CGMap2DZoomD1Ev=0x0812319c _ZTV12CGMapJctZoom=0x093ebea0 _ZN12CGMapJctZoomD1Ev=0x08125430 _ZN12CGMapJctZoomD2Ev=0x081250f4 _ZTV14CGISZoomWindow=0x093ebf28 _ZN14CGISZoomWindowD1Ev=0x08125d28 _ZTV16CGISZoomViewport=0x093ebf3c _ZN16CGISZoomViewportD1Ev=0x08125d78 _ZN16CGISZoomViewportD2Ev=0x081259e8 _ZTV12CGISZoomZoom=0x093ebf50 _ZN12CGISZoomZoomD1Ev=0x08125dcc _ZN12CGISZoomZoomD2Ev=0x08125a00 _ZTV13CGISZoomScale=0x093ebf64 _ZN13CGISZoomScaleD1Ev=0x08125e00 _ZN13CGISZoomScaleD0Ev=0x08125e18 _ZN13CGISZoomScaleD2Ev=0x08125a30 */

#pragma interface

class CGISZoomScale {
public:
    virtual ~CGISZoomScale();
};

class CGISZoomViewport {
public:
    virtual ~CGISZoomViewport();
};

class CGMapOverviewSettings {
public:
    ~CGMapOverviewSettings();

    int m_0;
};

class CGISZoomWindow {
public:
    virtual ~CGISZoomWindow();

    CGMapOverviewSettings m_4;
};

class CGISZoomZoom {
public:
    virtual ~CGISZoomZoom();
};

class CGMap2DViewport {
public:
    virtual ~CGMap2DViewport();
};

class CGMap2DWindow {
public:
    virtual ~CGMap2DWindow();

    CGMapOverviewSettings m_4;
};

class CGMap2DZoom {
public:
    virtual ~CGMap2DZoom();
};

class CGMapCompassZoom {
public:
    virtual ~CGMapCompassZoom();
};

class CGMapJctZoom {
public:
    virtual ~CGMapJctZoom();
};

class CGMapRgsHighlight {
public:
    virtual ~CGMapRgsHighlight();
};

class CGMapRgsZoom {
public:
    virtual ~CGMapRgsZoom();
};

CGMapCompassZoom::~CGMapCompassZoom()
{
}

CGMapRgsZoom::~CGMapRgsZoom()
{
}

CGMapRgsHighlight::~CGMapRgsHighlight()
{
}

CGMap2DWindow::~CGMap2DWindow()
{
}

CGMap2DViewport::~CGMap2DViewport()
{
}

CGMap2DZoom::~CGMap2DZoom()
{
}

CGMapJctZoom::~CGMapJctZoom()
{
}

CGISZoomWindow::~CGISZoomWindow()
{
}

CGISZoomViewport::~CGISZoomViewport()
{
}

CGISZoomZoom::~CGISZoomZoom()
{
}

CGISZoomScale::~CGISZoomScale()
{
}
