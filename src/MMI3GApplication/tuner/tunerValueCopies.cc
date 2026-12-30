/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CAMFMTunerSwitches
{
public:
    CAMFMTunerSwitches &operator=(const CAMFMTunerSwitches &other) __asm__("FUN_08f6c92a");
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    bool m_5;
    bool m_6;
    bool m_7;
    bool m_8;
};

class CAMFMTunerQuality
{
public:
    CAMFMTunerQuality &operator=(const CAMFMTunerQuality &other) __asm__("FUN_09074db0");
    short m_0;
    short m_2;
    char m_4;
    short m_6;
    char m_8;
};

CAMFMTunerSwitches &CAMFMTunerSwitches::operator=(const CAMFMTunerSwitches &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_3 = other.m_3;
        m_4 = other.m_4;
        m_5 = other.m_5;
        m_6 = other.m_6;
        m_7 = other.m_7;
        m_8 = other.m_8;
    }
    return *this;
}

CAMFMTunerQuality &CAMFMTunerQuality::operator=(const CAMFMTunerQuality &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_2 = other.m_2;
        m_4 = other.m_4;
        m_6 = other.m_6;
        m_8 = other.m_8;
    }
    return *this;
}
