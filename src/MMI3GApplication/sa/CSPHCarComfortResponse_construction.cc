/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SeatMemoryC1Ev=0x0914b0f0 _ZN11SHbRecord_6C1Ev=0x09154254 _ZN12STunerRecordC1Ev=0x091542d8 _ZN13RDKTireStatusC1Ev=0x0914b580 _ZN15RDKCapabilitiesC1Ev=0x0914b23c _ZN15RDKSensorStatusC1Ev=0x0914b4ec _ZN17WiperCapabilitiesC1Ev=0x0914b848 _ZN18DoorLockingComfortC1Ev=0x0914b7d0 _ZN18RDKTargetPressuresC1Ev=0x0914b3a4 _ZN19RDKCurrentPressuresC1Ev=0x0914b300 _ZN22CSPHCarComfortResponseC1Ev=0x0914fecc _ZN22RDKCurrentTemperaturesC1Ev=0x0914b448 _ZN22SeatmemoryCapabilitiesC1Ev=0x0914b02c _ZN23DoorLockingCapabilitiesC1Ev=0x0914b614 _ZN24DoorLockingFunctionalityC1Ev=0x0914b738 _ZN31CSPHCarDriverAssistanceResponseC1Ev=0x091536b4 _ZN5SDataC1Ev=0x0915437c _ZN6SData2C1Ev=0x09154400 _ZN6SData3C1Ev=0x09154464 */

class SeatmemoryCapabilities {
public:
    SeatmemoryCapabilities();
    ~SeatmemoryCapabilities();

    char m_data0[80];
};

class SeatMemory {
public:
    SeatMemory();
    ~SeatMemory();

    char m_data0[32];
};

class RDKCapabilities {
public:
    RDKCapabilities();
    ~RDKCapabilities();

    char m_data0[40];
};

class RDKCurrentPressures {
public:
    RDKCurrentPressures();
    ~RDKCurrentPressures();

    char m_data0[24];
};

class RDKTargetPressures {
public:
    RDKTargetPressures();
    ~RDKTargetPressures();

    char m_data0[24];
};

class RDKCurrentTemperatures {
public:
    RDKCurrentTemperatures();
    ~RDKCurrentTemperatures();

    char m_data0[24];
};

class RDKTireStatus {
public:
    RDKTireStatus();
    ~RDKTireStatus();

    char m_data0[20];
};

class RDKSensorStatus {
public:
    RDKSensorStatus();
    ~RDKSensorStatus();

    char m_data0[24];
};

class DoorLockingCapabilities {
public:
    DoorLockingCapabilities();
    ~DoorLockingCapabilities();

    char m_data0[72];
};

class DoorLockingFunctionality {
public:
    DoorLockingFunctionality();
    ~DoorLockingFunctionality();

    char m_data0[24];
};

class DoorLockingComfort {
public:
    DoorLockingComfort();
    ~DoorLockingComfort();

    char m_data0[8];
};

class WiperCapabilities {
public:
    WiperCapabilities();
    ~WiperCapabilities();

    char m_data[4];
};

class CSPHCarComfortResponse {
public:
    CSPHCarComfortResponse();

    SeatmemoryCapabilities m_0;
    SeatMemory m_80;
    RDKCapabilities m_112;
    RDKCurrentPressures m_152;
    RDKTargetPressures m_176;
    RDKCurrentTemperatures m_200;
    RDKTireStatus m_224;
    RDKSensorStatus m_244;
    DoorLockingCapabilities m_268;
    DoorLockingFunctionality m_340;
    DoorLockingComfort m_364;
    WiperCapabilities m_372;
};

class STunerRecord {
public:
    STunerRecord();
    ~STunerRecord();

    char m_data0[36];
};

class SHbRecord_6 {
public:
    SHbRecord_6();
    ~SHbRecord_6();

    char m_data0[32];
};

class SData {
public:
    SData();
    ~SData();

    char m_data0[28];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[24];
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data[4];
};

class CSPHCarDriverAssistanceResponse {
public:
    CSPHCarDriverAssistanceResponse();

    STunerRecord m_0;
    SHbRecord_6 m_36;
    SData m_68;
    SData2 m_96;
    SData3 m_120;
};

CSPHCarComfortResponse::CSPHCarComfortResponse()
{
}

CSPHCarDriverAssistanceResponse::CSPHCarDriverAssistanceResponse()
{
}
