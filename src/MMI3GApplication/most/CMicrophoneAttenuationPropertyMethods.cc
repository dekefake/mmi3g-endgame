/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");
    int intValue() __asm__("FUN_0809e6ec");

    int m_0;
};

class CMicrophoneAttenuationProperty {
public:
    unsigned char index() __asm__("FUN_09003414");
    int state() __asm__("FUN_09003430");

    int m_0[83];
    CAmpParameter m_index;
    int m_336[5];
    CAmpParameter m_state;
};

class CMicrophoneLevelProperty {
public:
    unsigned char position() __asm__("FUN_090039d8");

    int m_0[83];
    CAmpParameter m_position;
};

class CMicrophoneMatrixProperty {
public:
    unsigned char mode() __asm__("FUN_0900371c");

    int m_0[89];
    CAmpParameter m_mode;
};

unsigned char CMicrophoneAttenuationProperty::index()
{
    return m_index.rawByteValue();
}

int CMicrophoneAttenuationProperty::state()
{
    return m_state.intValue();
}

unsigned char CMicrophoneMatrixProperty::mode()
{
    return m_mode.rawByteValue();
}

unsigned char CMicrophoneLevelProperty::position()
{
    return m_position.rawByteValue();
}
