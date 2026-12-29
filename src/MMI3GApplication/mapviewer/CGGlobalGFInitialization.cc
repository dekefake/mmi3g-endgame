/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGSurfaceQnx {
public:
    void readBufferSize() __asm__("FUN_08d06f0c");

    int m_pad[8];
    int m_value;
    int m_value2;
    int m_pad2[3];
    int m_value3;
};

class CGBatchRenderer {
public:
    void flush(int) __asm__("FUN_08d10c88");
    void stop() __asm__("FUN_08d10e2c");

    int m_pad[9];
    int m_value;
};

class CGSceneryData {
public:
    void postAreaRequest() __asm__("FUN_08d17874");
    static void referencesFreed() __asm__("FUN_08d178bc");
    void postAreaStatus() __asm__("FUN_08d18290");

    int m_value;
};

class CGMapStylePath {
public:
    const int &names() __asm__("FUN_08d1c2d4");

    const int *m_value;
};

class CGMapScroller {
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
    void processTimer() __asm__("FUN_08d220fc");
};

class CGMap2DClientBaseBroker {
public:
    static CGMap2DClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08d2add4");
};

class CGSurfaceQnxData {
public:
    int m_pad[4];
    int m_value;
    int m_value2;
    int m_pad2[11];
};

class CGGlobalGFInitialization {
public:
    static int getZBufferConfig() __asm__("FUN_08d06bcc");
    static int getConfig() __asm__("FUN_08d06c38");
};

class CGAGLQnx {
public:
    static int pbufferConfig() __asm__("FUN_08d07718");
};

class CGMapStyleArchive {
public:
    static int processTTF() __asm__("FUN_08d1f5ac");
    static int processXFT() __asm__("FUN_08d1f5ec");
};

void createProxy() __asm__("FUN_08d2c498");
extern const char sText[] __asm__("d_0982eb80");
extern int g_value __asm__("d_09a5aea8");
extern int g_value2 __asm__("d_09d0c8f4");
extern int g_value4 __asm__("d_09d0c8f8");
extern int g_value3 __asm__("d_09d0c8fc");
extern const CHBTraceInfo traceGetConfig __asm__("d_09d0c964");
extern const CHBTraceInfo traceGetZBufferConfig __asm__("d_09d0c970");
extern char g_data[] __asm__("d_09d0cb44");
extern const CHBTraceInfo traceEnd __asm__("d_09d0cb9c");
extern const CHBTraceInfo traceReferencesFreed __asm__("d_09d0cbe4");
extern const CHBTraceInfo traceGetHashArray __asm__("d_09d0cd74");
extern const CHBTraceInfo traceProcessXFT __asm__("d_09d0cdd4");
extern const CHBTraceInfo traceProcessTTF __asm__("d_09d0cde0");
extern const CHBTraceInfo traceProcessTimer __asm__("d_09d0d008");
extern const char sERRORReturnedOccured[] __asm__("s_0982eb4c");
extern const char sCGAGLQnxCpp[] __asm__("s_0982eb70");
extern const char sMEGLConfigWithZBufferNotInitialized[] __asm__("s_0982ec50");
extern const char sMEGLConfigNotInitialized[] __asm__("s_0982ec78");
extern const char sMEGLConfig565NotInitialized[] __asm__("s_0982eddc");
extern const char sCGBatchRendererCpp[] __asm__("s_09830668");
extern const char sYouShouldOverwriteCGMapStyleArchiveProcessTTF[] __asm__("s_09831f80");
extern const char sYouShouldOverwriteCGMapStyleArchiveProcessXFT[] __asm__("s_09831fb8");
extern const char sGMap2D[] __asm__("s_09833314");

int hbPrintf(const char *, ...) __asm__("FUN_08048fc4");
int handle(int, CGSurfaceQnxData *) __asm__("FUN_08049d38");
int unlockMutex(void *) __asm__("FUN_0804bd28");
void hbSyslog(int, int, const char *, ...) __asm__("FUN_08082e60");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void postStatus(const int &) __asm__("FUN_08d17b34");

int CGGlobalGFInitialization::getZBufferConfig()
{
    CHBTrace trace(&traceGetZBufferConfig);
    if (!g_value) {
        trace.error(sMEGLConfigWithZBufferNotInitialized);
        hbAssertFailed(1341, sCGAGLQnxCpp);
    }
    return g_value2;
}

int CGGlobalGFInitialization::getConfig()
{
    CHBTrace trace(&traceGetConfig);
    if (!g_value) {
        trace.error(sMEGLConfigNotInitialized);
        hbAssertFailed(1362, sCGAGLQnxCpp);
    }
    return g_value3;
}

void CGSurfaceQnx::readBufferSize()
{
    CGSurfaceQnxData surfaceQnxData;
    handle(m_value3, &surfaceQnxData);
    m_value = surfaceQnxData.m_value2;
    m_value2 = surfaceQnxData.m_value;
}

int CGAGLQnx::pbufferConfig()
{
    if (!g_value) {
        CHBString string;
        string.format(sERRORReturnedOccured, sCGAGLQnxCpp, 1351, sMEGLConfig565NotInitialized);
        hbSyslog(0, 1, string.c_str());
        hbPrintf(sText, string.c_str());
    }
    return g_value4;
}

void CGBatchRenderer::stop()
{
    CHBTrace trace(&traceEnd);
    if (!m_value)
        hbAssertFailed(64, sCGBatchRendererCpp);
    flush(1);
    m_value = 0;
    unlockMutex(g_data);
}

void CGSceneryData::referencesFreed()
{
    CHBTrace trace(&traceReferencesFreed);
    CGSceneryData sceneryData;
    sceneryData.m_value = 0;
    sceneryData.postAreaRequest();
}

void CGSceneryData::postAreaStatus()
{
    int value = 2;
    postStatus(value);
}

const int &CGMapStylePath::names()
{
    CHBTrace trace(&traceGetHashArray);
    return *m_value;
}

int CGMapStyleArchive::processTTF()
{
    CHBTrace trace(&traceProcessTTF);
    trace.warning(sYouShouldOverwriteCGMapStyleArchiveProcessTTF);
    return 0;
}

int CGMapStyleArchive::processXFT()
{
    CHBTrace trace(&traceProcessXFT);
    trace.warning(sYouShouldOverwriteCGMapStyleArchiveProcessXFT);
    return 0;
}

void CGMapScroller::processTimer()
{
    CHBTrace trace(&traceProcessTimer);
    v8();
}

CGMap2DClientBaseBroker *CGMap2DClientBaseBroker::attach(const char *text, int value)
{
    return (CGMap2DClientBaseBroker *)hbGetProxyMajor(sGMap2D, text, createProxy, value, 1);
}
