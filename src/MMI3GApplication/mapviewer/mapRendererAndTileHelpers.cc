/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 .LC0=0x09a11b44 .LC1=0x09a16fdc _ZTV15CGGRPixelBuffer=0x09a0dce4 _ZTV18CGGRGraphicsDevice=0x09a0f974 _ZTV12CGTmcService=0x09a146a0 _ZTV13CGAccessorMap=0x09a14e80 _ZN15SGVisibleCornerC1ERK12CScreenPointRKf=0x092e1f8e _ZN17CGMapStyleTextureC1ERKS_=0x093118ac _ZN16CGPolygonClipperI16CGHorizontalAxisEC1Eif=0x09312fd4 _ZN16CGPolygonClipperI14CGVerticalAxisEC1Eif=0x09312fe6 _ZN13CGGRTileCacheD1Ev=0x0931dcf4 _ZN15CGGRPixelBufferC1EPvii=0x0931f4f0 _ZN7CHBListI9CGGRValueEC1Ev=0x09321c80 _ZN18CGGRGraphicsDeviceD2Ev=0x093367d0 _ZN18CGGRGraphicsDeviceD1Ev=0x09336804 _ZN12CGTmcServiceC1EP9CGTmcData=0x09352328 _ZN13CGAccessorMapC1Ev=0x093569cc _ZN15SGPolygonVertexC1ERK15SGPolygonVector=0x093c55a8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CHBMutexPairD1Ev=0x080847ec _ZN8CHBEventC1Eii=0x08084800 _ZN8CHBEventD1Ev=0x08084844 _ZN12CGGRLineCapsC1Ev=0x092d9620 _ZN12CGGRLineCapsD1Ev=0x092d9638 _ZN29CGGRTemporaryLineContainerJobC1EjP8CGGRTilePKv=0x092f19f8 _ZN9SGGRColorC1Ev=0x092cf2e8 _ZN11CGGRLineObjC1EPKvPvRK9SGGRColor=0x092f3ca8 _ZN11CGGRLineObjD1Ev=0x092f3bc8 _ZN18CG2DGroupMapObjectC1Ei=0x09306ed4 _ZN11CG2DOverlayD1Ev=0x09321a44 _ZN18CGGRPixelBufferJobC1EP8CHBEvent=0x0931f634 _ZN18CGRTileCacheWorkerC1EPv=0x0931e000 _ZN18CGRTileCacheWorkerD1Ev=0x0931e044 _ZN15CGGR2DRenderJobC1EP12CG2DRenderer=0x0931fbb0 _ZN16CGGRMapFillStyleD1Ev=0x09320f9e _ZN21CG3DGeometryPrimitiveC1Ei=0x093c5af0 _ZN19CGGRPixelBufferBaseC2Ev=0x08d12918 _ZN13CGGRDrawStateD1Ev=0x092aff80 _ZN23CGTmcCentralBuilderBaseC2Ev=0x080dee40 _ZN15SGAccessorEntryC1Ev=0x09355dc4 _ZN15SGAccessorEntryD1Ev=0x09355e50 _ZN19CGAccessorEntryListC1Ev=0x09355ed0 _ZN21CGAccessorRequestListC1Ev=0x09355da4 _ZN17CGGRTemporaryLineD1Ev=0x092f1a2c _ZTV17CGGRTemporaryLine=0x09a0a324 _ZN14CGGRStyleStoreD1Ev=0x09361404 _ZTV14CGGRStyleStore=0x09a17590 _ZN15CGGRTileJobBaseD2Ev=0x092f2fa4 */
#pragma interface

#include "CHBMutex.h"

extern "C" void *operatorNew(unsigned size) __asm__("FUN_0807e738");
extern "C" void *operatorNewArray(unsigned size) __asm__("FUN_0807e760");
extern "C" void operatorDelete(void *ptr) __asm__("FUN_0807e414");
extern "C" void *memcpyBytes(void *dst, const void *src, unsigned n) __asm__("FUN_08049910");
extern "C" void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" int joinProcess(unsigned short process) __asm__("FUN_080836a4");

class CHBTraceInfo;
class CGGRTile;
class CG2DRenderer;

class CHBTrace {
public:
    CHBTrace(const CHBTraceInfo *info);
    ~CHBTrace();
    int isEnabled(int mask) __asm__("FUN_080796b0");
    void traceNotice(const char *fmt, ...) __asm__("FUN_08079ae4");
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    int m_handle;
};

class CHBEvent {
public:
    CHBEvent(int isManual, int isSignalled);
    ~CHBEvent();
    int wait(int timeout) __asm__("FUN_080804bc");
    int m_data[8];
};

class CGGRLineCaps {
public:
    CGGRLineCaps();
    ~CGGRLineCaps();
    int m_data[4];
};

class CGGRTemporaryLineContainerJob {
public:
    CGGRTemporaryLineContainerJob(unsigned priority, CGGRTile *tile, const void *style);
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    int m_data[13];
};

class SGGRColor {
public:
    SGGRColor();
    int m_color;
};

class SGGRExtent {
public:
    void unite(const SGGRExtent &other) __asm__("FUN_08d0cfbc");
    int m_data[4];
};

