/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CAmpTriggerC1Eihi=0x08370368 _ZN11CAmpTriggerD1Ev=0x083703a0 */
#include "CHBTrace.h"

#pragma interface

class CAmpTargetSoundRange;

class CAmpLC {
public:
    int sendAudioSettings() __asm__("FUN_08382d58");
    void statusMixerLevel() __asm__("FUN_0836dd28");
    void statusInputGainOffset() __asm__("FUN_0836dd90");
    static void sendChannelEvent(int, const unsigned char &value) __asm__("FUN_08382190");
    void sendSurround(int value, int lev, unsigned char mod) __asm__("FUN_083832fc");

    int m_pad[28];
    CAmpTargetSoundRange *m_ampTargetSoundRange;
    int m_pad2[22];
    int m_value;
    int m_value2;
    int m_value3;
};

class CAmpTargetSoundRange {
public:
    int get(int, int) __asm__("FUN_08c5c738");
};

class CAmpTrigger {
public:
    CAmpTrigger(int, unsigned char, int);
    ~CAmpTrigger();

    int m_pad[3];
};

class CAmpTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

extern const CHBTraceInfo traceFromAmp __asm__("d_09cd91a4");
extern const CHBTraceInfo traceToSC __asm__("d_09cd9574");
extern const CHBTraceInfo traceToAmp __asm__("d_09cd9580");
extern const char sCAmpLCStatusMixerLevelIgnoreStatus[] __asm__("s_094973a0");
extern const char sICAmpLCSendChannelEvent[] __asm__("s_094e2514");
extern const char sSendSurroundSettingsOnLevMod[] __asm__("s_094e2854");

CAmpTarget *ampTarget(CAmpTrigger *) __asm__("FUN_0836a484");
int handle4(CAmpTargetSoundRange *) __asm__("FUN_08371e84");
int handle(CAmpTargetSoundRange *, int) __asm__("FUN_083827e0");
int handle2(CAmpTargetSoundRange *, int) __asm__("FUN_08382838");
int handle3(CAmpTargetSoundRange *, unsigned char) __asm__("FUN_08382890");

void CAmpLC::statusMixerLevel()
{
    CHBTrace trace(&traceFromAmp);
    if (m_value || m_value2) {
        m_value = 0;
        m_value2 = 0;
        sendAudioSettings();
    } else {
        trace.info(sCAmpLCStatusMixerLevelIgnoreStatus);
    }
}

void CAmpLC::statusInputGainOffset()
{
    CHBTrace trace(&traceFromAmp);
    m_value3 = 0;
    sendAudioSettings();
}

void CAmpLC::sendChannelEvent(int, const unsigned char &value)
{
    CHBTrace trace(&traceToSC);
    trace.info(sICAmpLCSendChannelEvent);
    CAmpTrigger ampTrigger(2, value, 0);
    CAmpTarget *ampTarget2 = ampTarget(&ampTrigger);
    ampTarget2->v3();
}

void CAmpLC::sendSurround(int value, int lev, unsigned char mod)
{
    CHBTrace trace(&traceToAmp);
    trace.info(sSendSurroundSettingsOnLevMod, value, lev, mod);
    handle(m_ampTargetSoundRange, value);
    handle2(m_ampTargetSoundRange, lev);
    handle3(m_ampTargetSoundRange, mod);
    handle4(m_ampTargetSoundRange);
    m_ampTargetSoundRange->get(2, -1);
}
