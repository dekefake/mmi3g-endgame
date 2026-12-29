/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CScreenRectC1ER12CScreenPointR11CScreenSize=0x080bc2a0 _ZN13CG3DRectangleC1ER11CScreenRect=0x08d0b6cc */
#include "CHBTrace.h"

#pragma interface

class CG25DNamingCtrlData2;
class CG25DNamingCtrlListener2;
class CG25DNamingCtrlListener;
class CG25DRenderer2Data;
class CGAGLQnx;
class CGGRResetBufferJobListener2;
class CGGRResetBufferJobListener;
class CGGlobeRendererData2;
class CGGlobeRendererData;
class CGGlobeRendererListener;
class CGTileSize;
class CHBTraceArg;
class CSGRendererImageList;
class CScreenPoint;
class CScreenRect;
class CScreenSize;

class CHBTraceRecorder {
public:
    void setResult(CHBTraceArg &, int) __asm__("FUN_0807c330");
};

class CHBTraceCommand : public CHBTraceRecorder {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CG25DRenderer2 {
public:
    void createSurface(CScreenSize &) __asm__("FUN_09307b70");
    void init() __asm__("FUN_09307c50");
    void clearBuffer() __asm__("FUN_093085cc");

    int m_pad[112];
    CGAGLQnx *m_aglQnx;
    int m_pad2[76];
    CG25DRenderer2Data *m_cG25DRenderer2Data;
    int m_pad3[807];
    int m_value;
    int m_value2;
    CScreenSize *m_screenSize;
};

class CG25DRenderer2Data {
public:
    int m_pad[4];
    int m_value;
};

class CGSurfaceQnx {
public:
};

class CScreenSize : public CGSurfaceQnx {
public:
    int m_value;
    int m_value2;
};

class CGAGLQnx {
public:
    void clearSurface(CGSurfaceQnx *, CScreenRect &) __asm__("FUN_08d09874");
};

class CScreenRect {
public:
    CScreenRect(CScreenPoint &, CScreenSize &);

    int m_pad[4];
};

class CScreenPoint {
public:
    int m_value;
    int m_value2;
};

class CG3DRectangle {
public:
    CG3DRectangle(CScreenRect &);
    CG3DRectangle();
    void unite(const CG3DRectangle &) __asm__("FUN_08d0cfbc");

    int m_pad[4];
};

class CG2DRenderer {
public:
    void wakeup() __asm__("FUN_09313184");
    void handle(int value, int value2, int value3) __asm__("FUN_0931330c");
    void unite(CScreenRect *screenRect) __asm__("FUN_09313334");

    int m_pad[111];
    int m_value;
    int m_pad2[883];
    CG3DRectangle m_cG3DRectangle;
    int m_pad3[12];
    int m_value2;
    int m_value3;
};

class CGGRImageInstanceGroup {
public:
    int isDrawn() __asm__("FUN_0931ebec");
};

class CGRenderer {
public:
    void setImageInstanceGroupType(int groups) __asm__("FUN_0931b368");

    int m_pad[117];
    int m_value;
};

class CGGlobeRenderer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(CGGlobeRendererData *);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(CGGlobeRendererData2 *);
    static int isDrawn(int, CGGRImageInstanceGroup *grImageInstanceGroup) __asm__("FUN_0931b334");
    static void handle(int, CGGlobeRendererListener *globeRendererListener) __asm__("FUN_0931b644");
    void set(CGGlobeRendererData *globeRendererData) __asm__("FUN_0931b688");
    void removeImage(int value) __asm__("FUN_0931cef4");

    int m_pad[112];
    CSGRendererImageList *m_rendererImageList;
};

class CGGlobeRendererData {
public:
    int m_value;
    int m_value2;
};

class CGGlobeRendererData2 {
public:
    int m_value;
    int m_value2;
};

class CHBSemaphore {
public:
    int wait(int) __asm__("FUN_080804bc");
};

class CHBRunnable {
public:
    void leave() __asm__("FUN_08082f7e");
    void enter() __asm__("FUN_08082f98");

    int m_pad[2];
    CHBSemaphore m_semaphore;
    int m_pad2[7];
    int m_value;
    int m_value2;
};

class CGTexTileRenderer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    void setTileSize(CGTileSize &tileSize) __asm__("FUN_093232cc");
    void deleteBufferTextures() __asm__("FUN_09323c28");

    int m_pad[4];
    int m_value;
    int m_value2;
    int m_pad2[4];
    int m_value3;
    int m_pad3[20];
    unsigned m_value4;
};

class CGTileSize {
public:
    int m_value;
    int m_value2;
};

class CGGRMemoryStatistics {
public:
    void remove(int, const void *) __asm__("FUN_08cf88e4");
};

class CGRenderTarget {
public:
    void lock() __asm__("FUN_08d0f5f0");
    void unlock() __asm__("FUN_08d0f6b0");
};

class CGGlobeRendererListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CG25DNamingCtrlData {
public:
    int m_pad[6];
    int m_value;
    CG25DNamingCtrlListener *m_cG25DNamingCtrlListener;
    CG25DNamingCtrlData2 *m_cG25DNamingCtrlData2;
};

class CG25DNamingCtrlData2 {
public:
    int m_pad[2];
    CGRenderTarget m_renderTarget;
};

class CG25DNamingCtrlListener {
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
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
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
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66(int);
};

class CG25DNamingCtrlData3 {
public:
    int m_pad[6];
    CG25DNamingCtrlListener2 *m_cG25DNamingCtrlListener2;
};

class CG25DNamingCtrlListener2 {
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
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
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
};

class CGGRResetBufferJobData {
public:
    int m_pad[6];
    CGGRResetBufferJobListener *m_grResetBufferJobListener;
    int m_value;
};

class CGGRResetBufferJobListener {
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
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46(int);
};

class CGGRResetBufferJobData2 {
public:
    int m_pad[6];
    CGGRResetBufferJobListener2 *m_grResetBufferJobListener2;
};

class CGGRResetBufferJobListener2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

void callback() __asm__("FUN_0931e278");
extern const char sCG25DRenderer2Cpp[] __asm__("d_09a0c034");
extern const char sTypeOfImageInstanceGroups[] __asm__("d_09a0d994");
extern int g_value3 __asm__("d_09a5f634");
extern int g_value2 __asm__("d_09a5f638");
extern int g_value __asm__("d_09a5f63c");
extern CGGRMemoryStatistics g_grMemoryStatistics __asm__("d_09d0b444");
extern CHBTraceArg g_traceArg6 __asm__("d_09d89b1c");
extern CHBTraceArg g_traceArg5 __asm__("d_09d89b24");
extern CHBTraceArg g_traceArg4 __asm__("d_09d89b2c");
extern CHBTraceArg g_traceArg3 __asm__("d_09d89b34");
extern CHBTraceArg g_traceArg2 __asm__("d_09d89b44");
extern CHBTraceArg g_traceArg __asm__("d_09d89b54");
extern CHBTraceCommand g_traceCommand __asm__("d_09d89b64");
extern const CHBTraceInfo traceInit __asm__("d_09d8a234");
extern const CHBTraceInfo traceWakeup __asm__("d_09d8a444");
extern const CHBTraceInfo traceSetImageInstanceGroupType __asm__("d_09d8a5ac");
extern const CHBTraceInfo traceSetRaster __asm__("d_09d8a690");
extern CHBTraceInfo g_traceInfo __asm__("d_09d8a718");
extern CHBTraceInfo g_traceInfo2 __asm__("d_09d8a724");
extern CHBTraceInfo g_traceInfo3 __asm__("d_09d8a730");
extern CHBTraceInfo g_traceInfo4 __asm__("d_09d8a748");
extern const char sInitializing25DRenderer[] __asm__("s_09a0c068");

void glClear(unsigned) __asm__("FUN_0804c47c");
void glDeleteTextures(int, unsigned &) __asm__("FUN_0804cbd0");
short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void removeImage(CSGRendererImageList *, const int *) __asm__("FUN_092ff7fc");
int handle2(int) __asm__("FUN_0931e0b4");
void handle3(int) __asm__("FUN_0931e138");
void handle(const int *, int, int, int, int) __asm__("FUN_093215d4");
unsigned *handle4(void *, int) __asm__("FUN_09323bf0");
int handleMapViewer3GSetLightSrcDir() __asm__("FUN_092e23fc");
int enter(CHBRunnable *runnable) __asm__("FUN_0931e15c");
short createThread(int value, const char *text) __asm__("FUN_0931e1bc");
void unlock(CG25DNamingCtrlData *cG25DNamingCtrlData) __asm__("FUN_0932753c");
void update(CG25DNamingCtrlData3 *cG25DNamingCtrlData3) __asm__("FUN_093276ac");
void update2(CGGRResetBufferJobData *grResetBufferJobData) __asm__("FUN_0932780c");
void update3(CGGRResetBufferJobData2 *grResetBufferJobData2) __asm__("FUN_09327b40");

int handleMapViewer3GSetLightSrcDir()
{
    int value;
    g_traceCommand.getArg(g_traceArg, value);
    int value2;
    g_traceCommand.getArg(g_traceArg2, value2);
    int value3;
    g_traceCommand.getArg(g_traceArg3, value3);
    g_traceCommand.setResult(g_traceArg4, g_value);
    g_traceCommand.setResult(g_traceArg5, g_value2);
    g_traceCommand.setResult(g_traceArg6, g_value3);
    g_value = value;
    g_value2 = value2;
    g_value3 = value3;
    return 0;
}

void CG25DRenderer2::init()
{
    CHBTrace trace(&traceInit);
    trace.info(sInitializing25DRenderer);
    if (m_value == 2) {
        if (!m_value2) {
            hbAssertFailed(183, sCG25DRenderer2Cpp);
        } else {
            CScreenSize screenSize;
            screenSize.m_value = 128;
            screenSize.m_value2 = 128;
            createSurface(screenSize);
        }
    }
}