class CGGRLineObj {
public:
    CGGRLineObj(const void *points, void *job, const SGGRColor &color);
    ~CGGRLineObj();
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    void operator delete(void *p) { operatorDelete(p); }
    int m_0;
    int m_4;
    int m_pad[3];
    SGGRExtent m_extent;
    int m_pad2[4];
};

class CG2DGroupMapObject {
public:
    CG2DGroupMapObject(int arg);
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    int m_data[17];
};

class CG2DOverlay {
public:
    ~CG2DOverlay();
    void operator delete(void *p) { operatorDelete(p); }
};

class CGGRPixelBufferJob {
public:
    CGGRPixelBufferJob(CHBEvent *ev);
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    int m_data[7];
};

class CGRTileCacheWorker {
public:
    CGRTileCacheWorker(void *owner);
    ~CGRTileCacheWorker();
    int m_data[12];
};

struct SGPoint2D {
    int m_x;
    int m_y;
};

class CGGR2DRenderJob {
public:
    CGGR2DRenderJob(CG2DRenderer *renderer);
    void scroll(const SGPoint2D &offset) __asm__("FUN_0931fd64");
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    int m_data[35];
};

class CGGRMapFillStyle {
public:
    ~CGGRMapFillStyle();
    void operator delete(void *p) { operatorDelete(p); }
};

class CG3DGeometryPrimitive {
public:
    CG3DGeometryPrimitive(int mode);
    void setNext(CG3DGeometryPrimitive *next) __asm__("FUN_093c5890");
    void *operator new(unsigned size) throw() { return operatorNew(size); }
    int m_data[9];
};

class CGGRTileOwner {
public:
    int m_pad[66];
    CGGRTile *m_headTile;
};

class CGGRTileJob {
public:
    void setNext(CGGRTileJob *next) __asm__("FUN_092f305c");
    void setNextNoArg() __asm__("FUN_092f305c");
};

class CGGRStripNode {
public:
    int m_pad[3];
    CGGRStripNode *m_next;
};

class CGGRStripList {
public:
    void add(CGGRStripNode *strip) __asm__("FUN_092f319c");
    CGGRStripNode *m_first;
    CGGRStripNode *m_last;
    int m_count;
};

class CGJobQueueRef {
public:
    void enqueueReleaseJob(int tile) __asm__("FUN_093214a8");
};

class CG2DRenderer {
public:
    void deleteTile(int tile) __asm__("FUN_093131c0");

    int m_pad[1012];
    CGJobQueueRef m_jobQueue;
};

class CGGRTile {
public:
    int insertAfter(CGGRTile *other) __asm__("FUN_092cf30a");
    int unlink() __asm__("FUN_092cf332");
    void release() __asm__("FUN_092cf360");
    int appendPoint(int a1, int x, int y) __asm__("FUN_092cf9ac");
    void addJob(CGGRTileJob *job) __asm__("FUN_092cfa10");
    CGGRTileJob *polygonJob(const void *style, unsigned priority) __asm__("FUN_092cfb38");
    void *areaJob(const void *style, unsigned priority) __asm__("FUN_092cfa44");
    void addPolyline(const void *points, const void *style, unsigned priority) __asm__("FUN_092d0c6c");

    void *m_vptr;
    CGGRTileOwner *m_owner;
    int m_8;
    CGGRTile *m_prev;
    CGGRTile *m_next;
    int m_pad1[12];
    int m_active;
    SGGRExtent m_extent;
    CGGRTileJob *m_jobFirst;
    CGGRTileJob *m_jobLast;
    int m_pad2[2];
    CGGRTileJob *m_polyFirst;
    CGGRTileJob *m_polyLast;
    int m_pad3[5];
    int *m_pointCursor;
    int m_pad4[13];
    CGGRStripList m_strips;
};

namespace {

extern const CHBTraceInfo traceCG3DRendererDeleteTile __asm__("d_09d8a028");
extern const CHBTraceInfo traceCG2DRendererDeleteTile __asm__("d_09d8a438");
extern const CHBTraceInfo traceResetBufferJob __asm__("d_09d8a73c");
extern const CHBTraceInfo traceDeleteFillStyleJob __asm__("d_09d8a760");
extern const CHBTraceInfo traceSetPhaseJob __asm__("d_09d8a79c");
extern const CHBTraceInfo traceFindUpdateCounter __asm__("d_09d8ab38");
extern const CHBTraceInfo traceProcessTimer __asm__("d_09d8bdec");

extern const char fileCGGRTile[] __asm__("d_09a06b78");
extern const char fileCG25DRenderer2[] __asm__("d_09a0c034");
extern const char fileCGGRJobExecutor[] __asm__("d_09a0dbb8");

extern int highlightRed __asm__("d_09a5f6a4");
extern int highlightGreen __asm__("d_09a5f6a0");
extern int highlightBlue __asm__("d_09a5f69c");
extern int highlightAlpha __asm__("d_09a5f698");
extern int highlightFrom __asm__("d_09a5f694");
extern int highlightTo __asm__("d_09a5f690");

class CHBTimerHandle {
public:
    void stop() __asm__("FUN_08094a38");
    int m_data[6];
};

class CGGRLine;
class CGGRLineContext {
public:
    int m_pad[78];
    int m_flags;
};

class CGGRLineContainer {
public:
    void draw(const CGGRLine *line, CGGRLineContext *context, CGGRLineCaps &vertices, CGGRLineCaps &joints) __asm__("FUN_092ce150");
    void addVertices(const CGGRLine *line, CGGRLineContext *context) __asm__("FUN_092ce280");
};

void CGGRLineContainer::addVertices(const CGGRLine *line, CGGRLineContext *context) {
    CGGRLineCaps vertices;
    CGGRLineCaps joints;
    int savedFlags = context->m_flags;
    context->m_flags &= -7;
    draw(line, context, vertices, joints);
    context->m_flags = savedFlags;
}

struct SGMapLineEnd;
struct SGMapLineStyle {
    int m_id;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    const SGMapLineEnd *m_end;
    int m_24;
    int m_28;
};

class CGGRLineStyle {
public:
    int lineOf(int pass) const __asm__("FUN_092d1da8");
    const SGMapLineEnd *end(int lineIdx) const __asm__("FUN_092d1dcc");
    int hasPattern() const __asm__("FUN_092d23b8");
    const SGMapLineStyle &line(int lineIdx) const __asm__("FUN_09336780");

