/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11MapPositionC2Ev=0x08560280 _ZN8CMapViewC1Ev=0x09061bd4 _ZN13CGGRTileCacheC1EPKc=0x0931e228 */

class CGGRMutex {
public:
    void init(int type, int attr) __asm__("FUN_080847d8");
    int m_data[2];
};

class CGGRTileCache {
public:
    CGGRTileCache(const char *name);
    void open(const char *name) __asm__("FUN_0931e1e4");

    int m_0;
    int m_4;
    CGGRMutex m_mutex;
    int m_16;
    int m_20;
    short m_24;
    int m_28;
};

class MapPosition {
public:
    MapPosition();
    int m_0;
    int m_4;
};

class CMapView : public MapPosition {
public:
    CMapView();

    short m_8;
    int m_12;
};

CGGRTileCache::CGGRTileCache(const char *name)
{
    m_0 = 0;
    m_4 = 0;
    m_mutex.init(1, 0);
    m_16 = 0;
    m_24 = 32767;
    m_20 = 0;
    m_28 = 0;
    open(name);
}

CMapView::CMapView()
    : m_8(0)
    , m_12(0)
{
}
