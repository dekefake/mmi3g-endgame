/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CHBParaTag {
public:
    unsigned short currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CMOSTSrcActivity {
public:
    unsigned char activity() __asm__("FUN_08551a88");

    int m_0[89];
    CAmpParameter m_activity;
};

class CMOSTWavePlay {
public:
    unsigned char action() __asm__("FUN_085523f8");

    int m_0[75];
    CAmpParameter m_action;
};

class CMOSTWaveSetUp {
public:
    unsigned char getIndex() __asm__("FUN_08552080");
    unsigned short getRepeatCount() __asm__("FUN_0855209c");
    unsigned char getPulsTime() __asm__("FUN_085520b8");

    int m_0[95];
    CAmpParameter m_index;
    int m_384[5];
    CHBParaTag m_repeatCount;
    int m_408[11];
    CAmpParameter m_pulsTime;
};

class CMOSTWaveSynthesizer {
public:
    unsigned char getWaveForm() __asm__("FUN_085526dc");
    unsigned char getSamplerate() __asm__("FUN_085526f8");
    unsigned short getFrequency() __asm__("FUN_08552714");

    int m_0[83];
    CAmpParameter m_waveForm;
    int m_336[5];
    CAmpParameter m_samplerate;
    int m_360[5];
    CHBParaTag m_frequency;
};

unsigned char CMOSTSrcActivity::activity()
{
    return m_activity.rawByteValue();
}

unsigned char CMOSTWaveSetUp::getIndex()
{
    return m_index.rawByteValue();
}

unsigned short CMOSTWaveSetUp::getRepeatCount()
{
    return m_repeatCount.currentValue();
}

unsigned char CMOSTWaveSetUp::getPulsTime()
{
    return m_pulsTime.rawByteValue();
}

unsigned char CMOSTWavePlay::action()
{
    return m_action.rawByteValue();
}

unsigned char CMOSTWaveSynthesizer::getWaveForm()
{
    return m_waveForm.rawByteValue();
}

unsigned char CMOSTWaveSynthesizer::getSamplerate()
{
    return m_samplerate.rawByteValue();
}

unsigned short CMOSTWaveSynthesizer::getFrequency()
{
    return m_frequency.currentValue();
}