    SGMapLineStyle m_lines[3];
    int m_pad[18];
    const SGMapLineEnd *m_ends[6];
    int m_passes[5];
};

int CGGRLineStyle::lineOf(int pass) const {
    pass -= 3;
    if ((unsigned)pass > 4u) {
        return -1;
    }
    return m_passes[pass];
}

const SGMapLineEnd *CGGRLineStyle::end(int lineIdx) const {
    if (lineIdx > 2) {
        return 0;
    }
    const SGMapLineEnd *e = line(lineIdx).m_end;
    if (e != 0) {
        return e;
    }
    return m_ends[lineIdx];
}

int CGGRLineStyle::hasPattern() const {
    int res = 0;
    if (m_lines[0].m_id != -1 || m_lines[1].m_id != -1 || m_lines[2].m_id != -1 ||
        m_lines[0].m_end != 0 || m_lines[1].m_end != 0 || m_lines[2].m_end != 0) {
        res = 1;
    }
    return res;
}

const SGMapLineStyle &CGGRLineStyle::line(int lineIdx) const {
    if (lineIdx == 0) {
        return m_lines[0];
    }
    if (lineIdx == 1) {
        return m_lines[1];
    }
    return m_lines[2];
}

class CGGRBackend {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int mode, int first, int count);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(int size, int type, int stride, const void *ptr);
    virtual void v24();
    virtual void v25(int size, int type, int stride, const void *ptr);
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual int v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual int v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual int v59();
};

class CGGROpenGL {
public:
    int isReady() __asm__("FUN_092d4038");
    int isComplete() __asm__("FUN_092d413c");
    int queryCapabilities() __asm__("FUN_092d45e4");

    int m_pad[135];
    CGGRBackend *m_backend;
};

int CGGROpenGL::isReady() {
    if (m_backend == 0) {
        return 0;
    }
    return m_backend->v31();
}

int CGGROpenGL::isComplete() {
    if (m_backend == 0) {
        return 1;
    }
    return m_backend->v36();
}

int CGGROpenGL::queryCapabilities() {
    if (m_backend == 0) {
        return 0;
    }
    return m_backend->v59();
}

struct SGBrunnelData {
    int m_layer;
    int m_4;
    int m_8;
    int m_12;
};

struct SGBrunnelEdge {
    const SGBrunnelData *m_data;
};

class SGBrunnelEdgeList {
public:
    const SGBrunnelEdge &operator[](int index) const __asm__("FUN_092dcb28");
};

class CG3DBrunnelObj {
public:
    int layer() const __asm__("FUN_092dcb60");
    int m_pad[25];
    SGBrunnelEdgeList m_edges;
};

int CG3DBrunnelObj::layer() const {
    const SGBrunnelData *data = m_edges[0].m_data;
    if (data == 0) {
        return 0;
    }
    SGBrunnelData tmp;
    SGBrunnelData copy;
    memcpyBytes(&copy, data, 16);
    memcpyBytes(&tmp, &copy, 16);
    return tmp.m_layer;
}

class SGGlobeArea {
public:
    SGGlobeArea &operator=(const SGGlobeArea &other) __asm__("FUN_092e6a08");
    int m_data[8];
};

class CIndexList {
public:
    CIndexList &operator=(const CIndexList &other) __asm__("FUN_0832d5f8");
    int m_data[4];
};

class CGGlobeTextureEntry {
public:
    CGGlobeTextureEntry &operator=(const CGGlobeTextureEntry &other) __asm__("FUN_092e9364");
    SGGlobeArea m_area;
    CIndexList m_indices;
};

CGGlobeTextureEntry &CGGlobeTextureEntry::operator=(const CGGlobeTextureEntry &other) {
    if (this != &other) {
        m_area = other.m_area;
        m_indices = other.m_indices;
    }
    return *this;
}

struct SGGRDrawContext {
    int m_pad[39];
    CGGRBackend *m_backend;
};

class CGGRVertexContainer {
public:
    void fill(SGGRDrawContext *context, int isOutline) __asm__("FUN_092f3dc4");
    int m_pad[9];
    const void *m_vertices;
    int m_count;
    int m_mode;
};

