/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN25CGSceneryMaterialMapEntryC1ER17CGSceneryMaterialRi=0x0936b454 */
#include "CHBTrace.h"

class CGSceneryMaterial;
class CGSurfaceTexture;

class CGSurfaceTextureContainer {
public:
    CGSurfaceTexture *leastRecentlyUsed() __asm__("FUN_093489ac");

    int m_pad;
    CGSurfaceTexture *m_surfaceTexture;
};

class CGSurfaceTexture {
public:
    unsigned texture() __asm__("FUN_09348f9c");

    int m_pad[7];
    unsigned m_value;
};

class CGMapViewportHandler {
public:
    void update(int, int) __asm__("FUN_0935c650");
    void processTimerEvent() __asm__("FUN_0935ca10");
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
};

class CGMapDrawTimer {
public:
    void stop() __asm__("FUN_0935f174");

    int m_pad[5];
    CHBTimer m_timer;
};

class CGSceneryMaterialMapEntry {
public:
    CGSceneryMaterialMapEntry(CGSceneryMaterial &sceneryMaterial, int &value);

    int m_value;
    int m_value2;
    int m_value3;
    signed char m_flag;
    int m_value4;
    int m_pad[3];
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    signed char m_flag2;
    signed char m_flag3;
    int m_value9;
};

class CGSceneryMaterial {
public:
    int m_value;
    int m_value2;
    int m_value3;
    signed char m_flag;
    int m_value4;
    int m_pad[3];
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    signed char m_flag2;
    signed char m_flag3;
};

extern const CHBTraceInfo traceGetLeastRecentlyUsed __asm__("d_09d8abfc");
extern const CHBTraceInfo traceGetTextureName __asm__("d_09d8ac2c");
extern const CHBTraceInfo traceProcessEvent __asm__("d_09d8bd44");
extern const CHBTraceInfo traceStopRedraw __asm__("d_09d8bdf8");
extern const char sContainerIsAlreadyEmpty[] __asm__("s_09a133ac");
extern const char sCGSurfaceTextureCpp[] __asm__("s_09a1352c");
extern const char sCGMapRedrawerStopRedraw[] __asm__("s_09a16fc0");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

CGSurfaceTexture *CGSurfaceTextureContainer::leastRecentlyUsed()
{
    CHBTrace trace(&traceGetLeastRecentlyUsed);
    if (trace.isEnabled(8) && !m_surfaceTexture)
        trace.info(sContainerIsAlreadyEmpty);
    return m_surfaceTexture;
}

unsigned CGSurfaceTexture::texture()
{
    CHBTrace trace(&traceGetTextureName);
    if (!m_value)
        hbAssertFailed(85, sCGSurfaceTextureCpp);
    return m_value;
}

void CGMapViewportHandler::processTimerEvent()
{
    CHBTrace trace(&traceProcessEvent);
    update(0, 1);
}

void CGMapDrawTimer::stop()
{
    CHBTrace trace(&traceStopRedraw);
    trace.info(sCGMapRedrawerStopRedraw);
    m_timer.stop();
}

CGSceneryMaterialMapEntry::CGSceneryMaterialMapEntry(CGSceneryMaterial &sceneryMaterial, int &value)
{
    m_value = sceneryMaterial.m_value;
    m_value2 = sceneryMaterial.m_value2;
    m_value3 = sceneryMaterial.m_value3;
    m_flag = sceneryMaterial.m_flag;
    copyMemory(&m_value4, &sceneryMaterial.m_value4, 16);
    m_value5 = sceneryMaterial.m_value5;
    m_value6 = sceneryMaterial.m_value6;
    m_value7 = sceneryMaterial.m_value7;
    m_value8 = sceneryMaterial.m_value8;
    m_flag2 = sceneryMaterial.m_flag2;
    m_flag3 = sceneryMaterial.m_flag3;
    m_value9 = value;
}
