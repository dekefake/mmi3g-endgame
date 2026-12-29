/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN13CGMapViewportC1ERKS_=0x08121fe0 _ZN15CGMapScreenAreaC1ERKS_=0x08121bc0 _ZN19CGMapCameraPositionC1ERKS_=0x08d685f4 _ZN11CScreenRectC1ERKS_=0x08121ba0 */
class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);

    int m_0[4];
};

class CMapviewerEntry {
public:
    CNavGeoPosition navGeoPosition() const __asm__("FUN_0811e4ec");

    int m_0[3];
    CNavGeoPosition m_navGeoPosition;
};

class CGMapViewport {
public:
    CGMapViewport(const CGMapViewport &other);

    int m_0[4];
};

class CGMapCompassWindow {
public:
    CGMapViewport mapViewport() const __asm__("FUN_08122004");

    int m_0[1];
    CGMapViewport m_mapViewport;
};

class CGMapRgsWindow {
public:
    CGMapViewport mapViewport() const __asm__("FUN_081225d4");

    int m_0[1];
    CGMapViewport m_mapViewport;
};

class CGMapScreenArea {
public:
    CGMapScreenArea(const CGMapScreenArea &other);

    int m_0[4];
};

class CGMap2DWindow {
public:
    CGMapScreenArea mapScreenArea() const __asm__("FUN_08124ae0");

    int m_0[1];
    CGMapScreenArea m_mapScreenArea;
};

class CGMapCameraPosition {
public:
    CGMapCameraPosition(const CGMapCameraPosition &other);

    int m_0[4];
};

class CGMap2DCamera {
public:
    CGMapCameraPosition mapCameraPosition() const __asm__("FUN_08124d64");

    int m_0[1];
    CGMapCameraPosition m_mapCameraPosition;
};

class CGMapJctWindow {
public:
    CGMapViewport mapViewport() const __asm__("FUN_081259b4");

    int m_0[1];
    CGMapViewport m_mapViewport;
};

class CGISZoomWindow {
public:
    CGMapScreenArea mapScreenArea() const __asm__("FUN_08126284");

    int m_0[1];
    CGMapScreenArea m_mapScreenArea;
};

class CScreenRect {
public:
    CScreenRect(const CScreenRect &other);

    int m_0[4];
};

class CG25DTileCache {
public:
    CScreenRect screenRect() const __asm__("FUN_09323a30");

    int m_0[7];
    CScreenRect m_screenRect;
};

CNavGeoPosition CMapviewerEntry::navGeoPosition() const
{
    return m_navGeoPosition;
}

CGMapViewport CGMapCompassWindow::mapViewport() const
{
    return m_mapViewport;
}

CGMapViewport CGMapRgsWindow::mapViewport() const
{
    return m_mapViewport;
}

CGMapScreenArea CGMap2DWindow::mapScreenArea() const
{
    return m_mapScreenArea;
}

CGMapCameraPosition CGMap2DCamera::mapCameraPosition() const
{
    return m_mapCameraPosition;
}

CGMapViewport CGMapJctWindow::mapViewport() const
{
    return m_mapViewport;
}

CGMapScreenArea CGISZoomWindow::mapScreenArea() const
{
    return m_mapScreenArea;
}

CScreenRect CG25DTileCache::screenRect() const
{
    return m_screenRect;
}