void CGGRVertexContainer::fill(SGGRDrawContext *context, int isOutline) {
    context->m_backend->v25(2, 5122, 6, m_vertices);
    if (isOutline != 0) {
        context->m_backend->v23(2, 5122, 6, m_vertices);
    }
    context->m_backend->v7(m_mode, 0, m_count);
}

class CG3DRenderer {
public:
    void deleteTile(int tile) __asm__("FUN_092f6938");
    float scaleFactor() __asm__("FUN_092f6984");
    float visibleLength() const __asm__("FUN_09335c4c");

    int m_pad0[67];
    float m_visibleLength;
    int m_pad1[806];
    float m_scaleA;
    int m_pad2[90];
    float m_scaleB;
    int m_pad3[143];
    float m_scaleC;
    int m_pad4[17];
    CGJobQueueRef m_jobQueue;
    int m_pad5[151];
    float m_scaleD;
};

void CG3DRenderer::deleteTile(int tile) {
    CHBTrace log(&traceCG3DRendererDeleteTile);
    m_jobQueue.enqueueReleaseJob(tile);
}

float CG3DRenderer::scaleFactor() {
    return m_scaleA * ((m_scaleB * m_scaleC) * m_scaleD);
}

float CG3DRenderer::visibleLength() const {
    return m_visibleLength;
}

class CG2DOverlayList {
public:
    int find(CG2DOverlay *const &overlay) const __asm__("FUN_0930a134");
    void remove(int first, int last) __asm__("FUN_0930a198");
};

class CG25DRenderer2 {
public:
    CG2DGroupMapObject *createGroupMapObject(int arg) __asm__("FUN_093072a8");
    void removeOverlay(CG2DOverlay *overlay) __asm__("FUN_0930a1f8");

    int m_pad1[959];
    CG2DGroupMapObject *m_groupMap;
    int m_pad2[31];
    CG2DOverlayList m_overlays;
};

CG2DGroupMapObject *CG25DRenderer2::createGroupMapObject(int arg) {
    if (m_groupMap != 0) {
        hbAssertFailed(820, fileCG25DRenderer2);
    }
    CG2DGroupMapObject *obj = new CG2DGroupMapObject(arg);
    m_groupMap = obj;
    return obj;
}

void CG25DRenderer2::removeOverlay(CG2DOverlay *overlay) {
    if (overlay != 0) {
        int idx = m_overlays.find(overlay);
        if (idx >= 0) {
            m_overlays.remove(idx, idx);
            delete overlay;
        }
    }
}

class CG25DGroup {
public:
    virtual ~CG25DGroup();
};

class CG25DGroupList {
public:
    void remove(int first, int last) __asm__("FUN_0930fb04");
};

class CG25DRenderer {
public:
    int findGroup(CG25DGroup *group) __asm__("FUN_0930e77c");
    void removeGroup(CG25DGroup *group) __asm__("FUN_0930fb98");

    int m_pad[1159];
    CG25DGroupList m_groups;
};

void CG25DRenderer::removeGroup(CG25DGroup *group) {
    if (group != 0) {
        int idx = findGroup(group);
        if (idx >= 0) {
            m_groups.remove(idx, idx);
            delete group;
        }
    }
}

class CGTmcSignSource {
public:
    int takeSigns(void *signs) __asm__("FUN_09334994");
};

class CGRendererData {
public:
    int m_pad1[104];
    CGTmcSignSource *m_signSource;
    int m_pad2[25];
    int m_disabled;
};

class CGRendererBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(SGPoint2D &pt);

    void scaleScreenPoint(SGPoint2D &pt) __asm__("FUN_0931b468");
    int takeSigns(void *signs) __asm__("FUN_0931b4b0");
    void setHighlightRange(int count, int x, int y) __asm__("FUN_0931b6cc");
    float identityScale(float val) __asm__("FUN_0931bb68");

    int m_pad1[148];
    int m_hlCount;
    int m_hlStartX;
    int m_hlStartY;
    int m_hlEndX;
    int m_hlEndY;
    int m_hlFrom;
    int m_hlTo;
    float m_hlRed;
    float m_hlGreen;
    float m_hlBlue;
    float m_hlAlpha;
    int m_pad2[18];
    CGRendererData *m_data;
};

void CGRendererBase::scaleScreenPoint(SGPoint2D &pt) {
    v9(pt);
    pt.m_x *= 3;
    pt.m_y *= 3;
}

int CGRendererBase::takeSigns(void *signs) {
    int res = 0;
    if (m_data != 0 && m_data->m_disabled == 0) {
        res = m_data->m_signSource->takeSigns(signs);
    }
    return res;
}

void CGRendererBase::setHighlightRange(int count, int x, int y) {
    m_hlRed = (float)highlightRed / 255.0f;
    m_hlGreen = (float)highlightGreen / 255.0f;
    m_hlBlue = (float)highlightBlue / 255.0f;
    m_hlAlpha = (float)highlightAlpha / 255.0f;
    m_hlFrom = highlightFrom;
    m_hlTo = highlightTo;
    if (m_hlCount <= 0) {
        m_hlStartX = x;
        m_hlStartY = y;
    }
    m_hlCount = count;
    m_hlEndX = x;
    m_hlEndY = y;
}

float CGRendererBase::identityScale(float val) {
    return val;
}

