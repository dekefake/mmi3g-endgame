/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN5AMMixD1Ev=0x08378bb0 _ZN5AMOwnD1Ev=0x08386bb4 _ZN6AMBaseD1Ev=0x0838cd5c _ZN6AMBaseD2Ev=0x0838cd0c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV6AMBase=0x094e6b48 _ZdlPv=0x0807e414 .LC0=0x094a4eac .LC1=0x094e3cc0 .LC2=0x094e6c98 */
#include "CHBTrace.h"

#pragma interface

class AMBase;
class AMMix;
class AMMixItem;
class AMOwn;
class CAudioChannels;
class CAudioMixer;
class CPersistenceData;

class AMMix {
public:
    ~AMMix();

    int m_0[122];
    int m_488;
    int m_492;
    int m_496;
    AMMixItem *m_500;
    CAudioChannels *m_504;
    int m_508;
};

class CAudioChannels {
public:
    void setMixer(CAudioMixer *mixer) __asm__("FUN_0836f4fc");
};

class AMMixItem {
public:
    virtual ~AMMixItem();
};

class CPersistenceData {
public:
    ~CPersistenceData();
};

class AMOwn {
public:
    ~AMOwn();

    int m_0[2];
    CPersistenceData m_8;
    int m_12[3];
    int m_24;
    int m_28;
    int m_32;
};

class AMBase {
public:
    virtual ~AMBase();

    int m_4;
};

extern CHBTraceInfo traceMixerCtor __asm__("d_09cd9508");
extern CHBTraceInfo traceCAudioTransitionHandler __asm__("d_09cd95e4");
extern CHBTraceInfo traceAMBase __asm__("d_09cd968c");

AMMix::~AMMix()
{
    CHBTrace trace(&traceMixerCtor);
    trace.info("CAudioMixer - Destructor");
    if (m_504)
        m_504->setMixer(0);
    delete m_500;
    m_504 = 0;
    m_488 = 0;
    m_492 = 0;
    m_496 = 0;
    m_500 = 0;
    m_508 = 0;
}

AMOwn::~AMOwn()
{
    {
        CHBTrace trace(&traceCAudioTransitionHandler);
        trace.info("CAudioTransitionHandler - Destructor");
        m_32 = 0;
        m_24 = 0;
        m_28 = 0;
    }
}

AMBase::~AMBase()
{
    CHBTrace trace(&traceAMBase);
    trace.info("AudioManager: Destructor");
    m_4 = 0;
}
