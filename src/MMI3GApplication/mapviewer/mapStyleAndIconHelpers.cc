/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN16CHBBitmapFactory10registerFnEPv=0x092443e8 _ZN16CHBBitmapFactory12unregisterFnEPv=0x092444d8 _ZN21CGMapStyleImagePixels6resizeEii=0x0924494c _Z8ximValuePKv=0x09244a18 _Z14allocateAlphasiiPPhS0_=0x092586bc _Z14allocatePixelsiiPPhS0_=0x0925925c _ZN11CGCollector14removeListenerEP18CCollectorListener=0x09261378 _ZN16CGNavRangeUpdate7onReplyEPK14CNavRangeReply=0x09263990 _ZN14CGHydraWrapper11requestAreaEPvjPKv=0x09267270 _ZN14CGHydraWrapper11getStateValEv=0x092672fa _ZN14CGHydraWrapper6cancelEPv=0x09267328 _ZN12CGAreaUpdate6extendERK12CScreenPoint=0x09267e54 _ZN16CGMapStyleStreet10textExtentEP12CScreenPointS1_S1_=0x0926a310 _ZNK9CGTmcData9findStyleEt=0x0926dcd4 _ZN15CGMapStylePoint13setBackgroundEj=0x09271210 _ZN18CGMapStyleManeuver7getSizeER12CScreenPointS1_=0x09273940 _ZN18CGMapStyleCarsor3DD1Ev=0x09273fb0 _ZN21CGMapStyleCrosshair3DD1Ev=0x09274190 _ZN15SMapviewerItem3C1ERKfRKi=0x09274350 _ZmlRK11CGMapVectorS1_=0x09275ea4 _ZNK15CGTmcIconRender4sizeER12CScreenPointS1_=0x09275fb0 _ZN15CGTmcIconRender7isValidEv=0x09276020 _ZN13CGMapStylePOI16maximumIconCountEv=0x0927ac6c _Z17releaseCandidatesP18SGMapNameCandidate=0x09294000 _ZN20CGMapNameLandmarkPOI7onEventEii=0x0929d6f0 _ZN20CGMapNameLandmarkPOI8logStateEv=0x0929df10 _ZN19CGMapCollisionEntryD1Ev=0x092a0b4c _ZN14CGMapNameArray5clearEv=0x092a1bea _Z23allocateTriangleBuffersj=0x092a2128 _ZN13SGTextureSizeixEi=0x092b05a8 _ZN17CGTextureAreaList4takeERK13SGTextureSizeR12CScreenPoint=0x092b124c _ZNK14CGGRTileJobLst3topEv=0x092b2218 _ZN11CGGRVec2DblixEi=0x092b25f8 __fpscr_values=0x09a61230 _ZTV18CGMapStyleCarsor3D=0x099fc870 _ZTV21CGMapStyleCrosshair3D=0x099fc8a4 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CG3DModelD1Ev=0x092a9d44 */
#pragma interface

typedef unsigned int size_t;

void *operator new[](size_t size) throw() __asm__("FUN_0807e760");
void operator delete(void *ptr) throw() __asm__("FUN_0807e414");
void operator delete[](void *ptr) throw() __asm__("FUN_0807e79c");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
};

