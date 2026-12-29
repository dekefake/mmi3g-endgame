/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09495c14 .LC1=0x09495450 .LC2=0x09495c58 .LC3=0x094a5704 .LC5=0x094e52f0 .LC6=0x094e52f4 .LC4=0x094e52f8 .LC7=0x094e70cc */
#include "CHBTrace.h"

class AudioManager;
class CAudioListener;
class CAudioMixer;
class CAudioMixerQueue;
class CAudioRoutes;
class CAudioSwitch;
class CPAudioDevice;
class CPAudioManagementDevCtrl;
class CPAudioState;

class AudioManager {
public:
    void connect(const int &route, int volume) __asm__("FUN_0838d968");

    int m_0;
    CAudioSwitch *m_4;
    CAudioRoutes *m_8;
};

class CAudioListener {
public:
    void printState() __asm__("FUN_083898a0");

    signed char m_active;
};

class CAudioMixerQueue {
public:
    int front() __asm__("FUN_08381668");

    int m_count;
};

class CAudioMixer {
public:
    bool printFront() __asm__("FUN_08379e84");

    int m_0[113];
    CAudioMixerQueue m_452;
};

class CAudioRoutes {
public:
    virtual void vf00();
    virtual int find(const int &route, int *source, int *sink);
};

class CAudioSwitch {
public:
    void connect(int source, int sink, int volume) __asm__("FUN_0838bc84");
};

class CPAudioDevice {
public:
    int volume(short channel) __asm__("FUN_083813ec");
};

class CPAudioState {
public:
    int m_0[6];
    int m_24;
    CPAudioDevice *m_28;
};

class CPAudioManagementDevCtrl {
public:
    void printVolume(const int &channel) __asm__("FUN_083678a8");

    int m_0[95];
    CPAudioState m_380;
};

extern CHBTraceInfo traceAudioManager __asm__("d_09cd9674");
extern CHBTraceInfo traceCAudioListener __asm__("d_09cd9650");
extern CHBTraceInfo traceCAudioMixer __asm__("d_09cd94fc");
extern CHBTraceInfo traceCPAudioManagementDevCtrl __asm__("d_09cd9180");

void CPAudioManagementDevCtrl::printVolume(const int &channel)
{
    CHBTrace trace(&traceCPAudioManagementDevCtrl);
    trace.info("--> CPAudioManagementDevCtrl - requestMovingLensesState State=%d", channel);
    int volume = 0;
    CPAudioState &state = m_380;
    if (state.m_24 == 1) {
        if (state.m_28)
            volume = state.m_28->volume(channel);
    } else {
        trace.warning("CPAudioManagementDevCtrl AudioManagement not available");
    }
    trace.info("<-- CPAudioManagementDevCtrl - requestMovingLensesState State=%d", volume);
}

bool CAudioMixer::printFront()
{
    CHBTrace trace(&traceCAudioMixer);
    if (!m_452.m_count)
        return false;
    trace.info("CAudioMixer::isMixerBusy : actual Step is %s", m_452.front());
    return true;
}

void CAudioListener::printState()
{
    CHBTrace trace(&traceCAudioListener);
    trace.error("SGAudioManagement: %s%sAudioManager not provided", this, m_active ? ": " : "");
}

void AudioManager::connect(const int &route, int volume)
{
    int source;
    int sink;
    if (route == -1) {
        source = -2;
        sink = -2;
    } else if (!m_8->find(route, &source, &sink)) {
        CHBTrace trace(&traceAudioManager);
        trace.error("AudioManager: sendForegroundSource: invalid source/sink");
        return;
    }
    if (m_4)
        m_4->connect(source, sink, volume);
}