class CGGRJobQueue {
public:
    int isEmpty() const __asm__("FUN_0931de68");
    void appendJob(CGGRPixelBufferJob *job) __asm__("FUN_0931ddb4");
    void release() __asm__("FUN_0931dea0");
};

void CGGRJobQueue::release() {
    if (!isEmpty()) {
        CHBEvent ev(0, 0);
        CGGRPixelBufferJob *job = new CGGRPixelBufferJob(&ev);
        appendJob(job);
        ev.wait(-1);
    }
}

class CGGRJobExecutor;
extern "C" short createExecutorThread(CGGRJobExecutor **arg) __asm__("FUN_0931e1bc");

class CGGRJobExecutor {
public:
    void start() __asm__("FUN_0931e1e4");
    int m_pad[6];
    short m_threadId;
};

void CGGRJobExecutor::start() {
    CGGRJobExecutor *self = this;
    short tid = createExecutorThread(&self);
    m_threadId = tid;
    if (tid == 32767) {
        hbAssertFailed(277, fileCGGRJobExecutor);
    }
}

class CHBWorkerThread {
public:
    void run(CGRTileCacheWorker *worker) __asm__("FUN_08083618");
};

class CGGRTileCacheThread {
public:
    void callback(CHBWorkerThread *thread) __asm__("FUN_0931e278");
    void *m_owner;
};

void CGGRTileCacheThread::callback(CHBWorkerThread *thread) {
    CGRTileCacheWorker worker(m_owner);
    thread->run(&worker);
}

class CGGRPolygonContainer {
public:
    int passAt(int pass) const __asm__("FUN_09321068");
    int m_pad[10];
    int m_passes[3];
};

int CGGRPolygonContainer::passAt(int pass) const {
    if (pass > 2) {
        return -1;
    }
    return m_passes[pass];
}

class CGGRJobQueueActive {
public:
    CGGR2DRenderJob *acquireActive() __asm__("FUN_0931df7c");
};

class CG2DBuffer {
public:
    CGGR2DRenderJob *areaJob(CG2DRenderer *renderer, int &isQueued) __asm__("FUN_09321228");
    void queueJob(CGGR2DRenderJob *job, int isQueued) __asm__("FUN_093216c4");
    void scroll(CG2DRenderer *renderer, const SGPoint2D &offset) __asm__("FUN_093216f0");

    CGGRJobQueueActive *m_queue;
};

CGGR2DRenderJob *CG2DBuffer::areaJob(CG2DRenderer *renderer, int &isQueued) {
    CGGR2DRenderJob *job = m_queue->acquireActive();
    if (job != 0) {
        isQueued = 1;
        return job;
    }
    isQueued = 0;
    return new CGGR2DRenderJob(renderer);
}

void CG2DBuffer::scroll(CG2DRenderer *renderer, const SGPoint2D &offset) {
    int isQueued;
    CGGR2DRenderJob *job = areaJob(renderer, isQueued);
    job->scroll(offset);
    queueJob(job, isQueued);
}

class CG25DRendererChanges {
public:
    void setChanges(unsigned changes, bool isChanged, bool isIncomplete) __asm__("FUN_09326d82");
    int m_pad[4];
    unsigned m_changes;
    int m_20;
    int m_isChanged;
    int m_isIncomplete;
};

void CG25DRendererChanges::setChanges(unsigned changes, bool isChanged, bool isIncomplete) {
    m_isChanged = m_isChanged || isChanged;
    m_isIncomplete = m_isIncomplete || isIncomplete;
    m_changes |= changes;
}

class CGGRResetTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(void *param, int flag);
};

class CGGRResetBufferJob {
public:
    void execute() __asm__("FUN_09327934");
    int m_pad[6];
    CGGRResetTarget *m_target;
    int m_param[12];
    int m_flag;
};

void CGGRResetBufferJob::execute() {
    CHBTrace log(&traceResetBufferJob);
    m_target->v21(m_param, m_flag);
}

class CGGRDeleteFillStyleJob {
public:
    void execute() __asm__("FUN_09327dec");
    int m_pad[6];
    CGGRMapFillStyle *m_style;
};

void CGGRDeleteFillStyleJob::execute() {
    CHBTrace log(&traceDeleteFillStyleJob);
    delete m_style;
}

class CGGRPhaseTarget {
public:
    void setPhase(int first, int second, int level) __asm__("FUN_092d05c0");
};

class CGGRSetPhaseJob {
public:
    void execute() __asm__("FUN_093289d4");
    int m_pad[6];
    int m_level;
    CGGRPhaseTarget *m_target;
    int m_first;
    int m_second;
};

void CGGRSetPhaseJob::execute() {
    CHBTrace log(&traceSetPhaseJob);
    if (m_target != 0) {
        m_target->setPhase(m_first, m_second, m_level);
    }
}

struct SGGRFrameConfig {
    int m_pad[7];
    int m_28;
    int m_32;
    int m_36;
};

class CGGRFramebufferBackend {
public:
    void setClearColor(float r, float g, float b, float a) __asm__("FUN_09330278");
    void beginFrame(const SGGRFrameConfig *cfg) __asm__("FUN_09330300");

    int m_pad1[5];
    int m_20;
    int m_clearColor;
    int m_28;
    int m_pad2[13];
    int m_84;
};

