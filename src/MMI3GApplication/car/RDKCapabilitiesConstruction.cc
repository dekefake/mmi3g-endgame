/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22SeatmemoryCapabilitiesC1Ev=0x0914b02c _ZN10SeatMemoryC1Ev=0x0914b0f0 _ZN20CRDKCapabilitiesDataC1Ev=0x0914b1b4 _ZN15RDKCapabilitiesC1Ev=0x0914b23c _ZN15RDKCapabilitiesD1Ev=0x0914b29c _ZN19RDKCurrentPressuresC1Ev=0x0914b300 _ZN18RDKTargetPressuresC1Ev=0x0914b3a4 _ZN22RDKCurrentTemperaturesC1Ev=0x0914b448 _ZN15RDKSensorStatusC1Ev=0x0914b4ec _ZN13RDKTireStatusC1Ev=0x0914b580 _ZN23DoorLockingCapabilitiesC1Ev=0x0914b614 _ZN24DoorLockingFunctionalityC1Ev=0x0914b738 _ZN18DoorLockingComfortC1Ev=0x0914b7d0 _ZN17WiperCapabilitiesC1Ev=0x0914b848 */

class CRDKCapabilitiesData {
public:
    CRDKCapabilitiesData();

    int m_0;
};

class DoorLockingCapabilities {
public:
    DoorLockingCapabilities();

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
};

class DoorLockingComfort {
public:
    DoorLockingComfort();

    int m_0;
    int m_4;
};

class DoorLockingFunctionality {
public:
    DoorLockingFunctionality();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class RDKCapabilities {
public:
    RDKCapabilities();
    ~RDKCapabilities();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CRDKCapabilitiesData m_20;
};

class RDKCurrentPressures {
public:
    RDKCurrentPressures();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class RDKCurrentTemperatures {
public:
    RDKCurrentTemperatures();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class RDKSensorStatus {
public:
    RDKSensorStatus();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class RDKTargetPressures {
public:
    RDKTargetPressures();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class RDKTireStatus {
public:
    RDKTireStatus();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SeatMemory {
public:
    SeatMemory();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class SeatmemoryCapabilities {
public:
    SeatmemoryCapabilities();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class WiperCapabilities {
public:
    WiperCapabilities();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

SeatmemoryCapabilities::SeatmemoryCapabilities()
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

SeatMemory::SeatMemory()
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

RDKCapabilities::RDKCapabilities()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

RDKCapabilities::~RDKCapabilities()
{
}

RDKCurrentPressures::RDKCurrentPressures()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

RDKTargetPressures::RDKTargetPressures()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

RDKCurrentTemperatures::RDKCurrentTemperatures()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

RDKSensorStatus::RDKSensorStatus()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

RDKTireStatus::RDKTireStatus()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

DoorLockingCapabilities::DoorLockingCapabilities()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

DoorLockingFunctionality::DoorLockingFunctionality()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

DoorLockingComfort::DoorLockingComfort()
{
    m_0 = 0;
    m_4 = 0;
}

WiperCapabilities::WiperCapabilities()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
