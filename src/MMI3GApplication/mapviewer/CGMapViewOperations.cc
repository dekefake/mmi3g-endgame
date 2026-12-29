/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09833c28 */
#include "CHBTrace.h"

#pragma interface

class CGMapNameManager;
class CGMapView;
struct MapviewerObject2;
struct MapviewerObject3;
struct MapviewerObject4;

class CGMapNameManager {
public:
    int setStyleOffset() __asm__("FUN_09286784");

    int m_0;
};

class CGMapView {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    int isWaitingForMapData() __asm__("FUN_08d33d54");
    void startPendingJob() __asm__("FUN_08d33d6c");
    int setMarkerSize() __asm__("FUN_08d342ac");
    int setMarkerDistance() __asm__("FUN_08d342d0");
    int setMarkerLimit() __asm__("FUN_08d342f4");
    void update() __asm__("FUN_08d350c8");
    void is() __asm__("FUN_08d3516c");

    int m_pad4[801];
    char m_3208[37424];
    int m_40632;
};

struct MapviewerObject2 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    char m_16;
    char m_pad17[3];
    int m_20;
};

struct MapviewerObject3 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    char m_16;
    char m_pad17[3];
    int m_20;
};

struct MapviewerObject4 {
    int m_pad0[8596];
    CGMapNameManager m_34384;
};

extern const CHBTraceInfo traceNotifyStaticGdbData __asm__("d_09d0d270");
extern const CHBTraceInfo traceNotifyPoiData __asm__("d_09d0d240");

int mapviewerObjectCall(int) __asm__("FUN_09286770");
int reset(int) __asm__("FUN_0928c1bc");

void mapviewerObjectSet(MapviewerObject2 *object, MapviewerObject3 *data) __asm__("FUN_08d30d4c");

void mapviewerObjectSet(MapviewerObject2 *object, MapviewerObject3 *data)
{
    object->m_16 = data->m_16;
    object->m_0 = data->m_0;
    object->m_4 = data->m_4;
    object->m_8 = data->m_8;
    object->m_12 = data->m_12;
    object->m_20 = data->m_20;
}

int CGMapView::setMarkerSize()
{
    int value;

    value = (int)m_3208;
    return mapviewerObjectCall(value + 34384);
}

int CGMapView::setMarkerDistance()
{
    MapviewerObject4 *item;

    item = (MapviewerObject4 *)m_3208;
    return item->m_34384.setStyleOffset();
}

int CGMapView::setMarkerLimit()
{
    int value;

    value = (int)m_3208;
    return reset(value + 34384);
}

void CGMapView::update()
{
    CHBTrace trace(&traceNotifyStaticGdbData);
    if (isWaitingForMapData()) {
        trace.info("waited on GDB data");
        m_40632 = 0;
        startPendingJob();
    } else {
        vf10();
    }
}

void CGMapView::is()
{
    CHBTrace trace(&traceNotifyPoiData);
    vf10();
}
