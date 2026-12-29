/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CRDKCapabilitiesDataC1Ev=0x0914b1b4 _ZTV21CCarComfortPresCtrl20=0x099d3d30 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN22SeatmemoryCapabilitiesC1Ev=0x0914b02c _ZN10SeatMemoryC1Ev=0x0914b0f0 _ZN15RDKCapabilitiesC1Ev=0x0914b23c _ZN19RDKCurrentPressuresC1Ev=0x0914b300 _ZN18RDKTargetPressuresC1Ev=0x0914b3a4 _ZN22RDKCurrentTemperaturesC1Ev=0x0914b448 _ZN13RDKTireStatusC1Ev=0x0914b580 _ZN15RDKSensorStatusC1Ev=0x0914b4ec _ZN23DoorLockingCapabilitiesC1Ev=0x0914b614 _ZN24DoorLockingFunctionalityC1Ev=0x0914b738 _ZN18DoorLockingComfortC1Ev=0x0914b7d0 _ZN17WiperCapabilitiesC1Ev=0x0914b848 _ZN21CCarComfortPresCtrl20C2Ev=0x0914c18c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class SeatmemoryCapabilities {
public:
    SeatmemoryCapabilities();

    int m_0;
};

class SeatMemory {
public:
    SeatMemory();

    int m_0;
};

class RDKCapabilities {
public:
    RDKCapabilities();

    int m_0;
};

class RDKCurrentPressures {
public:
    RDKCurrentPressures();

    int m_0;
};

class RDKTargetPressures {
public:
    RDKTargetPressures();

    int m_0;
};

class RDKCurrentTemperatures {
public:
    RDKCurrentTemperatures();

    int m_0;
};

class RDKTireStatus {
public:
    RDKTireStatus();

    int m_0;
};

class RDKSensorStatus {
public:
    RDKSensorStatus();

    int m_0;
};

class DoorLockingCapabilities {
public:
    DoorLockingCapabilities();

    int m_0;
};

class DoorLockingFunctionality {
public:
    DoorLockingFunctionality();

    int m_0;
};

class DoorLockingComfort {
public:
    DoorLockingComfort();

    int m_0;
};

class WiperCapabilities {
public:
    WiperCapabilities();

    int m_0;
};

class CCarComfortPresCtrl20 : public CHBStubBase {
public:
    CCarComfortPresCtrl20();
    virtual ~CCarComfortPresCtrl20();

    SeatmemoryCapabilities m_108;
    int m_112[19];
    SeatMemory m_188;
    int m_192[7];
    RDKCapabilities m_220;
    int m_224[9];
    RDKCurrentPressures m_260;
    int m_264[5];
    RDKTargetPressures m_284;
    int m_288[5];
    RDKCurrentTemperatures m_308;
    int m_312[5];
    RDKTireStatus m_332;
    int m_336[4];
    RDKSensorStatus m_352;
    int m_356[5];
    DoorLockingCapabilities m_376;
    int m_380[17];
    DoorLockingFunctionality m_448;
    int m_452[5];
    DoorLockingComfort m_472;
    int m_476;
    WiperCapabilities m_480;
    int m_484[11];
    int m_528;
    int m_532;
    int m_536;
    int m_540;
    int m_544;
    int m_548;
    int m_552;
    int m_556;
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
};

class CRDKCapabilitiesData {
public:
    CRDKCapabilitiesData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

extern const char textSPHCarComfort[] __asm__("s_099d3e50");

CRDKCapabilitiesData::CRDKCapabilitiesData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CCarComfortPresCtrl20::CCarComfortPresCtrl20()
    : CHBStubBase(textSPHCarComfort, 64)
{
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
    m_540 = 0;
    m_544 = 0;
    m_548 = 0;
    m_552 = 0;
    m_556 = 0;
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
}