void CGGRFramebufferBackend::setClearColor(float r, float g, float b, float a) {
    m_clearColor = (((int)(b * 255.0f) << 24) |
                    ((unsigned char)(int)(g * 255.0f) << 16) |
                    ((unsigned char)(int)(r * 255.0f) << 8) |
                    (unsigned char)(int)(255.0f * a));
}

void CGGRFramebufferBackend::beginFrame(const SGGRFrameConfig *cfg) {
    m_84 = cfg->m_28;
    int stride = (cfg->m_36 >> 1) >> 1;
    m_20 = cfg->m_32;
    m_28 = stride;
}

class CGTmcUpdater {
public:
    int updateSigns(const int *isAborted) __asm__("FUN_09332c08");
    int updateRoads(const int *isAborted) __asm__("FUN_09332ad4");
};

class CGTmcUpdateJob {
public:
    int execute() __asm__("FUN_09332d44");
    int m_pad[9];
    CGTmcUpdater *m_updater;
    int m_isAborted;
    int m_changed;
};

int CGTmcUpdateJob::execute() {
    m_changed = (m_updater->updateSigns(&m_isAborted) != 0 || m_changed != 0);
    m_changed = (m_updater->updateRoads(&m_isAborted) != 0 || m_changed != 0);
    return 1;
}

class CGRouteId {
public:
    const char *format(char *buf) const __asm__("FUN_08ca8c50");
};

class CGRouteObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16();
};

class CGRouteEntry {
public:
    int isInvalid() const { return m_obj ? m_obj->v3() : 1; }

    int m_pad1[9];
    int m_updateCounter;
    int m_pad2[4];
    CGRouteObject *m_obj;
};

class CGRouteData {
public:
    CGRouteEntry *findEntry(const CGRouteId &route) const __asm__("FUN_0934278c");
    int queryIndex(const CGRouteId &route) const __asm__("FUN_09342820");
    int queryState(const CGRouteId &route) const __asm__("FUN_09342aec");
};

int CGRouteData::queryIndex(const CGRouteId &route) const {
    CGRouteEntry *entry = findEntry(route);
    if (entry == 0 || entry->isInvalid()) {
        return 0;
    }
    return entry->m_obj->v16();
}

int CGRouteData::queryState(const CGRouteId &route) const {
    CHBTrace log(&traceFindUpdateCounter);
    CGRouteEntry *entry = findEntry(route);
    if (entry == 0) {
        if (log.isEnabled(32)) {
            char buf[36];
            log.traceNotice("//Route %s to find update counter for does not exist!", route.format(buf));
        }
        return 0;
    }
    return entry->m_updateCounter;
}

extern "C" short accessorFloatToShort(const float *values, int index) __asm__("FUN_09355510");
extern "C" short accessorByteToShort(const unsigned char *indices, int index, const float *values) __asm__("FUN_09355630");
extern "C" short accessorUShortToShort(const unsigned short *indices, int index, const float *values) __asm__("FUN_0935576c");
extern "C" unsigned short accessorFloatToUShort(const float *values, int index) __asm__("FUN_093559b8");
extern "C" unsigned short accessorByteToUShort(const unsigned char *indices, int index, const float *values) __asm__("FUN_09355ae8");
extern "C" unsigned short accessorUShortToUShort(const unsigned short *indices, int index, const float *values) __asm__("FUN_09355c34");

short accessorFloatToShort(const float *values, int index) {
    return (short)(int)values[index];
}

short accessorByteToShort(const unsigned char *indices, int index, const float *values) {
    return (short)(int)values[indices[index]];
}

short accessorUShortToShort(const unsigned short *indices, int index, const float *values) {
    return (short)(int)values[indices[index]];
}

unsigned short accessorFloatToUShort(const float *values, int index) {
    return (unsigned short)(int)values[index];
}

unsigned short accessorByteToUShort(const unsigned char *indices, int index, const float *values) {
    return (unsigned short)(int)values[indices[index]];
}

unsigned short accessorUShortToUShort(const unsigned short *indices, int index, const float *values) {
    return (unsigned short)(int)values[indices[index]];
}

class CGMapViewConfig {
public:
    int write(int viewType) __asm__("FUN_0935a40c");
    int m_pad[79];
    int m_viewType;
};

int CGMapViewConfig::write(int viewType) {
    int ok = 1;
    if ((unsigned)viewType <= 2u) {
        m_viewType = viewType;
    } else {
        ok = 0;
    }
    return ok;
}

class CGScrollListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGMapSoftScrollingCurveController {
public:
    void stop() __asm__("FUN_0935e6f4");
    int m_pad[5];
    CHBTimerHandle m_timer;
    int m_active;
    CGScrollListener *m_listener;
};

void CGMapSoftScrollingCurveController::stop() {
    m_timer.stop();
    m_active = 0;
    if (m_listener != 0) {
        m_listener->v4();
    }
}

class CGMapViewOwner {
public:
    int &flags() { return m_flags; }
    void update() __asm__("FUN_08d3a118");
    int m_pad[9917];
    int m_flags;
};

class CGMapRedrawer {
public:
    void processEvent() __asm__("FUN_0935f1c4");
    int m_pad[4];
    CGMapViewOwner *m_view;
};

void CGMapRedrawer::processEvent() {
    CHBTrace log(&traceProcessTimer);
    log.info("CGMapRedrawer::processEvent()");
    CGMapViewOwner *view = m_view;
    view->flags() |= 1024;
    view->update();
}

