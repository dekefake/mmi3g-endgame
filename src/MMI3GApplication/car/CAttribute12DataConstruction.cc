/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CAttribute12DataC1Ev=0x09144164 _ZTV21CCarClimatePresCtrl20=0x099d3944 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN10Attribute0C1Ev=0x091443b8 _ZN11Attribute12C1Ev=0x0914421c _ZN11SClimaStateC1Ev=0x0914442c _ZN10SAirVolumeC1Ev=0x091444fc _ZN17SSeatHeatingZonesC1Ev=0x0914477c _ZN16SAuxCapabilitiesC1Ev=0x09144570 _ZN9SAuxStateC1Ev=0x091446e2 _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN14SSeatHeatPopupC1Ev=0x09144802 _ZN21CCarClimatePresCtrl20C2Ev=0x09144ec8 */

#pragma interface

class Attribute0 {
public:
    Attribute0();

    int m_0;
};

class Attribute12 {
public:
    Attribute12();

    int m_0;
};

class CAttribute12Data {
public:
    CAttribute12Data();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class SClimaState {
public:
    SClimaState();

    int m_0;
};

class SAirVolume {
public:
    SAirVolume();

    int m_0;
};

class SSeatHeatingZones {
public:
    SSeatHeatingZones();

    int m_0;
};

class SAuxCapabilities {
public:
    SAuxCapabilities();

    int m_0;
};

class SAuxState {
public:
    SAuxState();

    int m_0;
};

class SAuxTimerData {
public:
    SAuxTimerData();

    int m_0;
};

class SSeatHeatPopup {
public:
    SSeatHeatPopup();

    int m_0;
};

class CCarClimatePresCtrl20 : public CHBStubBase {
public:
    CCarClimatePresCtrl20();
    virtual ~CCarClimatePresCtrl20();

    Attribute0 m_108;
    int m_112[2];
    Attribute12 m_120;
    int m_124[29];
    SClimaState m_240;
    int m_244[7];
    SAirVolume m_272;
    int m_276[2];
    SAirVolume m_284;
    int m_288[2];
    SAirVolume m_296;
    int m_300[2];
    SAirVolume m_308;
    int m_312[8];
    SSeatHeatingZones m_344;
    int m_348[3];
    SAuxCapabilities m_360;
    int m_364[13];
    SAuxState m_416;
    int m_420[11];
    SAuxTimerData m_464;
    int m_468[4];
    SAuxTimerData m_484;
    int m_488[4];
    SAuxTimerData m_504;
    int m_508[4];
    SSeatHeatPopup m_524;
    int m_528[4];
    SClimaState m_544;
    int m_548[3];
    int m_560;
    int m_564;
    int m_568;
    int m_572;
    int m_576;
    int m_580;
    int m_584;
    int m_588;
    int m_592;
    int m_596;
    int m_600;
    int m_604;
    int m_608;
    int m_612;
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
    int m_636;
    int m_640;
    int m_644;
    int m_648;
    int m_652;
    int m_656;
    int m_660;
    int m_664;
    int m_668;
    int m_672;
    int m_676;
    int m_680;
    int m_684;
    int m_688;
    int m_692;
    int m_696;
    int m_700;
    int m_704;
    int m_708;
    int m_712;
    int m_716;
    int m_720;
    int m_724;
    int m_728;
    int m_732;
    int m_736;
};

extern const char textSPHCarClimate[] __asm__("s_099d3acc");

CAttribute12Data::CAttribute12Data()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

CCarClimatePresCtrl20::CCarClimatePresCtrl20()
    : CHBStubBase(textSPHCarClimate, 90)
{
    m_560 = 0;
    m_564 = 0;
    m_568 = 0;
    m_572 = 0;
    m_576 = 0;
    m_580 = 0;
    m_584 = 0;
    m_588 = 0;
    m_592 = 0;
    m_596 = 0;
    m_600 = 0;
    m_604 = 0;
    m_608 = 0;
    m_612 = 0;
    m_616 = 0;
    m_620 = 0;
    m_624 = 0;
    m_628 = 0;
    m_632 = 0;
    m_636 = 0;
    m_640 = 0;
    m_644 = 0;
    m_648 = 0;
    m_652 = 0;
    m_656 = 0;
    m_660 = 0;
    m_664 = 0;
    m_668 = 0;
    m_672 = 0;
    m_676 = 0;
    m_680 = 0;
    m_684 = 0;
    m_688 = 0;
    m_692 = 0;
    m_696 = 0;
    m_700 = 0;
    m_704 = 0;
    m_708 = 0;
    m_712 = 0;
    m_716 = 0;
    m_720 = 0;
    m_724 = 0;
    m_728 = 0;
    m_732 = 0;
    m_736 = 0;
}
