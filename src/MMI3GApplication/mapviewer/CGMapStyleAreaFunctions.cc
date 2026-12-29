/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CGMapAreaStylesC1Ev=0x0927d3bc */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGGRInvalidArea;
class CGGROpenGL;
class CGGRTileJob;
class CGMapAreaStyles;
class CGMapStyleAreaData;
class CGMapStyleAreaListener;
class CGRetryTimerListener;
class CGTile;
class CGTileTGReference;
class CHBTraceArg;
class CMapTexturePool;

class CGRetryTimer {
public:
    void start() __asm__("FUN_0926394c");

    int m_pad;
    CGRetryTimerListener *m_retryTimerListener;
};

class CGRetryTimerListener {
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
    virtual void v11(int, CGRetryTimer *);
};

class CTGReferenceCGTileList {
public:
    int squeeze() __asm__("FUN_092648a4");
    void resize(int, CGTileTGReference &) __asm__("FUN_09265118");
};

class CGLayer {
public:
    int squeeze() __asm__("FUN_092651b4");

    int m_pad[6];
    CTGReferenceCGTileList m_tgReferenceCGTileList;
    int m_pad2[3];
    CTGReferenceCGTileList m_tgReferenceCGTileList2;
};

class CGTileTGReference {
public:
    CGTile *m_tile;
};

class CGTile {
public:
    void release() __asm__("FUN_09262e50");
};

class CAreaStyleContext {
public:
    void unlockBuffer() __asm__("FUN_0926b7b0");

    int m_pad;
    int m_value;
};

class CGMapStyleArea {
public:
    void hide() __asm__("FUN_0927d940");
    int getAreaStyle() __asm__("FUN_0927dc7c");

    int m_pad;
    CGMapStyleAreaData *m_mapStyleAreaData;
    int m_pad2;
    int m_value;
};

class CGMapStyleAreaData {
public:
    int m_pad[6];
    CGMapStyleAreaListener *m_mapStyleAreaListener;
};

class CGMapStyleAreaListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int, CGMapAreaStyles *);
};

class CGMapAreaStyles {
public:
    CGMapAreaStyles();

    int m_pad[6];
    int m_value;
    int m_pad2[3];
};

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, CHBString &) __asm__("FUN_0807c09c");
};

class CGMapCollisionEntries {
public:
    void dump(CHBString &) __asm__("FUN_092a0d04");
};

class CGMapNamingTileCollection {
public:
    void remove(unsigned short) __asm__("FUN_092a2b84");
    void clear() __asm__("FUN_092a2ce8");

    unsigned short m_value;
};

class CChannelList {
public:
    void resize(int, const unsigned char &) __asm__("FUN_08066840");
};

class CG3DModelStream {
public:
    void open(const char *text, int value) __asm__("FUN_092ac0e0");

    int m_value;
    CChannelList m_channelList;
    int m_pad[3];
    const char *m_name;
    int m_value2;
};

class CGGRReleasedTile {
public:
    void release() __asm__("FUN_092cf360");

    int m_pad[5];
};

class CGGRTransform {
public:
};

class CGGRTile : public CGGRReleasedTile {
public:
    CGGRTileJob *job(unsigned) __asm__("FUN_092d04b8");
    void sortJobs() __asm__("FUN_092cfe04");
    void setPhaseForTemporaryPolyline(unsigned element, int phase, CGGRInvalidArea *grInvalidArea) __asm__("FUN_092d05c0");

    CGGRTransform m_grTransform;
};

class CGGRTemporaryLine {
public:
    void setPriority(int, CGGRTransform &, CGGRInvalidArea *) __asm__("FUN_092f1e74");
};

class CGGRTileJob : public CGGRTemporaryLine {
public:
};

class CMapRenderer {
public:
    void setTexturePool(CMapTexturePool *mapTexturePool) __asm__("FUN_092d4494");

    int m_pad[132];
    int m_value;
    int m_value2;
    int m_pad2[99];
    CMapTexturePool *m_mapTexturePool;
};

class CMapTexturePool {
public:
    virtual void v0();
    virtual void v1();
};

class CGGRVSyncJob {
public:
    int execute() __asm__("FUN_092eff94");

    int m_pad[9];
    CGGROpenGL *m_grOpenGL;
};

class CGGROpenGL {
public:
    void finishSurfaces() __asm__("FUN_092d4598");
};

