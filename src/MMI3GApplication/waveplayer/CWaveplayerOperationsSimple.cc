/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0955586c .LC1=0x095558ac .LC2=0x09556b04 .LC3=0x095573b8 */
#include "CHBTrace.h"

class CGWavePlayerDevImpl;
class CGWavePlayerDevImplData;
class CGWavePlayerDevImplItem;
class CGWavePlayerDevImplLocal;
class CGWavePlayerDevImplMember;
class CHBGWavePlayer;
class CWavePlayerServiceData;
class CWavePlayerServiceDataItem;

class CGWavePlayerDevImplMember {
public:
    int doWarning(CGWavePlayerDevImplLocal &) __asm__("FUN_08548e14");
    void remove(int, int) __asm__("FUN_0854a07c");
};

class CGWavePlayerDevImpl {
public:
    void vf08() __asm__("FUN_08546b50");
    void restorePlayState() __asm__("FUN_085475dc");
    void warning(CGWavePlayerDevImplData *wavePlayerDevImplData) __asm__("FUN_0854a0f4");

    int m_0[80];
    int m_320;
    int m_324;
    CGWavePlayerDevImplItem *m_328;
    int m_332[24];
    CGWavePlayerDevImplMember m_428;
    int m_432[34];
    unsigned char m_568;
};

class CGWavePlayerDevImplItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGWavePlayerDevImplData {
public:
    int m_0[6];
    int m_24;
    int m_28;
};

class CGWavePlayerDevImplLocal {
public:
    int m_0;
    int m_4;
};

class CWavePlayerServiceData {
public:
    int vf44() __asm__("FUN_0854b168");
    bool vf4c() __asm__("FUN_0854b1b8");
    int vf50() __asm__("FUN_0854b208");
    bool vf58() __asm__("FUN_0854b258");

    int m_0[56];
    CWavePlayerServiceDataItem *m_224;
};

class CWavePlayerServiceDataItem {
public:
    int doUpdate() __asm__("FUN_08548038");
    bool deallocate() __asm__("FUN_0854811c");
};

class CHBGWavePlayer {
public:
    void vf14() __asm__("FUN_0854bd80");

    int m_0;
    int m_4;
    int m_8[107];
    unsigned char m_436;
};

extern CHBTraceInfo traceDevice __asm__("d_09cdfe84");
extern CHBTraceInfo traceWavePlayer __asm__("d_09cdfe90");
extern CHBTraceInfo traceWavePlayerServiceData __asm__("d_09cdfea4");
extern CHBTraceInfo traceJob __asm__("d_09cdff00");

void CGWavePlayerDevImpl::vf08()
{
    CHBTrace trace(&traceDevice);
    trace.info("CGWavePlayerDevImpl::processActivated(): InstanceID       : %d\n", m_568);
    trace.info("CGWavePlayerDevImpl::processActivated(): SyncRoutingHandle: %s\n", m_320 + 17);
}

void CGWavePlayerDevImpl::restorePlayState()
{
    CHBTrace trace(&traceWavePlayer);
    m_328->vf0c();
}

void CGWavePlayerDevImpl::warning(CGWavePlayerDevImplData *wavePlayerDevImplData)
{
    CHBTrace trace(&traceWavePlayer);
    CGWavePlayerDevImplLocal object;
    object.m_0 = wavePlayerDevImplData->m_24;
    object.m_4 = wavePlayerDevImplData->m_28;
    int value = m_428.doWarning(object);
    if (value != -1)
        m_428.remove(value, value);
    else
        trace.warning("CGWavePlayerDevImpl::removeTheadIDFromList(%d): Unidentified jobID\n", m_568);
}

int CWavePlayerServiceData::vf44()
{
    int result = 0;
    CHBTrace trace(&traceWavePlayerServiceData);
    if (m_224)
        result = m_224->doUpdate();
    return result;
}

bool CWavePlayerServiceData::vf4c()
{
    bool result = false;
    CHBTrace trace(&traceWavePlayerServiceData);
    if (m_224)
        result = m_224->deallocate();
    return result;
}

int CWavePlayerServiceData::vf50()
{
    int result = 0;
    CHBTrace trace(&traceWavePlayerServiceData);
    if (m_224)
        result = m_224->doUpdate();
    return result;
}

bool CWavePlayerServiceData::vf58()
{
    bool result = false;
    CHBTrace trace(&traceWavePlayerServiceData);
    if (m_224)
        result = m_224->deallocate();
    return result;
}

void CHBGWavePlayer::vf14()
{
    CHBTrace trace(&traceJob);
    trace.info("CHBGWavePlayer::pause(): called for instance %d.\n", m_436);
    m_4 = 1;
}