struct CHBFastMutex {
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

struct CHBFastLock {
    CHBFastMutex *m_m;
    CHBFastLock(CHBFastMutex *m) : m_m(m) { m->lock(); }
    ~CHBFastLock() { m_m->unlock(); }
};

extern const char kStrBmpFactoryCpp[] __asm__("d_099f0570");

class CHBBitmapFactory {
    int m_count;
    int m_pad[3];
    CHBFastMutex m_mutex;
public:
    void append(void *const &fn) __asm__("FUN_092443cc");
    void remove(void *const &fn) __asm__("FUN_092444a0");
    void squeeze() __asm__("FUN_092441a4");
    void registerFn(void *fn);
    void unregisterFn(void *fn);
};

void CHBBitmapFactory::registerFn(void *fn) {
    if (fn == 0) {
        hbAssertFailed(67, kStrBmpFactoryCpp);
    } else {
        CHBFastLock lock(&m_mutex);
        append(fn);
    }
}

void CHBBitmapFactory::unregisterFn(void *fn) {
    if (fn == 0) {
        hbAssertFailed(84, kStrBmpFactoryCpp);
    } else {
        CHBFastLock lock(&m_mutex);
        remove(fn);
        if (m_count == 0) {
            squeeze();
        }
    }
}

class CGMapStyleImagePixels {
    int m_pad[2];
    int m_size;
    int *m_begin;
    int *m_end;
public:
    void reserve(unsigned cap, int keep) __asm__("FUN_092448dc");
    void resize(int size, int keep);
};

void CGMapStyleImagePixels::resize(int size, int keep) {
    reserve(size, keep);
    m_size = size;
    m_end = m_begin;
    if (m_begin != 0) {
        m_end = m_begin + size;
    }
}

const void *ximValue(const void *data) {
    return ((unsigned)data & 3) == 0 ? data : 0;
}

extern int gAlphaColorStride[] __asm__("d_09a5efd0");
extern int gAlphaMaskStride[] __asm__("d_09a5ef9c");
extern int gPixelColorStride[] __asm__("d_09a5f048");
extern int gPixelMaskStride[] __asm__("d_09a5f004");

void allocateAlphas(int target, int count, unsigned char **colors, unsigned char **alphas) {
    int cBytes = gAlphaColorStride[target] * count;
    int aBytes = gAlphaMaskStride[target] * count;
    if (cBytes != 0) {
        *colors = new unsigned char[cBytes];
    } else {
        *colors = 0;
    }
    if (aBytes != 0) {
        *alphas = new unsigned char[aBytes];
    } else {
        *alphas = 0;
    }
}

void allocatePixels(int format, int count, unsigned char **pixels, unsigned char **alphas) {
    int pBytes = gPixelColorStride[format] * count;
    int aBytes = gPixelMaskStride[format] * count;
    if (pBytes != 0) {
        *pixels = new unsigned char[pBytes];
    } else {
        *pixels = 0;
    }
    if (aBytes != 0) {
        *alphas = new unsigned char[aBytes];
    } else {
        *alphas = 0;
    }
}

struct CCollectorListener;

struct CCollectorList {
    int m_data[4];
    void remove(void *const &p) __asm__("FUN_0807bf28");
};

class CGCollector {
    char m_pad[456];
    CCollectorList m_l0;
    CCollectorList m_l1;
    CCollectorList m_l2;
    CCollectorList m_l3;
    CCollectorList m_l4;
    CCollectorList m_l5;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void removeListener(CCollectorListener *listener);
};

void CGCollector::removeListener(CCollectorListener *listener) {
    m_l0.remove(listener);
    m_l1.remove(listener);
    m_l2.remove(listener);
    m_l3.remove(listener);
    m_l4.remove(listener);
    m_l5.remove(listener);
}

struct CNavRangeReply {
    int m_status;
    int m_id;
};

struct CNavRangeTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void onRangeUpdated();
};

extern const CHBTraceInfo traceRangeUpd __asm__("d_09d83ab0");
extern const char kStrRangeUpdCpp[] __asm__("d_099f95d0");
extern const char kStrRangeUnexp[] __asm__("s_099f95e8");

class CGNavRangeUpdate {
    int m_pad;
    CNavRangeTarget *m_target;
public:
    virtual void onReply(const CNavRangeReply *reply);
};

void CGNavRangeUpdate::onReply(const CNavRangeReply *reply) {
    Log log(&traceRangeUpd);
    switch (reply->m_status) {
    case 512:
    case 514:
        if (reply->m_id == -1073741821) {
            m_target->onRangeUpdated();
        } else {
            hbAssertFailed(75, kStrRangeUpdCpp);
        }
        break;
    default:
        log.warning(kStrRangeUnexp, reply->m_status, reply->m_id);
        break;
    }
}

struct CGHydraInner {
    char m_pad[4272];
    int m_stateVal;
    void requestArea(void *listener, unsigned layer, const void *area) __asm__("FUN_08c84eec");
    void cancel(void *accessor) __asm__("FUN_08c83e8c");
};

struct CGHydraStats {
    int m_pad[4];
    int m_reqCount;
    int m_cancelCount;
};

class CGHydraWrapper {
    int m_pad0;
    CGHydraInner *m_inner;
    int m_pad1[4];
    CGHydraStats *m_stats;
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void requestArea(void *listener, unsigned layer, const void *area);
    virtual void v4(); virtual void v5();
    virtual void cancel(void *accessor);
    virtual void v7();
    virtual int getStateVal();
};

