/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGMapViewDevicesC1EP13CGMapRendererPvP15CGMapStyleStoreP17CGMapTileListenerP17CGMapAreaListener=0x08d33c7e _ZN16CGRouteSettingIdC1Eiiii=0x0934119c _ZN18CGAccessorMapEventC1EP13CGAccessorMapiiP14CGSoarAccessor=0x09357414 _ZN19CGXvpVertexListDataC1ERK10CGXvpPointi=0x08d5d280 _ZN21CGDrawJobFinishedInfoC1Eiiii=0x09336ab0 _ZN22CGMapViewConfigurationC1Eiii=0x081262e0 */
#include "CHBString.h"

class CGMapRenderer;
class CGMapStyleStore;
class CGMapTileListener;
class CGMapAreaListener;
class CGAccessorMap;
class CGSoarAccessor;

class CG3dJVDrawList {
public:
    void clear() __asm__("FUN_080c3dec");

private:
    int m_0[210];
    unsigned char m_vertexAmount;
    unsigned char m_entryAmount;
    signed char m_selected;
    unsigned char m_843;
};

void CG3dJVDrawList::clear()
{
    m_vertexAmount = 0;
    m_entryAmount = 0;
    m_selected = -1;
    m_843 = 0;
}

class CGMapViewConfiguration {
public:
    CGMapViewConfiguration(int a, int b, int c);

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CHBString m_28;
};

CGMapViewConfiguration::CGMapViewConfiguration(int a, int b, int c) : m_0(a), m_4(0), m_8(0), m_12(0), m_16(b), m_20(c), m_24(-1)
{
}

class CGMapViewDevices {
public:
    CGMapViewDevices(CGMapRenderer *renderer, void *pool, CGMapStyleStore *styles, CGMapTileListener *tileListener, CGMapAreaListener *areaListener);

private:
    CGMapRenderer *m_renderer;
    void *m_pool;
    CGMapStyleStore *m_styles;
    CGMapTileListener *m_tileListener;
    CGMapAreaListener *m_areaListener;
};

CGMapViewDevices::CGMapViewDevices(CGMapRenderer *renderer, void *pool, CGMapStyleStore *styles, CGMapTileListener *tileListener, CGMapAreaListener *areaListener)
    : m_renderer(renderer), m_pool(pool), m_styles(styles), m_tileListener(tileListener), m_areaListener(areaListener)
{
}

struct CGXvpPoint {
    int m_x;
    int m_y;
};

class CGXvpVertexListData {
public:
    CGXvpVertexListData(const CGXvpPoint &point, int value);

private:
    int m_x;
    int m_y;
    int m_8;
};

CGXvpVertexListData::CGXvpVertexListData(const CGXvpPoint &point, int value)
{
    m_x = point.m_x;
    m_y = point.m_y;
    m_8 = value;
}

class CGGROpenGL {
public:
    unsigned tileCount() const __asm__("FUN_092d36a0");

private:
    int m_0[60];
    unsigned m_240;
    int m_244[269];
    unsigned m_1320;
};

unsigned CGGROpenGL::tileCount() const
{
    unsigned added = m_1320;
    return m_240 + added;
}

class CGGRPrimitiveContainerVBO {
public:
    void vf20(int count) __asm__("FUN_092ece74");

private:
    int m_0[13];
    int m_52;
};

void CGGRPrimitiveContainerVBO::vf20(int count)
{
    m_52 += count;
}

class CGDrawJobFinishedInfo {
public:
    CGDrawJobFinishedInfo(int id, int updateFrequency, int value, int frame);

private:
    int m_id;
    int m_updateFrequency;
    int m_8;
    int m_frame;
};

CGDrawJobFinishedInfo::CGDrawJobFinishedInfo(int id, int updateFrequency, int value, int frame)
    : m_id(id), m_updateFrequency(updateFrequency), m_8(value), m_frame(frame)
{
}

class CGRouteSettingId {
public:
    CGRouteSettingId(int kind, int first, int last, int options);

private:
    int m_kind;
    int m_first;
    int m_last;
    int m_options;
};

CGRouteSettingId::CGRouteSettingId(int kind, int first, int last, int options)
    : m_kind(kind), m_first(first), m_last(last), m_options(options)
{
}

class CGAccessorMapEvent {
public:
    CGAccessorMapEvent(CGAccessorMap *map, int a, int b, CGSoarAccessor *accessor);

private:
    CGAccessorMap *m_map;
    int m_4;
    int m_8;
    CGSoarAccessor *m_accessor;
};

CGAccessorMapEvent::CGAccessorMapEvent(CGAccessorMap *map, int a, int b, CGSoarAccessor *accessor)
    : m_map(map), m_4(b), m_8(a), m_accessor(accessor)
{
}