struct SGMapSortedEntry {
    int m_0;
    int m_4;
    float m_key;
};

extern "C" int compareMapEntry5(const SGMapSortedEntry *a, const SGMapSortedEntry *b) __asm__("FUN_09362760");
int compareMapEntry5(const SGMapSortedEntry *a, const SGMapSortedEntry *b) {
    return a->m_key > b->m_key;
}

extern "C" unsigned clampMinTileSize(unsigned size) __asm__("FUN_093c2cdc");
unsigned clampMinTileSize(unsigned size) {
    if (size > 7u) {
        return size;
    }
    return 8u;
}

class CG3DGeometryBuilder {
public:
    void begin(int mode) __asm__("FUN_093c5b38");
    int m_0;
    CG3DGeometryPrimitive *m_first;
    CG3DGeometryPrimitive *m_last;
};

void CG3DGeometryBuilder::begin(int mode) {
    CG3DGeometryPrimitive *prim = new CG3DGeometryPrimitive(mode);
    if (m_last != 0) {
        m_last->setNext(prim);
        m_last = prim;
    } else {
        m_first = prim;
        m_last = prim;
    }
}

}

void CGGRStripList::add(CGGRStripNode *strip) {
    if (m_last != 0) {
        m_last->m_next = strip;
    } else {
        m_first = strip;
    }
    m_last = strip;
    m_count++;
}

int CGGRTile::insertAfter(CGGRTile *other) {
    if (m_prev != 0) {
        return 0;
    }
    m_prev = other;
    m_next = other->m_next;
    other->m_next = this;
    if (m_next != 0) {
        m_next->m_prev = this;
    }
    return 1;
}

int CGGRTile::unlink() {
    int unlinked = 0;
    CGGRTile *prev = m_prev;
    if (prev != 0) {
        prev->m_next = m_next;
        unlinked = 1;
    }
    if (m_next != 0) {
        m_next->m_prev = prev;
        unlinked = 1;
    }
    m_prev = 0;
    m_next = 0;
    return unlinked;
}

void CGGRTile::release() {
    if (m_active != 0) {
        if (m_owner->m_headTile == this) {
            if (m_prev != 0) {
                hbAssertFailed(604, fileCGGRTile);
            }
            m_owner->m_headTile = m_next;
        }
        unlink();
        m_active = 0;
    }
}

int CGGRTile::appendPoint(int, int x, int y) {
    int *p = m_pointCursor;
    if (p != 0) {
        p[0] = x;
        p[1] = y;
        p[2] = 0;
        m_pointCursor += 3;
    }
    return 1;
}

void CGGRTile::addJob(CGGRTileJob *job) {
    if (m_jobLast != 0) {
        m_jobLast->setNextNoArg();
    } else {
        m_jobFirst = job;
    }
    m_jobLast = job;
}

CGGRTileJob *CGGRTile::polygonJob(const void *style, unsigned priority) {
    CGGRTileJob *job = (CGGRTileJob *)new CGGRTemporaryLineContainerJob(priority, this, style);
    if (m_polyLast != 0) {
        m_polyLast->setNext(job);
    } else {
        m_polyFirst = job;
    }
    m_polyLast = job;
    return job;
}

void CGGRTile::addPolyline(const void *points, const void *style, unsigned priority) {
    void *job = areaJob(style, priority);
    SGGRColor color;
    CGGRLineObj *line = new CGGRLineObj(points, job, color);
    m_strips.add((CGGRStripNode *)line);
    m_extent.unite(line->m_extent);
}

void CG2DRenderer::deleteTile(int tile) {
    CHBTrace log(&traceCG2DRendererDeleteTile);
    m_jobQueue.enqueueReleaseJob(tile);
}

struct CScreenPoint {
    int m_x;
    int m_y;
};

struct SGVisibleCorner {
    SGVisibleCorner(const CScreenPoint &pt, const float &val);
    int m_x;
    int m_y;
    float m_val;
};

SGVisibleCorner::SGVisibleCorner(const CScreenPoint &pt, const float &val) {
    m_x = pt.m_x;
    m_y = pt.m_y;
    m_val = val;
}

struct CGMapStyleTexture {
    CGMapStyleTexture(const CGMapStyleTexture &other);
    float m_scale;
    int m_id;
};

CGMapStyleTexture::CGMapStyleTexture(const CGMapStyleTexture &other) {
    m_scale = other.m_scale;
    m_id = other.m_id;
}

struct CGHorizontalAxis {};
struct CGVerticalAxis {};

template <typename Axis>
class CGPolygonClipper {
public:
    CGPolygonClipper(int arg, float limit);
    float m_limit;
    int m_arg;
};

template <typename Axis>
CGPolygonClipper<Axis>::CGPolygonClipper(int arg, float limit) {
    m_limit = limit;
    m_arg = arg;
}

template class CGPolygonClipper<CGHorizontalAxis>;
template class CGPolygonClipper<CGVerticalAxis>;

class CGGRTileCacheOwner {
public:
    virtual ~CGGRTileCacheOwner();
};

class CGGRTileCache {
public:
    ~CGGRTileCache();
    int m_0;
    int m_4;
    CHBMutexPair m_mutex;
    int m_pad2[2];
    unsigned short m_process;
    short m_pad;
    CGGRTileCacheOwner *m_owner;
};