void CGHydraWrapper::requestArea(void *listener, unsigned layer, const void *area) {
    if (m_inner != 0) {
        m_inner->requestArea(listener, layer, area);
        ++m_stats->m_reqCount;
    }
}

int CGHydraWrapper::getStateVal() {
    if (m_inner == 0) {
        return 0;
    }
    return m_inner->m_stateVal;
}

void CGHydraWrapper::cancel(void *accessor) {
    if (m_inner != 0) {
        m_inner->cancel(accessor);
        ++m_stats->m_cancelCount;
    }
}

struct CScreenPoint {
    int m_x;
    int m_y;
};

class CGAreaUpdate {
    int m_pad;
    int m_minX;
    int m_minY;
    int m_maxX;
    int m_maxY;
public:
    void extend(const CScreenPoint &pt);
};

void CGAreaUpdate::extend(const CScreenPoint &pt) {
    int x = pt.m_x;
    int y = pt.m_y;
    if (m_minX > x) {
        m_minX = x;
    }
    if (m_maxX < x) {
        m_maxX = x;
    }
    if (m_minY > y) {
        m_minY = y;
    }
    if (m_maxY < y) {
        m_maxY = y;
    }
}

struct CGNameImage {
    int width() const __asm__("FUN_08d0f238");
    int height() const __asm__("FUN_08d0f248");
};

CGNameImage *findNameImage(void *path, int image, void *ctx, void *props) __asm__("FUN_08d2006c");

struct CGStyleLoaderOwner {
    int m_pad;
    int m_props;
    int m_pad2;
    int m_path;
};

struct CGStyleEnv {
    int m_pad[5];
    CGStyleLoaderOwner *m_loader;
    void *m_drawCtx;
};

struct CGStreetStyleRec {
    char m_pad[44];
    int m_img;
    int m_x0;
    int m_y0;
    int m_x1;
    int m_y1;
};

class CGMapStyleStreet {
    int m_pad0;
    CGStyleEnv *m_env;
    int m_pad1[10];
    CGStreetStyleRec *m_rec;
public:
    void textExtent(CScreenPoint *size, CScreenPoint *from, CScreenPoint *anchor);
};

void CGMapStyleStreet::textExtent(CScreenPoint *size, CScreenPoint *from, CScreenPoint *anchor) {
    CGStreetStyleRec *rec = m_rec;
    size->m_x = 0;
    size->m_y = 0;
    if (rec != 0 && rec->m_img != 0) {
        CGNameImage *img = findNameImage(&m_env->m_loader->m_path, rec->m_img, m_env->m_drawCtx, &m_env->m_loader->m_props);
        if (img != 0) {
            size->m_x = img->width();
            size->m_y = img->height();
        }
        from->m_x = rec->m_x0;
        from->m_y = rec->m_y0;
        anchor->m_x = rec->m_x1;
        anchor->m_y = rec->m_y1;
    }
}

struct CGTmcStyleEntry {
    int m_key;
    int m_style;
};

class CGTmcData {
    char m_pad[1440];
    CGTmcStyleEntry *m_entries;
    unsigned m_count;
public:
    int findStyle(unsigned short code) const;
};

int CGTmcData::findStyle(unsigned short code) const {
    int res = -1;
    if (m_entries != 0 && code < m_count) {
        res = m_entries[code].m_style;
    }
    return res;
}

struct CGMapFont;

struct STextImage {
    int m_kind;
    int m_pad0;
    unsigned m_color;
    int m_pad1[8];
    int m_start;
    int m_end;
    int m_opaque;
    const CGMapFont *m_font;
};

struct STextBuf {
    int m_pad;
    int m_len;
};

class CGMapStylePoint {
    int m_pad[8];
    STextBuf *m_text;
public:
    STextImage *appendImage() __asm__("FUN_092710a8");
    STextImage *setBackground(unsigned color);
};

STextImage *CGMapStylePoint::setBackground(unsigned color) {
    STextImage *img = appendImage();
    if (img != 0) {
        img->m_color = color;
        img->m_kind = 0;
    }
    return img;
}

