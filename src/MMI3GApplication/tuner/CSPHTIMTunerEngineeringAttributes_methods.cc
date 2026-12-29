/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11Attribute28C1Ev=0x091b8248 _ZN11Attribute48C1Ev=0x0907c4da _ZN11Attribute56C1Ev=0x0907c4f2 _ZN21CTIMRecordingSettingsC1Ev=0x0907c508 _ZN33CSPHTIMTunerEngineeringAttributesC1Ev=0x091b80e0 _ZN34CSPHTIMTunerEngineeringAttributes2C1ER15CHBOutputStream=0x091b9d7c _ZN34CSPHTIMTunerEngineeringAttributes2C1Ev=0x091b99e8 */
class CHBOutputStream;

class CSPHTIMTunerEngineeringAttributes {
public:
    CSPHTIMTunerEngineeringAttributes();
    ~CSPHTIMTunerEngineeringAttributes();

    char m_data0[28];
};

class Attribute28 {
public:
    Attribute28();
    ~Attribute28();

    char m_data0[20];
};

class Attribute48 {
public:
    Attribute48();
    ~Attribute48();

    char m_data0[8];
};

class Attribute56 {
public:
    Attribute56();
    ~Attribute56();

    char m_data0[4];
};

class CTIMRecordingSettings {
public:
    CTIMRecordingSettings();
    ~CTIMRecordingSettings();

    char m_data0[8];
};

class ETIMTunerValue2 {
public:
    char m_data0[4];
};

class ETIMTunerValue1 {
public:
    char m_data[4];
};

class CSPHTIMTunerEngineeringAttributes2 {
public:
    CSPHTIMTunerEngineeringAttributes2();
    CSPHTIMTunerEngineeringAttributes2(CHBOutputStream &stream);

    CSPHTIMTunerEngineeringAttributes m_0;
    Attribute28 m_28;
    Attribute48 m_48;
    Attribute56 m_56;
    ETIMTunerValue2 m_60;
    CTIMRecordingSettings m_64;
    ETIMTunerValue1 m_72;
};

int update(const CSPHTIMTunerEngineeringAttributes2 &, CHBOutputStream &) __asm__("FUN_091b9b40");
int update2(const Attribute28 &, CHBOutputStream &) __asm__("FUN_091b9a64");
CHBOutputStream &operator<<(CHBOutputStream &stream, const Attribute48 &value) __asm__("FUN_091b9886");
CHBOutputStream &operator<<(CHBOutputStream &stream, const Attribute56 &value) __asm__("FUN_091b98c2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue2 &value) __asm__("FUN_091b980e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTIMRecordingSettings &value) __asm__("FUN_091b98fe");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETIMTunerValue1 &value) __asm__("FUN_091b97d2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringAttributes2 &value) __asm__("FUN_091b9ba8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringAttributes &value) __asm__("FUN_091b9ccc");

CSPHTIMTunerEngineeringAttributes2::CSPHTIMTunerEngineeringAttributes2()
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTIMTunerEngineeringAttributes2 &value)
{
    update(value, stream);
    update2(value.m_28, stream);
    stream << value.m_48;
    stream << value.m_56;
    stream << value.m_60;
    stream << value.m_64;
    stream << value.m_72;
    return stream;
}

CSPHTIMTunerEngineeringAttributes2::CSPHTIMTunerEngineeringAttributes2(CHBOutputStream &stream)
{
    stream << m_0;
}