void CG25DRenderer2::clearBuffer()
{
    int value = m_cG25DRenderer2Data->m_value;
    if (value) {
        glClear(16384);
    } else {
        CScreenPoint screenPoint;
        screenPoint.m_value = value;
        screenPoint.m_value2 = value;
        CScreenRect screenRect(screenPoint, *m_screenSize);
        m_aglQnx->clearSurface(m_screenSize, screenRect);
    }
}

void CG2DRenderer::wakeup()
{
    CHBTrace trace(&traceWakeup);
    m_value2 = 1;
}

void CG2DRenderer::handle(int value, int value2, int value3)
{
    ::handle(&m_value3, value, value2, value3, m_value);
}

void CG2DRenderer::unite(CScreenRect *screenRect)
{
    m_cG3DRectangle.unite(CG3DRectangle(*screenRect));
}

int CGGlobeRenderer::isDrawn(int, CGGRImageInstanceGroup *grImageInstanceGroup)
{
    if (grImageInstanceGroup)
        return grImageInstanceGroup->isDrawn();
    return 1;
}

void CGRenderer::setImageInstanceGroupType(int groups)
{
    CHBTrace trace(&traceSetImageInstanceGroupType);
    trace.info(sTypeOfImageInstanceGroups, groups);
    m_value = groups;
}

void CGGlobeRenderer::handle(int, CGGlobeRendererListener *globeRendererListener)
{
    if (globeRendererListener)
        globeRendererListener->v4();
}

void CGGlobeRenderer::set(CGGlobeRendererData *globeRendererData)
{
    v2(globeRendererData);
    CGGlobeRendererData2 globeRendererData2;
    globeRendererData2.m_value = 0;
    globeRendererData2.m_value2 = 0;
    v6(&globeRendererData2);
    int value = globeRendererData2.m_value2;
    globeRendererData->m_value -= globeRendererData2.m_value;
    globeRendererData->m_value2 -= value;
}

void CGGlobeRenderer::removeImage(int value)
{
    ::removeImage(m_rendererImageList, &value);
}

int enter(CHBRunnable *runnable)
{
    int result;
    do {
        runnable->leave();
        runnable->m_semaphore.wait(-1);
        result = handle2(runnable->m_value);
        while (result) {
            runnable->enter();
            handle3(runnable->m_value);
            result = handle2(runnable->m_value);
        }
    } while (!runnable->m_value2);
    return result;
}

short createThread(int value, const char *text)
{
    return createThread2(callback, &value, text);
}

void CGTexTileRenderer::setTileSize(CGTileSize &tileSize)
{
    CHBTrace trace(&traceSetRaster);
    m_value = tileSize.m_value;
    m_value2 = tileSize.m_value2;
    v5();
}

void CGTexTileRenderer::deleteBufferTextures()
{
    for (int i = 0; i < m_value3; i++) {
        unsigned *result = handle4(&m_value3, i);
        if (*result) {
            g_grMemoryStatistics.remove(1, handle4(&m_value3, i));
            glDeleteTextures(1, *handle4(&m_value3, i));
            result = handle4(&m_value3, i);
            *result = 0;
        }
    }
    if (m_value4) {
        g_grMemoryStatistics.remove(1, &m_value4);
        glDeleteTextures(1, m_value4);
        m_value4 = 0;
    }
}

void unlock(CG25DNamingCtrlData *cG25DNamingCtrlData)
{
    CHBTrace trace(&g_traceInfo);
    cG25DNamingCtrlData->m_cG25DNamingCtrlData2->m_renderTarget.lock();
    CG25DNamingCtrlListener *cG25DNamingCtrlListener = cG25DNamingCtrlData->m_cG25DNamingCtrlListener;
    cG25DNamingCtrlListener->v66(cG25DNamingCtrlData->m_value);
    cG25DNamingCtrlData->m_cG25DNamingCtrlData2->m_renderTarget.unlock();
}

void update(CG25DNamingCtrlData3 *cG25DNamingCtrlData3)
{
    CHBTrace trace(&g_traceInfo2);
    CG25DNamingCtrlListener2 *cG25DNamingCtrlListener = cG25DNamingCtrlData3->m_cG25DNamingCtrlListener2;
    cG25DNamingCtrlListener->v47();
}

void update2(CGGRResetBufferJobData *grResetBufferJobData)
{
    CHBTrace trace(&g_traceInfo3);
    CGGRResetBufferJobListener *grResetBufferJobListener = grResetBufferJobData->m_grResetBufferJobListener;
    grResetBufferJobListener->v46(grResetBufferJobData->m_value);
}

void update3(CGGRResetBufferJobData2 *grResetBufferJobData2)
{
    CHBTrace trace(&g_traceInfo4);
    CGGRResetBufferJobListener2 *grResetBufferJobListener = grResetBufferJobData2->m_grResetBufferJobListener2;
    if (grResetBufferJobListener)
        grResetBufferJobListener->v4();
}
