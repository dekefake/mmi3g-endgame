/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CAmpTriggerC1Eiii=0x08370368 _ZN11CAmpTriggerD1Ev=0x083703a0 _ZN16CSoundAttribute3C1Ev=0x08392c8c _ZN16CSoundAttribute3D1Ev=0x08392cb6 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0946d290 .LC1=0x0946d294 .LC2=0x09495fb0 .LC3=0x094e2494 .LC4=0x094e24bc .LC5=0x094e24f8 */
#include "CHBTrace.h"

class CAmpLC;
class CAmpLCState;
class CAmpTarget;
class CAmpTrigger;
class CAudioSinkState;
class CPAudioManagementDevCtrl;
class CSoundAttribute3;
class CSpeechJob;

class CSpeechJob {
public:
    bool appendText(int value, int value2) __asm__("FUN_082d5e78");
};

class CSoundAttribute3 {
public:
    CSoundAttribute3();
    ~CSoundAttribute3();

    int m_0;
};

class CPAudioManagementDevCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(CSoundAttribute3 &);
    void info(int value) __asm__("FUN_08367f98");
};

class CAmpTrigger {
public:
    CAmpTrigger(int, int, int);
    ~CAmpTrigger();

    int m_0[3];
};

class CAmpTarget {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CAmpLCState {
public:
    void stopTimer() __asm__("FUN_08381fb0");
};

class CAmpLC {
public:
    void amplifierTypeSent() __asm__("FUN_08382020");
};

class CAudioSinkState {
public:
    void update(int resource) __asm__("FUN_08382118");
};

int appendText(CSpeechJob *, const char *) __asm__("FUN_082ac340");
int appendAmericanNumber(CSpeechJob *, int, int) __asm__("FUN_082d5c90");
CAmpTarget *ampTarget(CAmpTrigger *) __asm__("FUN_0836a484");
extern CHBTraceInfo traceDevCtrl __asm__("d_09cd9180");
extern CHBTraceInfo traceAmpLCToSC __asm__("d_09cd9574");

bool CSpeechJob::appendText(int value, int value2)
{
    ::appendText(this, "pvz");
    appendAmericanNumber(this, value, value2);
    if (!value)
        ::appendText(this, "pnz");
    return true;
}

void CPAudioManagementDevCtrl::info(int value)
{
    CHBTrace trace(&traceDevCtrl);
    trace.info("<-- CPAudioManagementDevCtrl - MovingLenseState %i", value);
    CSoundAttribute3 soundAttribute3;
    soundAttribute3.m_0 = value;
    vf18(soundAttribute3);
}

void CAmpLCState::stopTimer()
{
    CHBTrace trace(&traceAmpLCToSC);
    trace.info("CAmpLC::AmplifierNotReady - event sent");
    CAmpTrigger ampTrigger(17, 0, 0);
    ampTarget(&ampTrigger)->vf0c();
}

void CAmpLC::amplifierTypeSent()
{
    CHBTrace trace(&traceAmpLCToSC);
    trace.info("CAmpLC::AmplifierReady - event sent");
    CAmpTrigger ampTrigger(16, 0, 0);
    ampTarget(&ampTrigger)->vf0c();
}

void CAudioSinkState::update(int resource)
{
    CHBTrace trace(&traceAmpLCToSC);
    trace.info("I* CAmpLC::resourceRejected");
    CAmpTrigger ampTrigger(8, 0, resource);
    ampTarget(&ampTrigger)->vf0c();
}