extern char g_data[] __asm__("d_09a0108c");
extern CGMapCollisionEntries *g_mapCollisionEntries __asm__("d_09a5f2e8");
extern CHBTraceInfo g_traceInfo __asm__("d_09d83aa4");
extern const CHBTraceInfo traceReleasePixelBuffer __asm__("d_09d85470");
extern const CHBTraceInfo traceGetAreaStyle __asm__("d_09d858cc");
extern CHBTraceArg g_traceArg __asm__("d_09d88ed0");
extern CHBTraceCommand g_traceCommand __asm__("d_09d88ee0");
extern const CHBTraceInfo traceSetPhaseForTemporaryPolyline __asm__("d_09d896d0");
extern const CHBTraceInfo traceEndTemporaryTileData __asm__("d_09d89700");
extern const CHBTraceInfo traceExecute __asm__("d_09d89d28");
extern const char sElementPhase[] __asm__("s_09a06cec");

int unlockMutex(void *) __asm__("FUN_0804bd28");
void handle(int, CMapTexturePool *) __asm__("FUN_0931b56c");
int dump() __asm__("FUN_092a0ddc");

void CGRetryTimer::start()
{
    CHBTrace trace(&g_traceInfo);
    CGRetryTimerListener *retryTimerListener = m_retryTimerListener;
    retryTimerListener->v11(0xC0000003, this);
}

int CGLayer::squeeze()
{
    CGTileTGReference tileTGReference;
    tileTGReference.m_tile = 0;
    m_tgReferenceCGTileList.resize(0, tileTGReference);
    CGTile *tile = tileTGReference.m_tile;
    if (tile)
        tile->release();
    m_tgReferenceCGTileList.squeeze();
    tileTGReference.m_tile = 0;
    m_tgReferenceCGTileList2.resize(0, tileTGReference);
    CGTile *tile2 = tileTGReference.m_tile;
    if (tile2)
        tile2->release();
    return m_tgReferenceCGTileList2.squeeze();
}

void CAreaStyleContext::unlockBuffer()
{
    CHBTrace trace(&traceReleasePixelBuffer);
    unlockMutex(&m_value);
}

void CGMapStyleArea::hide()
{
    CGMapAreaStyles mapAreaStyles;
    mapAreaStyles.m_value = 0;
    CGMapStyleAreaListener *mapStyleAreaListener = m_mapStyleAreaData->m_mapStyleAreaListener;
    mapStyleAreaListener->v7(m_value, &mapAreaStyles);
}

int CGMapStyleArea::getAreaStyle()
{
    CHBTrace trace(&traceGetAreaStyle);
    return m_value;
}

int dump()
{
    if (g_mapCollisionEntries) {
        CHBString string(g_data);
        g_traceCommand.getArg(g_traceArg, string);
        g_mapCollisionEntries->dump(string);
    }
    return 0;
}

void CGMapNamingTileCollection::clear()
{
    unsigned short result = 0;
    while ((unsigned)m_value > (unsigned)result) {
        remove(result);
        result = result + 1;
    }
    m_value = 0;
}

void CG3DModelStream::open(const char *text, int value)
{
    m_name = text;
    m_value2 = value;
    m_value = 0;
    unsigned char value2 = 0;
    m_channelList.resize(0, value2);
}

void CGGRTile::sortJobs()
{
    CHBTrace trace(&traceEndTemporaryTileData);
    release();
}

void CGGRTile::setPhaseForTemporaryPolyline(unsigned element, int phase, CGGRInvalidArea *grInvalidArea)
{
    CHBTrace trace(&traceSetPhaseForTemporaryPolyline);
    trace.info(sElementPhase, element, phase);
    CGGRTileJob *job2 = job(element);
    if (job2)
        job2->setPriority(phase, m_grTransform, grInvalidArea);
}

void CMapRenderer::setTexturePool(CMapTexturePool *mapTexturePool)
{
    CMapTexturePool *mapTexturePool2 = m_mapTexturePool;
    if (mapTexturePool2)
        mapTexturePool2->v1();
    m_mapTexturePool = mapTexturePool;
    int value = m_value;
    if (value)
        handle(value, mapTexturePool);
    int value2 = m_value2;
    if (value2) {
        handle(value2, m_mapTexturePool);
        return;
    }
}

int CGGRVSyncJob::execute()
{
    CHBTrace trace(&traceExecute);
    m_grOpenGL->finishSurfaces();
    return 1;
}
