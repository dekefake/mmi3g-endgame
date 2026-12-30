/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSoundAttribute1C1Ev=0x08392b28 _ZN16CSoundAttribute1D1Ev=0x08392b52 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09494c84 .LC1=0x09496084 */
#include "CHBTrace.h"

class AudioManager;
class AudioManagerItem;
class CAudioStatusDevCtrl;
class CAudioStatusDevCtrlData;
class CPAudioManagementDevCtrl;
class CPAudioManagementDevCtrlData;
class CSoundAttribute1;
class CSpeechSource;
class Str;

class Str {
public:
    Str &operator=(const Str &s) __asm__("FUN_08078b38");

    int m_0;
};

class CSpeechSource {
public:
    void store(const CSpeechSource &other) __asm__("FUN_081c3cec");
    CSpeechSource &operator=(const CSpeechSource &s) __asm__("FUN_08078b38");

    int m_0;
    signed char m_4;
    char m_5[3];
    Str m_8;
    int m_12;
    signed char m_16;
    signed char m_17;
};

class CAudioStatusDevCtrlData {
public:
    int m_0;
};

class CSoundAttribute1 {
public:
    CSoundAttribute1();
    ~CSoundAttribute1();

    int m_0;
};

class CAudioStatusDevCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(CSoundAttribute1 &);
    void info(CAudioStatusDevCtrlData *data) __asm__("FUN_083662bc");
};

class CPAudioManagementDevCtrlData {
public:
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
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(CPAudioManagementDevCtrlData *);
    void vfb0(CPAudioManagementDevCtrlData *data) __asm__("FUN_08368154");
};

class AudioManager {
public:
    void vf6c(int value) __asm__("FUN_08380c78");
    void doUpdate(const int &, int) __asm__("FUN_0838d968");

    int m_0[4];
    AudioManagerItem *m_16;
};

class AudioManagerItem {
public:
    int doUpdate(int &) __asm__("FUN_0837dcc8");
};

extern CHBTraceInfo traceDevCtrl __asm__("d_09cd9180");

void CSpeechSource::store(const CSpeechSource &other)
{
    operator=(other);
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_17 = other.m_17;
}

void CAudioStatusDevCtrl::info(CAudioStatusDevCtrlData *data)
{
    CHBTrace trace(&traceDevCtrl);
    trace.info("<-- CPAudioManagementDevCtrl::AmplifierType is 0x%x", data->m_0);
    CSoundAttribute1 soundAttribute1;
    soundAttribute1.m_0 = data->m_0;
    vf14(soundAttribute1);
}

void CPAudioManagementDevCtrl::vfb0(CPAudioManagementDevCtrlData *data)
{
    CHBTrace trace(&traceDevCtrl);
    trace.info("--> CPAudioManagementDevCtrl - requestSetDriverSide %i", data->m_0);
    vf44(data);
}

void AudioManager::vf6c(int value)
{
    int value2 = value;
    doUpdate(m_16->doUpdate(value2), value2);
}
