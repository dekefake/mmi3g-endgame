/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHddTimingSettingsC1ERKS_=0x08539960 _ZN9CHddModesC1ERKS_=0x08539a64 */
class CHddTemperature {
public:
    CHddTemperature &operator=(const CHddTemperature &other) __asm__("FUN_085393c0");

private:
    int m_0;
    int m_4;
};

class CHddOperation {
public:
    CHddOperation &operator=(const CHddOperation &other) __asm__("FUN_08539438");

private:
    int m_0;
    int m_4;
};

class CHddSmartAttribute {
public:
    CHddSmartAttribute &operator=(const CHddSmartAttribute &other) __asm__("FUN_085394a4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHddTimingSettings {
public:
    CHddTimingSettings(const CHddTimingSettings &other);
    CHddTimingSettings &operator=(const CHddTimingSettings &other) __asm__("FUN_08539934");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CHddModes {
public:
    CHddModes(const CHddModes &other);
    CHddModes &operator=(const CHddModes &other) __asm__("FUN_08539a3a");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CHddTemperature &CHddTemperature::operator=(const CHddTemperature &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CHddOperation &CHddOperation::operator=(const CHddOperation &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CHddSmartAttribute &CHddSmartAttribute::operator=(const CHddSmartAttribute &other)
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

CHddTimingSettings::CHddTimingSettings(const CHddTimingSettings &other)
{
    *this = other;
}

CHddTimingSettings &CHddTimingSettings::operator=(const CHddTimingSettings &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}

CHddModes::CHddModes(const CHddModes &other)
{
    *this = other;
}

CHddModes &CHddModes::operator=(const CHddModes &other)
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
