/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CWavePlayerSetUpProperty10setChannelEh=0x089b7690 _ZN24CWavePlayerSetUpProperty11setPriorityEt=0x089b7774 _ZN24CWavePlayerSetUpProperty7setModeEh=0x089b7728 _ZN24CWavePlayerSetUpProperty7setWaveEt=0x089b76dc */
#include "../most/CMostRequestFunction.h"

class CWavePlayerSetUpProperty : public CMostPropertyRequest {
public:
    int setChannel(unsigned char channel);
    int setWave(unsigned short wave);
    int setMode(unsigned char mode);
    int setPriority(unsigned short priority);

private:
    int m_424[12];
    CHBParaNumber m_channel;
    CHBParaNumber m_wave;
    CHBParaNumber m_priority;
    CHBParaNumber m_mode;
};

int CWavePlayerSetUpProperty::setChannel(unsigned char channel)
{
    int changed = m_channel.set(channel);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(4);
    }
    return changed;
}

int CWavePlayerSetUpProperty::setWave(unsigned short wave)
{
    int changed = m_wave.set(wave);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(5);
    }
    return changed;
}

int CWavePlayerSetUpProperty::setMode(unsigned char mode)
{
    int changed = m_mode.set(mode);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(6);
    }
    return changed;
}

int CWavePlayerSetUpProperty::setPriority(unsigned short priority)
{
    int changed = m_priority.set(priority);
    if (changed) {
        m_setParameters.set(3);
        m_setParameters.set(7);
    }
    return changed;
}
