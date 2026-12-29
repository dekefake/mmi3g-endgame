/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CAmpTargetDemute7setSinkEh=0x08382384 _ZN16CAmpTargetVolume7setSinkEh=0x08382694 _ZN16CAmpTargetVolume9setVolumeEh=0x083826e4 _ZN18CAmpTargetSampling4setAEb=0x08382b14 _ZN18CAmpTargetSampling4setBEb=0x08382b60 _ZN18CAmpTargetSampling4setCEb=0x08382bac _ZN18CAmpTargetSampling4setDEb=0x08382bf8 _ZN19CAmpTargetReference4setAEb=0x08382980 _ZN19CAmpTargetReference4setBEb=0x083829cc _ZN19CAmpTargetReference4setCEb=0x08382a18 _ZN23CGResourcePrioManagerLC7prepareEv=0x08388d94 _ZN23CGResourcePrioManagerLC8prepare2Ev=0x08388e7c */
#include "../most/CMostRequestFunction.h"

class CAmpTargetDemute : public CMostPropertyRequest {
public:
    int setSink(unsigned char sink);

private:
    CHBParaNumber m_sink;
};

int CAmpTargetDemute::setSink(unsigned char sink)
{
    int changed = m_sink.set(sink);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
    }
    return changed;
}

class CAmpTargetVolume : public CMostPropertyRequest {
public:
    int setSink(unsigned char sink);
    int setVolume(unsigned char volume);

private:
    CHBParaNumber m_sink;
    CHBParaNumber m_volume;
};

int CAmpTargetVolume::setSink(unsigned char sink)
{
    int changed = m_sink.set(sink);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(2);
        m_setParameters.set(4);
    }
    return changed;
}

int CAmpTargetVolume::setVolume(unsigned char volume)
{
    int changed = m_volume.set(volume);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(3);
    }
    return changed;
}

class CAmpTargetReference : public CMostPropertyRequest {
public:
    int setA(bool on);
    int setB(bool on);
    int setC(bool on);

private:
    CHBParaBoolField m_flags;
};

int CAmpTargetReference::setA(bool on)
{
    int changed = m_flags.set(on, 0);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAmpTargetReference::setB(bool on)
{
    int changed = m_flags.set(on, 1);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAmpTargetReference::setC(bool on)
{
    int changed = m_flags.set(on, 2);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CAmpTargetSampling : public CMostPropertyRequest {
public:
    int setA(bool on);
    int setB(bool on);
    int setC(bool on);
    int setD(bool on);

private:
    CHBParaBoolField m_flags;
};

int CAmpTargetSampling::setA(bool on)
{
    int changed = m_flags.set(on, 0);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAmpTargetSampling::setB(bool on)
{
    int changed = m_flags.set(on, 1);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAmpTargetSampling::setC(bool on)
{
    int changed = m_flags.set(on, 2);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

int CAmpTargetSampling::setD(bool on)
{
    int changed = m_flags.set(on, 3);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(1);
    }
    return changed;
}

class CGResourcePrioManagerLC : public CMostMethodRequest {
public:
    int prepare();
    int prepare2();
};

int CGResourcePrioManagerLC::prepare()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}

int CGResourcePrioManagerLC::prepare2()
{
    if (!m_startParameters.isSet(0))
        m_startParameters.set(0);
    return 1;
}
