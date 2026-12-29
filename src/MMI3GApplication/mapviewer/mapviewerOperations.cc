/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x098325f8 .LC1=0x09a0ded0 */
#include "CHBTrace.h"

#pragma interface

class CG25DRenderer2;
class CG2DRenderer;
class CGCarPositionData;
class CGCityVertexBuffers;
class CGFrameBuffer;
class CGGRJob;
class CGGRJobQueue;
class CGGROpenGL;
class CGGRTileJobHeap;
class CGGRTileRenderer;
class CLocationDescriptor;
class CGLocationText;
class CGMapDistanceFormat;
class MapviewerObject6;
class CGMapDrawSurface;
class CGMapJVRenderer;
class CGMapScreenClient;
class CGMapViewProxy;
class CGRenderTarget;
class CLocationElementList;
struct MapviewerObject2;
struct MapviewerObject3;
class MapviewerObject4;
struct MapviewerObject5;
struct MapviewerObject7;

class CG25DRenderer2 {
public:
    int vf104(int) __asm__("FUN_09307a10");

    int m_pad0[1007];
    int m_4028;
};

class CG2DRenderer {
public:
    void vfd8(int) __asm__("FUN_09312d58");

    int m_pad0[112];
    int m_448;
    int m_pad452[812];
    char m_3700[348];
    char m_4048[4];
};

class CGCarPositionData {
public:
    void update() __asm__("FUN_08d2084c");

    int m_pad0[38];
    int m_152;
};

class CGCityVertexBuffers {
public:
    void unbind() __asm__("FUN_093c3458");

    int m_0;
};

class CGFrameBuffer {
public:
    int end() __asm__("FUN_08d0f6b0");
};

class CGGRJob {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    int countCreated() __asm__("FUN_0931f788");

    int m_4;
    CGGRJobQueue *m_8;
};

class CGGRJobQueue {
public:
    void remove(CGGRJob *) __asm__("FUN_0931df14");
};

class CGGROpenGL {
public:
    void vf9c() __asm__("FUN_092d40cc");

    int m_pad0[135];
    MapviewerObject4 *m_540;
};

class CGGRTileJobHeap {
public:
    int isEmpty() __asm__("FUN_092b2204");

    int m_0;
};

class CGGRTileRenderer {
public:
    void drawLayers(int) __asm__("FUN_092b22a8");
    void collectJobs() __asm__("FUN_092b2cd8");
    void drawNextJobs() __asm__("FUN_092b3190");
    void finish(int) __asm__("FUN_092b324c");

    int m_pad0[625];
    CGGRTileJobHeap m_2500;
};

class CLocationDescriptor {
public:
    CLocationElementList *elements() __asm__("FUN_083417c8");
};

class CGLocationText : public CLocationDescriptor {
public:
    int apply(CLocationDescriptor *) __asm__("FUN_0834483c");
};

class CGMapDistanceFormat {
public:
    static int format(int, int, int, int) __asm__("FUN_08d21174");
};

class MapviewerObject6 {
public:
    void setValue(int v) { m_0 = v; }
    void setValue4(int v) { m_4 = v; }

    int m_0;
    int m_4;
};

class CGMapDrawSurface {
public:
    int setCarPoint(MapviewerObject5 *) __asm__("FUN_09336d72");

    int m_pad0[141];
    MapviewerObject6 m_564;
    int m_572;
};

class CGMapJVRenderer {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18();
    int vf0c(int, int) __asm__("FUN_08d4ff2c");

    int m_pad4[33];
    int m_136;
};

class CGMapScreenClient {
public:
    int doUpdate() __asm__("FUN_08122ea8");

    int m_pad0[189];
    CGMapViewProxy *m_756;
};

class CGMapViewProxy {
public:
    int setVisibleTmcMessages() __asm__("FUN_08d2c504");
};

class CGRenderTarget : public CGFrameBuffer {
public:
    void lock() __asm__("FUN_08d0f5f0");

    int m_0;
};

class CLocationElementList {
public:
    int operator==(const CLocationElementList &) __asm__("FUN_08344810");
};

struct MapviewerObject2 {
    int m_pad0;
    MapviewerObject7 *m_4;
};

struct MapviewerObject3 {
    int m_pad0[2];
    CGRenderTarget m_8;
};

class MapviewerObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
};

struct MapviewerObject5 {
    int m_0;
    int m_4;
};

struct MapviewerObject7 {
    int m_pad0[294];
    CGCityVertexBuffers m_1176;
};

extern const CHBTraceInfo traceCarUpdateInLastSecond __asm__("d_09d0ce48");
extern const CHBTraceInfo traceInfo __asm__("d_09d89094");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d8a5d0");

void enqueueModelJob(void *, CG2DRenderer *, int, void *, int) __asm__("FUN_09321500");

int unbindPass(MapviewerObject2 *container, MapviewerObject3 **pass) __asm__("FUN_092d0154");
void release(CGGRJob *object) __asm__("FUN_0931f98c");

int CGMapScreenClient::doUpdate()
{
    return m_756->setVisibleTmcMessages();
}

int CGLocationText::apply(CLocationDescriptor *data)
{
    return *elements() == *data->elements();
}

void CGCarPositionData::update()
{
    CHBTrace trace(&traceCarUpdateInLastSecond);
    trace.info("Car-Updates last sec: %u", m_152);
    m_152 = 0;
}

int CGMapJVRenderer::vf0c(int value, int value2)
{
    return CGMapDistanceFormat::format(value, value2, m_136, vf18());
}

void CGGRTileRenderer::finish(int context)
{
    CHBTrace trace(&traceInfo);
    collectJobs();
    while (!m_2500.isEmpty()) {
        drawNextJobs();
        drawLayers(context);
    }
}

int unbindPass(MapviewerObject2 *container, MapviewerObject3 **pass)
{
    (&(*pass)->m_8)->lock();
    container->m_4->m_1176.unbind();
    return (&(*pass)->m_8)->end();
}

void CGGROpenGL::vf9c()
{
    MapviewerObject4 *item;

    item = m_540;
    if (item)
        item->vf88();
}

int CG25DRenderer2::vf104(int value)
{
    int result;

    result = 0;
    if (value & 2069) {
        m_4028 = 1;
        return 1;
    }
    return result;
}

void CG2DRenderer::vfd8(int value)
{
    enqueueModelJob(m_4048, this, value, m_3700, m_448);
}

void release(CGGRJob *object)
{
    CGGRJobQueue *item;

    CHBTrace trace(&traceInfo2);
    trace.info("CGGRJob::execute( %s)", object->countCreated());
    object->m_4 = 1;
    object->vf08();
    item = object->m_8;
    if (item)
        item->remove(object);
}

int CGMapDrawSurface::setCarPoint(MapviewerObject5 *point)
{
    m_564.setValue(point->m_0);
    m_564.setValue4(point->m_4);
    m_572 = 1;
    return 572;
}
