/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CMOSTSrcActivity {
public:
    int setAvailable(unsigned char available) __asm__("FUN_08551aa4");
    int setActivity(int activity) __asm__("FUN_08551afc");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_activity;
    CHBParaNumber m_available;
};

int CMOSTSrcActivity::setAvailable(unsigned char available)
{
    int isChanged = 0;
    if (m_available.set(available)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CMOSTSrcActivity::setActivity(int activity)
{
    int isChanged = 0;
    if (m_activity.set((unsigned char)activity)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CMOSTSynDataInfo {
public:
    int setSecond(unsigned char value) __asm__("FUN_08551d10");
    int setFirst(unsigned char value) __asm__("FUN_08551d68");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_first;
    CHBParaNumber m_second;
};

int CMOSTSynDataInfo::setSecond(unsigned char value)
{
    int isAdded = 0;
    if (m_second.set(value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTSynDataInfo::setFirst(unsigned char value)
{
    int isAdded = 0;
    if (m_first.set(value)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CMOSTWaveSetUp {
public:
    int setIndex(unsigned char index) __asm__("FUN_085520f0");
    int setRepeatCount(unsigned short count) __asm__("FUN_08552148");
    int setPulsTime(unsigned char time) __asm__("FUN_085521a0");
    int setPauseTime(unsigned short time) __asm__("FUN_085521f8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaNumber m_index;
    CHBParaNumber m_repeatCount;
    CHBParaNumber m_pauseTime;
    CHBParaNumber m_pulsTime;
};

int CMOSTWaveSetUp::setIndex(unsigned char index)
{
    int isAdded = 0;
    if (m_index.set(index)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTWaveSetUp::setRepeatCount(unsigned short count)
{
    int isAdded = 0;
    if (m_repeatCount.set(count)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTWaveSetUp::setPulsTime(unsigned char time)
{
    int isAdded = 0;
    if (m_pulsTime.set(time)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTWaveSetUp::setPauseTime(unsigned short time)
{
    int isAdded = 0;
    if (m_pauseTime.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CMOSTWavePlay {
public:
    int setAction(int action) __asm__("FUN_08552414");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[108];
    CHBParaNumber m_action;
};

int CMOSTWavePlay::setAction(int action)
{
    int isAdded = 0;
    if (m_action.set((unsigned char)action)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CMOSTWaveSynthesizer {
public:
    int setWaveForm(int form) __asm__("FUN_08552730");
    int setSamplerate(int rate) __asm__("FUN_0855278c");
    int setFrequency(unsigned short frequency) __asm__("FUN_085527e8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_waveForm;
    CHBParaNumber m_samplerate;
    CHBParaNumber m_frequency;
};

int CMOSTWaveSynthesizer::setWaveForm(int form)
{
    int isAdded = 0;
    if (m_waveForm.set((unsigned char)form)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTWaveSynthesizer::setSamplerate(int rate)
{
    int isAdded = 0;
    if (m_samplerate.set((unsigned char)rate)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CMOSTWaveSynthesizer::setFrequency(unsigned short frequency)
{
    int isAdded = 0;
    if (m_frequency.set(frequency)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
