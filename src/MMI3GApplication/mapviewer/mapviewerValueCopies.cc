/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapViewportC1ERKS_=0x08121fe0 _ZN14ScreenViewPortC1ERKS_=0x09052bc0 _ZN15CGMapScreenAreaC1ERKS_=0x08d6640c _ZN20CGMapRouteVisibilityC1ERKS_=0x08d669e4 _ZN20MapViewerFlagSettingC1ERKS_=0x09052c02 _ZN9CGMapAreaC1ERKS_=0x08d6642a _ZN9CGMapRectC1ERKS_=0x08121ba0 */
class ScreenViewPort {
public:
    ScreenViewPort(const ScreenViewPort &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

ScreenViewPort::ScreenViewPort(const ScreenViewPort &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class MapViewerFlagSetting {
public:
    MapViewerFlagSetting(const MapViewerFlagSetting &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

MapViewerFlagSetting::MapViewerFlagSetting(const MapViewerFlagSetting &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CScreenRect {
public:
    CScreenRect &operator=(const CScreenRect &other) __asm__("FUN_080bbd40");

private:
    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

CScreenRect &CScreenRect::operator=(const CScreenRect &other)
{
    m_x = other.m_x;
    m_y = other.m_y;
    m_width = other.m_width;
    m_height = other.m_height;
    return *this;
}

class CGMapRect {
public:
    CGMapRect(const CGMapRect &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGMapRect::CGMapRect(const CGMapRect &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CGMapViewport {
public:
    CGMapViewport(const CGMapViewport &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CGMapViewport::CGMapViewport(const CGMapViewport &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16)
{
}

class CGMapScreenArea {
public:
    CGMapScreenArea(const CGMapScreenArea &other);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGMapScreenArea::CGMapScreenArea(const CGMapScreenArea &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

class CGMapArea {
public:
    CGMapArea(const CGMapArea &other);

private:
    int m_x;
    int m_y;
    int m_width;
    int m_height;
};

CGMapArea::CGMapArea(const CGMapArea &other) : m_x(other.m_x), m_y(other.m_y), m_width(other.m_width), m_height(other.m_height)
{
}

class CGMapRouteVisibility {
public:
    CGMapRouteVisibility(const CGMapRouteVisibility &other);

private:
    int m_0;
    int m_4;
    int m_8;
};

CGMapRouteVisibility::CGMapRouteVisibility(const CGMapRouteVisibility &other) : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

class CGMapAxisParallelRect {
public:
    CGMapAxisParallelRect &operator=(const CGMapAxisParallelRect &other) __asm__("FUN_08d36f0c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CGMapAxisParallelRect &CGMapAxisParallelRect::operator=(const CGMapAxisParallelRect &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    return *this;
}

struct SGMapTextPlace;

class CGMapStyleCityText {
public:
    const SGMapTextPlace *textPlaces(unsigned short *count) __asm__("FUN_092776fc");

private:
    int m_0[13];
    const SGMapTextPlace *m_textPlaces;
    int m_textPlaceCount;
};

const SGMapTextPlace *CGMapStyleCityText::textPlaces(unsigned short *count)
{
    *count = m_textPlaceCount;
    return m_textPlaces;
}

struct SGGRBufferState {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGGRVBOBackend {
public:
    void vfa8(SGGRBufferState &state) __asm__("FUN_092eed24");

private:
    int m_0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36[12];
    int m_84;
    int m_88;
};

void CGGRVBOBackend::vfa8(SGGRBufferState &state)
{
    int value = state.m_0;
    state.m_0 = m_20;
    m_20 = value;
    value = state.m_8;
    state.m_8 = m_28;
    m_28 = value;
    value = state.m_4;
    state.m_4 = m_24;
    m_24 = value;
    value = state.m_12;
    state.m_12 = m_32;
    m_32 = value;
    m_84 = 0;
    m_88 = 0;
}
