/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SAirVolumeC1Ev=0x091444fc _ZN11SClimaStateC1Ev=0x0914442c _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN14ACCapabilitiesC1ERKS_=0x091442c8 _ZN14ACCapabilitiesC1Ev=0x0914421c _ZN14SSeatHeatPopupC1Ev=0x09144802 _ZN16CAttribute12DataC1Ev=0x09144164 _ZN16SAuxCapabilitiesC1Ev=0x09144570 _ZN17SSeatHeatingZonesC1Ev=0x0914477c _ZN21SClimateConfigurationC1Ev=0x091443b8 _ZN24CSPHCarClimateAttributesC1ER15CHBOutputStream=0x0914a394 _ZN24CSPHCarClimateAttributesC1Ev=0x09149c44 _ZN9SAuxStateC1Ev=0x091446e2 */
class CHBOutputStream;

class CAttribute12Data {
public:
    CAttribute12Data();
    ~CAttribute12Data();

    char m_data0[32];
};

class ACCapabilities {
public:
    ACCapabilities();
    ACCapabilities(const ACCapabilities &other);
    ~ACCapabilities();
    ACCapabilities &operator=(const ACCapabilities &other) __asm__("FUN_09144260");

    char m_unused0[32];
    CAttribute12Data m_32;
    CAttribute12Data m_64;
    char m_unused96[24];
};

class SClimateConfiguration {
public:
    SClimateConfiguration();
    ~SClimateConfiguration();

    char m_data0[12];
};

class SClimaState {
public:
    SClimaState();
    ~SClimaState();

    char m_data0[20];
};

class SAirVolume {
public:
    SAirVolume();
    ~SAirVolume();

    char m_data0[12];
};

class SSeatHeatingZones {
public:
    SSeatHeatingZones();
    ~SSeatHeatingZones();

    char m_data0[16];
};

class SAuxCapabilities {
public:
    SAuxCapabilities();
    ~SAuxCapabilities();

    char m_data0[56];
};

class SAuxState {
public:
    SAuxState();
    ~SAuxState();

    char m_data0[48];
};

class SAuxTimerData {
public:
    SAuxTimerData();
    ~SAuxTimerData();

    char m_data0[20];
};

class SSeatHeatPopup {
public:
    SSeatHeatPopup();
    ~SSeatHeatPopup();

    char m_data0[20];
};

class CSPHCarClimateAttributes {
public:
    CSPHCarClimateAttributes();
    CSPHCarClimateAttributes(CHBOutputStream &stream);

    SClimateConfiguration m_0;
    ACCapabilities m_12;
    SClimaState m_132;
    char m_unused152[12];
    SAirVolume m_164;
    SAirVolume m_176;
    SAirVolume m_188;
    SAirVolume m_200;
    char m_unused212[24];
    SSeatHeatingZones m_236;
    SAuxCapabilities m_252;
    SAuxState m_308;
    SAuxTimerData m_356;
    SAuxTimerData m_376;
    SAuxTimerData m_396;
    SSeatHeatPopup m_416;
    SClimaState m_436;
    SAuxTimerData m_456;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SClimateConfiguration &value) __asm__("FUN_0914a0b8");

ACCapabilities::ACCapabilities(const ACCapabilities &other)
{
    *this = other;
}

CSPHCarClimateAttributes::CSPHCarClimateAttributes()
{
}

CSPHCarClimateAttributes::CSPHCarClimateAttributes(CHBOutputStream &stream)
{
    stream << m_0;
}
