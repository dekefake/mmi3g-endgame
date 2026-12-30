/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGAMFMTunerConfigValue {
public:
    CGAMFMTunerConfigValue &operator=(const CGAMFMTunerConfigValue &other) __asm__("FUN_0834b9fe");

private:
    int m_0;
    int m_4;
};

class STuneStation {
public:
    STuneStation &operator=(const STuneStation &other) __asm__("FUN_08445fb0");

private:
    int m_0;
    int m_4;
};

class CHDTunerTestMode {
public:
    CHDTunerTestMode &operator=(const CHDTunerTestMode &other) __asm__("FUN_08f6c41e");

private:
    int m_0;
};

class TunerPresetValue {
public:
    TunerPresetValue &operator=(const TunerPresetValue &other) __asm__("FUN_090738c6");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class AMFMTunerEngineeringStubValueC {
public:
    AMFMTunerEngineeringStubValueC &operator=(const AMFMTunerEngineeringStubValueC &other) __asm__("FUN_09075076");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CarServiceStubValueB {
public:
    CarServiceStubValueB &operator=(const CarServiceStubValueB &other) __asm__("FUN_0915fcf4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CarSuspensionControlStubValueA {
public:
    CarSuspensionControlStubValueA &operator=(const CarSuspensionControlStubValueA &other) __asm__("FUN_0916680c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

class CarSuspensionControlStubValueB {
public:
    CarSuspensionControlStubValueB &operator=(const CarSuspensionControlStubValueB &other) __asm__("FUN_09166916");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class DiagHMIAttribsStubValueA {
public:
    DiagHMIAttribsStubValueA &operator=(const DiagHMIAttribsStubValueA &other) __asm__("FUN_0917694e");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class SCradleDiagnoseStubValueA {
public:
    SCradleDiagnoseStubValueA &operator=(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996d2");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CGAMFMTunerConfigValue &CGAMFMTunerConfigValue::operator=(const CGAMFMTunerConfigValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

STuneStation &STuneStation::operator=(const STuneStation &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CHDTunerTestMode &CHDTunerTestMode::operator=(const CHDTunerTestMode &other)
{
    if (&other != this) {
        m_0 = other.m_0;
    }
    return *this;
}

TunerPresetValue &TunerPresetValue::operator=(const TunerPresetValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}

AMFMTunerEngineeringStubValueC &AMFMTunerEngineeringStubValueC::operator=(const AMFMTunerEngineeringStubValueC &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CarServiceStubValueB &CarServiceStubValueB::operator=(const CarServiceStubValueB &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CarSuspensionControlStubValueA &CarSuspensionControlStubValueA::operator=(const CarSuspensionControlStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
    }
    return *this;
}

CarSuspensionControlStubValueB &CarSuspensionControlStubValueB::operator=(const CarSuspensionControlStubValueB &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_36 = other.m_36;
        m_40 = other.m_40;
        m_44 = other.m_44;
        m_48 = other.m_48;
        m_52 = other.m_52;
        m_56 = other.m_56;
    }
    return *this;
}

DiagHMIAttribsStubValueA &DiagHMIAttribsStubValueA::operator=(const DiagHMIAttribsStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
    }
    return *this;
}

SCradleDiagnoseStubValueA &SCradleDiagnoseStubValueA::operator=(const SCradleDiagnoseStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}
