/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWavePlayerSortedListValue {
public:
    CWavePlayerSortedListValue &operator=(const CWavePlayerSortedListValue &other) __asm__("FUN_08543b64");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CWaveHWConfigEntry {
public:
    CWaveHWConfigEntry &operator=(const CWaveHWConfigEntry &other) __asm__("FUN_08545c54");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CGWavePlayerStateMachine {
public:
    CGWavePlayerStateMachine &operator=(const CGWavePlayerStateMachine &other) __asm__("FUN_085516e0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CWavePlayerSortedListValue &CWavePlayerSortedListValue::operator=(const CWavePlayerSortedListValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CWaveHWConfigEntry &CWaveHWConfigEntry::operator=(const CWaveHWConfigEntry &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CGWavePlayerStateMachine &CGWavePlayerStateMachine::operator=(const CGWavePlayerStateMachine &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}
