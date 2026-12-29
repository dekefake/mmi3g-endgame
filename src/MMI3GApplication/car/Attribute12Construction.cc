/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CAttribute12DataC1Ev=0x09144164 _ZN11Attribute12C1Ev=0x0914421c _ZN14ACCapabilitiesD1Ev=0x09144304 _ZN10Attribute0C1Ev=0x091443b8 _ZN11SClimaStateD1Ev=0x09144484 _ZN10SAirVolumeC1Ev=0x091444fc _ZN16SAuxCapabilitiesC1Ev=0x09144570 _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN9SAuxStateC1Ev=0x091446e2 _ZN17SSeatHeatingZonesC1Ev=0x0914477c _ZN14SSeatHeatPopupC1Ev=0x09144802 */

class ACCapabilities {
public:
    ~ACCapabilities();
};

class Attribute0 {
public:
    Attribute0();

    int m_0;
    int m_4;
    int m_8;
};

class CAttribute12Data {
public:
    CAttribute12Data();

    int m_0;
};

class Attribute12 {
public:
    Attribute12();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CAttribute12Data m_32;
    int m_36[7];
    CAttribute12Data m_64;
    int m_68[7];
    int m_96;
    int m_100;
};

class SAirVolume {
public:
    SAirVolume();

    int m_0;
    int m_4;
    int m_8;
};

class SAuxCapabilities {
public:
    SAuxCapabilities();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class SAuxState {
public:
    SAuxState();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SAuxTimerData {
public:
    SAuxTimerData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SClimaState {
public:
    ~SClimaState();
};

class SSeatHeatPopup {
public:
    SSeatHeatPopup();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SSeatHeatingZones {
public:
    SSeatHeatingZones();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

Attribute12::Attribute12()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0), m_96(0), m_100(0)
{
}

ACCapabilities::~ACCapabilities()
{
}

Attribute0::Attribute0()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SClimaState::~SClimaState()
{
}

SAirVolume::SAirVolume()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SAuxCapabilities::SAuxCapabilities()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

SAuxTimerData::SAuxTimerData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

SAuxState::SAuxState()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SSeatHeatingZones::SSeatHeatingZones()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
    m_12 = 0;
}

SSeatHeatPopup::SSeatHeatPopup()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