CGGRTileCache::~CGGRTileCache() {
    if (m_process != 32767 && joinProcess(m_process) != 0) {
        m_process = 32767;
    }
    if (m_owner != 0) {
        delete m_owner;
    }
    m_owner = 0;
}

class CGGRPixelBufferBase {
public:
    CGGRPixelBufferBase();
    virtual void dummy();
};

class CGGRPixelBuffer : public CGGRPixelBufferBase {
public:
    virtual void dummy();
    CGGRPixelBuffer(void *data, int size, int flags);
    char *m_buffer;
    int m_size;
    int m_flags;
};

CGGRPixelBuffer::CGGRPixelBuffer(void *data, int size, int flags)
    : m_size(size), m_flags(flags) {
    m_buffer = (char *)operatorNewArray(size);
    if (data != 0 && m_buffer != 0) {
        memcpyBytes(m_buffer, data, size);
    }
}

struct CGGRValue {};

template <typename T>
class CHBList {
public:
    CHBList();
    int m_0;
    int m_4;
    int m_8;
    float m_12;
};

template <typename T>
CHBList<T>::CHBList() {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0.0f;
}

template class CHBList<CGGRValue>;

class CGGRDrawState {
public:
    ~CGGRDrawState();
    void operator delete(void *p) { operatorDelete(p); }
};

class CGGRGraphicsDevice {
public:
    virtual void dummy();
    ~CGGRGraphicsDevice();
    int m_pad[4];
    CGGRDrawState *m_state;
};

CGGRGraphicsDevice::~CGGRGraphicsDevice() {
    delete m_state;
}

class CGTmcCentralTask {
public:
    void setTask(void *task) __asm__("FUN_080dd178");
};

class CGTmcData {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(CGTmcCentralTask *task);

    int m_pad[6];
    int m_task;
};

class CGTmcCentralBuilderBase {
public:
    CGTmcCentralBuilderBase();
    virtual void dummy();
    int m_4;
    CGTmcCentralTask *m_centralTask;
    int m_pad[7];
};

class CGTmcService : public CGTmcCentralBuilderBase {
public:
    virtual void dummy();
    CGTmcService(CGTmcData *data);
    CGTmcData *m_data;
};

CGTmcService::CGTmcService(CGTmcData *data) : m_data(data) {
    if (data != 0) {
        m_centralTask->setTask(&data->m_task);
        m_data->v21(m_centralTask);
    }
}

struct SGAccessorEntry {
    SGAccessorEntry();
    ~SGAccessorEntry();
    int m_data[5];
};

class CGAccessorEntryList {
public:
    CGAccessorEntryList();
    void resize(int count, const SGAccessorEntry &val) __asm__("FUN_0935694c");
    int m_data[8];
};

class CGAccessorRequestList {
public:
    CGAccessorRequestList();
    int m_data[7];
};

class CGAccessorMap {
public:
    virtual void dummy();
    CGAccessorMap();
    CHBEvent m_event1;
    int m_36;
    CGAccessorEntryList m_entries;
    CGAccessorRequestList m_requests;
    int m_100;
    CHBEvent m_event2;
    int m_136;
    int m_140;
};

CGAccessorMap::CGAccessorMap()
    : m_event1(1, 0),
      m_36(0),
      m_100(0),
      m_event2(1, 0),
      m_136(0),
      m_140(0) {
    m_entries.resize(2048, SGAccessorEntry());
}

struct SGPolygonVector {
    SGPolygonVector(const SGPolygonVector &other) : m_x(other.m_x), m_y(other.m_y) {}

    float m_x;
    float m_y;
};

struct SGPolygonVertex {
    SGPolygonVertex(const SGPolygonVector &v);
    SGPolygonVector m_vec;
    int m_flags;
};

SGPolygonVertex::SGPolygonVertex(const SGPolygonVector &v) : m_vec(v), m_flags(0) {}

class CGGRTileJobBase {
public:
    virtual ~CGGRTileJobBase();

private:
    int m_4;
};

class CGGRTemporaryLine : public CGGRTileJobBase {
public:
    virtual ~CGGRTemporaryLine();

private:
    CGGRLineObj *m_line;
};

extern const char fileCGGRTemporaryLineContainer[] __asm__("d_09a0a340");

CGGRTemporaryLine::~CGGRTemporaryLine() {
    CGGRLineObj *line = m_line;
    if (line != 0) {
        if (line->m_4 != 0) {
            hbAssertFailed(48, fileCGGRTemporaryLineContainer);
        }
        delete line;
    }
}

struct SGGRStyleEntry {
    ~SGGRStyleEntry() {}
    void operator delete(void *p) { operatorDelete(p); }

    int m_0;
    SGGRStyleEntry *m_next;
};

class CGGRStyleStore : public CGGRTileJobBase {
public:
    virtual ~CGGRStyleStore();

private:
    SGGRStyleEntry *m_first;
};

CGGRStyleStore::~CGGRStyleStore() {
    SGGRStyleEntry *entry = m_first;
    if (entry != 0) {
        do {
            SGGRStyleEntry *next = entry->m_next;
            delete entry;
            entry = next;
        } while (entry != 0);
    }
}