struct CGManeuverIconRec {
    int m_img;
    int m_ax;
    int m_ay;
};

class CGMapStyleManeuver {
    CGStyleEnv *m_env;
    int m_pad[5];
    CGManeuverIconRec *m_rec;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int getSize(CScreenPoint &size, CScreenPoint &anchor);
};

int CGMapStyleManeuver::getSize(CScreenPoint &size, CScreenPoint &anchor) {
    int ok = 0;
    CGManeuverIconRec *rec = m_rec;
    if (rec != 0) {
        anchor.m_x = rec->m_ax;
        anchor.m_y = rec->m_ay;
        CGNameImage *img = findNameImage(&m_env->m_loader->m_path, m_rec->m_img, m_env->m_drawCtx, &m_env->m_loader->m_props);
        if (img != 0) {
            size.m_x = img->width();
            size.m_y = img->height();
            ok = 1;
        }
    }
    return ok;
}

class CG3DModel {
public:
    ~CG3DModel();
};

class CGMapStyleCarsor3D {
    int m_pad[5];
    CG3DModel *m_model;
public:
    virtual ~CGMapStyleCarsor3D();
};

CGMapStyleCarsor3D::~CGMapStyleCarsor3D() {
    if (m_model != 0) {
        delete m_model;
    }
}

class CGMapStyleCrosshair3D {
    int m_pad[5];
    CG3DModel *m_model;
public:
    virtual ~CGMapStyleCrosshair3D();
};

CGMapStyleCrosshair3D::~CGMapStyleCrosshair3D() {
    if (m_model != 0) {
        delete m_model;
    }
}

class SMapviewerItem3 {
    float m_a;
    int m_b;
public:
    SMapviewerItem3(const float &a, const int &b);
};

SMapviewerItem3::SMapviewerItem3(const float &a, const int &b)
    : m_a(a), m_b(b) {}

struct CGMapVector {
    float m_x;
    float m_y;
};

float operator*(const CGMapVector &a, const CGMapVector &b) {
    return a.m_x * b.m_x + a.m_y * b.m_y;
}

class CGTmcIconRender {
    CGStyleEnv *m_env;
    int m_pad[3];
    void *m_20;
    CGManeuverIconRec *m_rec;
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int isValid();
    int size(CScreenPoint &sz, CScreenPoint &anchor) const;
};

int CGTmcIconRender::size(CScreenPoint &sz, CScreenPoint &anchor) const {
    if (m_rec != 0) {
        CGNameImage *img = findNameImage(&m_env->m_loader->m_path, m_rec->m_img, m_env->m_drawCtx, &m_env->m_loader->m_props);
        if (img != 0) {
            sz.m_x = img->height();
            sz.m_y = img->width();
            CGManeuverIconRec *rec = m_rec;
            anchor.m_x = rec->m_ax;
            anchor.m_y = rec->m_ay;
            return 1;
        }
    }
    return 0;
}

int CGTmcIconRender::isValid() {
    return m_20 != 0 && m_rec != 0;
}

struct CGPoiStyleRec {
    char m_pad[64];
    int m_maxIcons;
};

class CGMapStylePOI {
    int m_pad[5];
    CGPoiStyleRec *m_rec;
public:
    int maximumIconCount();
};

int CGMapStylePOI::maximumIconCount() {
    if (m_rec == 0) {
        return 10;
    }
    return m_rec->m_maxIcons;
}

struct SGMapNameCandidate {
    int m_pad[7];
    SGMapNameCandidate *m_next;
};

void releaseCandidates(SGMapNameCandidate *c) {
    while (c != 0) {
        SGMapNameCandidate *next = c->m_next;
        delete c;
        c = next;
    }
}

struct CGLandmarkHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void handle(int ctx, int a, int b);
};

extern const CHBTraceInfo traceLandmarkLog __asm__("d_09d85e70");
extern const char kStrLandmarkFmt[] __asm__("s_09a00c38");

class CGMapNameLandmarkPOI {
    char m_pad0[60];
    unsigned short m_elemIdx;
    int m_tileHandle;
    int m_pad1;
    int m_lowId;
    int m_highId;
    int m_pad2[10];
    int m_ctx;
    CGLandmarkHandler *m_handler;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void logState();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void onEvent(int a, int b);
};

