/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095043f4 .LC1=0x095045ec .LC2=0x0950461c */
#include "CHBTrace.h"

class CGMmePlaybackImpl;
class CGMmePlaybackImplRef;
class CPlaybackNotifier;
class CZoneInfo;
class CZoneInfoRef;

class CGMmePlaybackImpl {
public:
    void saveTrackSessionState() __asm__("FUN_083f8e48");
    void updateTrackSessionView() __asm__("FUN_083f9598");
    void writeTrackSessionView() __asm__("FUN_083f9740");
};

class CGMmePlaybackImplRef {
public:
    CGMmePlaybackImpl *operator->() const { return m_0; }

    CGMmePlaybackImpl *m_0;
};

class CZoneInfoRef {
public:
    CZoneInfo *operator->() const { return m_0; }

    CZoneInfo *m_0;
};

class CPlaybackNotifier {
public:
    void vf90() __asm__("FUN_083fca10");
    void vfc0() __asm__("FUN_083fcf24");
    void vfc4() __asm__("FUN_083fcf7c");

    int m_0[86];
    CGMmePlaybackImplRef m_344;
    int m_348;
    CZoneInfoRef m_352;
};

class CZoneInfo {
public:
    char m_0[17];
    char m_17[1];
};

extern CHBTraceInfo traceCGMmePlaybackIfRequestPlayback __asm__("d_09cdb3c8");

void CPlaybackNotifier::vf90()
{
    CHBTrace trace(&traceCGMmePlaybackIfRequestPlayback);
    trace.info("Zone[%s] << request SAVE track session", m_352->m_17);
    m_344->saveTrackSessionState();
}

void CPlaybackNotifier::vfc0()
{
    CHBTrace trace(&traceCGMmePlaybackIfRequestPlayback);
    trace.info("Zone[%s] << request UPDATE TRACKSESSION VIEW", m_352->m_17);
    m_344->updateTrackSessionView();
}

void CPlaybackNotifier::vfc4()
{
    CHBTrace trace(&traceCGMmePlaybackIfRequestPlayback);
    trace.info("Zone[%s] << request WRITE TRACKSESSION", m_352->m_17);
    m_344->writeTrackSessionView();
}
