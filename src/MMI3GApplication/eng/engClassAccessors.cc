/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephonyTemperature {
public:
    void noop() __asm__("FUN_087367c0");
};

class SEngData {
public:
    int get4() const __asm__("FUN_08943f18");

private:
    int m_pad0;
    int m_4;
};

class SEngData_2 {
public:
    SEngData_2 *self() __asm__("FUN_089c443c");
};

class CSGVersionInfoClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fba3c6");

private:
    int m_0;
};

class CSPHBthsHmiCtrlNotificationAttributes {
public:
    void reset0() __asm__("FUN_09140cfe");

private:
    int m_0;
};

class CSoundPosition {
public:
    void noop() __asm__("FUN_091a9fc0");
};

class CSoundVolumeLimit {
public:
    void noop() __asm__("FUN_091aa2bc");
};
void CTelephonyTemperature::noop()
{
}

int SEngData::get4() const
{
    return m_4;
}

SEngData_2 *SEngData_2::self()
{
    return this;
}

void CSGVersionInfoClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHBthsHmiCtrlNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSoundPosition::noop()
{
}

void CSoundVolumeLimit::noop()
{
}
