/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapTypeScalesList;

class CGManoeuverZoomCtrl {
public:
    void setScales(const CMapTypeScalesList &scales) __asm__("FUN_08121158");

    int m_0;
};

class CGMapViewerApp {
public:
    void vf150() __asm__("FUN_08110530");
    void setScales(const CMapTypeScalesList &scales) __asm__("FUN_08110a50");

private:
    int m_0[1280];
    CGManoeuverZoomCtrl m_scales;
};

void CGMapViewerApp::vf150()
{
}

void CGMapViewerApp::setScales(const CMapTypeScalesList &scales)
{
    m_scales.setScales(scales);
}
