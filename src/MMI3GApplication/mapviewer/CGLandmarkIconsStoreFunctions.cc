/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CScreenRectC1ERS_=0x08121ba0 _ZN16CG2DOverlayImageC1EP7CGImageR11CScreenRectR12SGGlobePointR14CGSurfaceColor=0x09321814 */
class CGImage;
class CGSurfaceColor;
class SGGlobePoint;

class CGLandmarkIconsStoreData {
public:
    CGLandmarkIconsStoreData &operator=(CGLandmarkIconsStoreData &landmarkIconsStoreData) __asm__("FUN_092a4c94");

    int m_pad[7];
    int m_value;
};

class CScreenRect {
public:
    CScreenRect(CScreenRect &);
    CScreenRect();
};

class CG2DOverlayImage {
public:
    CG2DOverlayImage(CGImage *image, CScreenRect &screenRect, SGGlobePoint &globePoint, CGSurfaceColor &surfaceColor);

    CGImage *m_image;
    CScreenRect m_screenRect;
    int m_pad[3];
    int m_value;
    int m_value2;
    int m_value3;
};

class SGGlobePoint {
public:
    int m_value;
    int m_value2;
};

class CGSurfaceColor {
public:
    int m_value;
};

class CGTmcEventLinksData {
public:
    CGTmcEventLinksData &operator=(CGTmcEventLinksData &tmcEventLinksData) __asm__("FUN_0934f000");

    int m_pad[2];
    int m_value;
};

class CHBMapEntryCGSceneryImageKeyListData {
public:
    CHBMapEntryCGSceneryImageKeyListData &operator=(CHBMapEntryCGSceneryImageKeyListData &mapEntryCGSceneryImageKeyListData) __asm__("FUN_09368ef4");

    int m_pad[4];
    int m_value;
};

class CG25DHighlightData {
public:
    int value() const { return m_value; }

    int m_value;
};

class CG25DRendererData {
public:
    int m_pad[1159];
    CG25DHighlightData m_cG25DHighlightData;
};

class CG25DHighlightData2 {
public:
    int value() const { return m_value; }

    int m_value;
};

class CGRouteDataData {
public:
    int m_pad[21];
    CG25DHighlightData2 m_cG25DHighlightData2;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
const int *handle2(CG25DHighlightData *, int) __asm__("FUN_0930e744");
void handle3(int) __asm__("FUN_09340f98");
int handle4(CG25DHighlightData2 *, int) __asm__("FUN_093426c8");
int handle(CG25DRendererData *cG25DRendererData, int value) __asm__("FUN_0930e77c");
void update(CGRouteDataData *routeDataData) __asm__("FUN_09342dc4");

CGLandmarkIconsStoreData &CGLandmarkIconsStoreData::operator=(CGLandmarkIconsStoreData &landmarkIconsStoreData)
{
    if (this != &landmarkIconsStoreData) {
        copyMemory(this, &landmarkIconsStoreData, 28);
        m_value = landmarkIconsStoreData.m_value;
    }
    return *this;
}

int handle(CG25DRendererData *cG25DRendererData, int value)
{
    int result = -1;
    for (int i = 0; i < cG25DRendererData->m_cG25DHighlightData.value(); i++) {
        if (*handle2(&cG25DRendererData->m_cG25DHighlightData, i) == value)
            result = i;
    }
    return result;
}

CG2DOverlayImage::CG2DOverlayImage(CGImage *image, CScreenRect &screenRect, SGGlobePoint &globePoint, CGSurfaceColor &surfaceColor)
    : m_image(image), m_screenRect(screenRect)
{
    m_value = globePoint.m_value;
    m_value2 = globePoint.m_value2;
    m_value3 = surfaceColor.m_value;
}

void update(CGRouteDataData *routeDataData)
{
    for (int i = 0; i < routeDataData->m_cG25DHighlightData2.value(); i++)
        handle3(handle4(&routeDataData->m_cG25DHighlightData2, i) + 60);
}

CGTmcEventLinksData &CGTmcEventLinksData::operator=(CGTmcEventLinksData &tmcEventLinksData)
{
    if (this != &tmcEventLinksData) {
        copyMemory(this, &tmcEventLinksData, 5);
        m_value = tmcEventLinksData.m_value;
    }
    return *this;
}

CHBMapEntryCGSceneryImageKeyListData &CHBMapEntryCGSceneryImageKeyListData::operator=(CHBMapEntryCGSceneryImageKeyListData &mapEntryCGSceneryImageKeyListData)
{
    if (this != &mapEntryCGSceneryImageKeyListData) {
        copyMemory(this, &mapEntryCGSceneryImageKeyListData, 16);
        m_value = mapEntryCGSceneryImageKeyListData.m_value;
    }
    return *this;
}
