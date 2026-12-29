/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBLogDevAdminValue {
public:
    CHBLogDevAdminValue &operator=(const CHBLogDevAdminValue &other) __asm__("FUN_08067e88");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CHBLogDevRegistryValue {
public:
    CHBLogDevRegistryValue &operator=(const CHBLogDevRegistryValue &other) __asm__("FUN_0808dff0");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CBlockNamesValue {
public:
    CBlockNamesValue &operator=(const CBlockNamesValue &other) __asm__("FUN_0874517c");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class SMostValue {
public:
    SMostValue &operator=(const SMostValue &other) __asm__("FUN_0874be42");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CLogDevControllerEntry {
public:
    CLogDevControllerEntry &operator=(const CLogDevControllerEntry &other) __asm__("FUN_09038f70");

private:
    short m_0;
    char m_2[2];
    int m_4;
};

class SRPMTimerListenerEntry {
public:
    SRPMTimerListenerEntry &operator=(const SRPMTimerListenerEntry &other) __asm__("FUN_0904b38c");

private:
    int m_0;
    int m_4;
};

CHBLogDevAdminValue &CHBLogDevAdminValue::operator=(const CHBLogDevAdminValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CHBLogDevRegistryValue &CHBLogDevRegistryValue::operator=(const CHBLogDevRegistryValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CBlockNamesValue &CBlockNamesValue::operator=(const CBlockNamesValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SMostValue &SMostValue::operator=(const SMostValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CLogDevControllerEntry &CLogDevControllerEntry::operator=(const CLogDevControllerEntry &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

SRPMTimerListenerEntry &SRPMTimerListenerEntry::operator=(const SRPMTimerListenerEntry &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