void CGMapNameLandmarkPOI::onEvent(int a, int b) {
    if (m_handler != 0) {
        m_handler->handle(m_ctx, a, b);
    }
}

void CGMapNameLandmarkPOI::logState() {
    int handle = m_tileHandle;
    Log log(&traceLandmarkLog);
    log.info(kStrLandmarkFmt, handle, m_elemIdx, m_lowId, m_highId);
}

struct SGCollisionNode {
    int m_pad[4];
    SGCollisionNode *m_next;
};

class CGMapCollisionEntry {
    int m_pad[10];
    SGCollisionNode *m_head;
public:
    ~CGMapCollisionEntry();
};

CGMapCollisionEntry::~CGMapCollisionEntry() {
    SGCollisionNode *n = m_head;
    while (n != 0) {
        SGCollisionNode *next = n->m_next;
        delete n;
        n = next;
    }
}

struct CGMapNameNode {
    virtual ~CGMapNameNode();
    CGMapNameNode *m_next;
};

class CGMapNameArray {
    CGMapNameNode *m_head;
    CGMapNameNode *m_tail;
    int m_8;
    int m_12;
public:
    void clear();
};

void CGMapNameArray::clear() {
    CGMapNameNode *n = m_head;
    while (n != 0) {
        CGMapNameNode *next = n->m_next;
        delete n;
        n = next;
    }
    m_12 = 0;
    m_8 = 0;
    m_head = 0;
    m_tail = 0;
}

struct SGMapNameTriangle {
    unsigned short m_i[3];
};

extern SGMapNameTriangle *gTriangleBuffer __asm__("d_09a5f2f0");
extern unsigned gTriangleBufferSize __asm__("d_09a5f2ec");

void allocateTriangleBuffers(unsigned count) {
    if (gTriangleBuffer == 0) {
        count = 200;
    }
    if (count > gTriangleBufferSize) {
        SGMapNameTriangle *buf = new SGMapNameTriangle[count];
        if (buf != 0) {
            if (gTriangleBuffer != 0) {
                delete[] gTriangleBuffer;
            }
            gTriangleBuffer = buf;
            gTriangleBufferSize = count;
        }
    }
}

extern const char kStrTexMgrCpp[] __asm__("s_09a02840");

struct SGTextureSize {
    unsigned short m_w;
    unsigned short m_h;
    unsigned short &operator[](int axis);
};

unsigned short &SGTextureSize::operator[](int axis) {
    if (axis == 0) {
        return m_w;
    }
    if (axis == 1) {
        return m_h;
    }
    hbAssertFailed(331, kStrTexMgrCpp);
    return m_w;
}

class CGTextureCorners {
public:
    unsigned short m_x;
    unsigned short m_y;
    unsigned short m_w;
    unsigned short m_h;
    CGTextureCorners();
};

class CGTextureAreaList {
public:
    CGTextureCorners &operator[](int i) __asm__("FUN_092afea4");
    int findBest(const SGTextureSize &sz) __asm__("FUN_092b04c0");
    void split(int idx, const SGTextureSize &sz) __asm__("FUN_092b116c");
    int take(const SGTextureSize &sz, CScreenPoint &pos);
};

int CGTextureAreaList::take(const SGTextureSize &sz, CScreenPoint &pos) {
    int idx = findBest(sz);
    if (idx == -1) {
        return 0;
    }
    pos.m_x = (*this)[idx].m_x;
    pos.m_y = (*this)[idx].m_y;
    split(idx, sz);
    return 1;
}

struct CGGRTileJob;

extern const char kStrTileRendCpp[] __asm__("s_09a06910");

class CGGRTileJobLst {
    CGGRTileJob **m_data;
    int m_count;
public:
    CGGRTileJob *top() const;
};

CGGRTileJob *CGGRTileJobLst::top() const {
    if (m_count <= 0) {
        hbAssertFailed(182, kStrTileRendCpp);
    }
    return *m_data;
}

class CGGRVec2Dbl {
    double m_x;
    double m_y;
public:
    double &operator[](int axis);
};

double &CGGRVec2Dbl::operator[](int axis) {
    if (axis == 0) {
        return m_x;
    }
    if (axis == 1) {
        return m_y;
    }
    hbAssertFailed(331, kStrTileRendCpp);
    return m_x;
}
