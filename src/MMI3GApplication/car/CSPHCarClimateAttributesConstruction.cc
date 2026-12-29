/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SAuxTimerDataD1Ev=0x09144690 _ZN11SClimaStateD1Ev=0x09144484 _ZN14SSeatHeatPopupD1Ev=0x0914483e _ZN9SAuxStateD1Ev=0x09144734 _ZN16SAuxCapabilitiesD1Ev=0x091445d4 _ZN17SSeatHeatingZonesD1Ev=0x091447ba _ZN10SAirVolumeD1Ev=0x09144532 _ZN14ACCapabilitiesD1Ev=0x09144304 _ZN10SClimaModeD2Ev=0x091443ee _ZN24CSPHCarClimateAttributesD1Ev=0x09149fc8 */

class ACCapabilities {
public:
    ~ACCapabilities();

    int m_0;
};

class SClimaMode {
public:
    ~SClimaMode();

    int m_0[3];
};

class SAuxTimerData {
public:
    ~SAuxTimerData();

    int m_0;
};

class SClimaState {
public:
    ~SClimaState();

    int m_0;
};

class SSeatHeatPopup {
public:
    ~SSeatHeatPopup();

    int m_0;
};

class SAuxState {
public:
    ~SAuxState();

    int m_0;
};

class SAuxCapabilities {
public:
    ~SAuxCapabilities();

    int m_0;
};

class SSeatHeatingZones {
public:
    ~SSeatHeatingZones();

    int m_0;
};

class SAirVolume {
public:
    ~SAirVolume();

    int m_0;
};

class CSPHCarClimateAttributes : public SClimaMode {
public:
    ~CSPHCarClimateAttributes();

private:
    ACCapabilities m_12;
    int m_16[29];
    SClimaState m_132;
    int m_136[7];
    SAirVolume m_164;
    int m_168[2];
    SAirVolume m_176;
    int m_180[2];
    SAirVolume m_188;
    int m_192[2];
    SAirVolume m_200;
    int m_204[8];
    SSeatHeatingZones m_236;
    int m_240[3];
    SAuxCapabilities m_252;
    int m_256[13];
    SAuxState m_308;
    int m_312[11];
    SAuxTimerData m_356;
    int m_360[4];
    SAuxTimerData m_376;
    int m_380[4];
    SAuxTimerData m_396;
    int m_400[4];
    SSeatHeatPopup m_416;
    int m_420[4];
    SClimaState m_436;
    int m_440[4];
    SAuxTimerData m_456;
};

CSPHCarClimateAttributes::~CSPHCarClimateAttributes()
{
}
