/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SeatMemoryC1Ev=0x0914b0f0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11SHbRecord_6C1Ev=0x09154254 _ZN12STunerRecordC1Ev=0x091542d8 _ZN13RDKTireStatusC1Ev=0x0914b580 _ZN14CCarPresCtrl20C1Ev=0x09150eec _ZN15RDKCapabilitiesC1Ev=0x0914b23c _ZN15RDKSensorStatusC1Ev=0x0914b4ec _ZN17WiperCapabilitiesC1Ev=0x0914b848 _ZN18DoorLockingComfortC1Ev=0x0914b7d0 _ZN18RDKTargetPressuresC1Ev=0x0914b3a4 _ZN19RDKCurrentPressuresC1Ev=0x0914b300 _ZN22CSPHCarComfortRequest2C1ER15CHBOutputStream=0x09150b88 _ZN22CSPHCarComfortResponseC1ER15CHBOutputStream=0x091504a4 _ZN22RDKCurrentTemperaturesC1Ev=0x0914b448 _ZN22SeatmemoryCapabilitiesC1Ev=0x0914b02c _ZN23DoorLockingCapabilitiesC1Ev=0x0914b614 _ZN24DoorLockingFunctionalityC1Ev=0x0914b738 _ZN31CSPHCarDriverAssistanceResponseC1ER15CHBOutputStream=0x0915395c _ZN5SDataC1Ev=0x0915437c _ZN6SData2C1Ev=0x09154400 _ZN6SData3C1Ev=0x09154464 _ZTV14CCarPresCtrl20=0x099d4038 */
#pragma interface

class CHBOutputStream;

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

    char m_data0[16];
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
    CSPHCarComfortResponse(CHBOutputStream &stream);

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
    char m_unused356[8];
    DoorLockingComfort m_364;
    WiperCapabilities m_372;
};

class CSPHCarComfortRequest {
public:
    char m_data0[20];
};

class CSPHCarComfortRequest2 {
public:
    CSPHCarComfortRequest2(CHBOutputStream &stream);

    CSPHCarComfortRequest m_0;
    DoorLockingFunctionality m_20;
    DoorLockingComfort m_36;
};

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    ~CHBStubBase();
    virtual void vf00();

    char m_unused4[104];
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

    char m_data0[8];
};

class CCarPresCtrl20 : public CHBStubBase {
public:
    CCarPresCtrl20();

    STunerRecord m_108;
    SHbRecord_6 m_144;
    SData m_176;
    SData2 m_204;
    SData3 m_228;
    int m_236;
    int m_240;
    int m_244;
    int m_248;
    int m_252;
    int m_256;
    int m_260;
    int m_264;
    int m_268;
    int m_272;
    int m_276;
    int m_280;
    int m_284;
    int m_288;
    int m_292;
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
};

class CSPHCarDriverAssistanceResponse {
public:
    CSPHCarDriverAssistanceResponse(CHBOutputStream &stream);

    STunerRecord m_0;
    SHbRecord_6 m_36;
    SData m_68;
    SData2 m_96;
    SData3 m_120;
};

extern const char s_sPHCarDriverAssistance[] __asm__("s_099d40e4");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SeatmemoryCapabilities &value) __asm__("FUN_091502a4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortRequest &value) __asm__("FUN_09150adc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerRecord &value) __asm__("FUN_0915383c");

CSPHCarComfortResponse::CSPHCarComfortResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHCarComfortRequest2::CSPHCarComfortRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

CCarPresCtrl20::CCarPresCtrl20()
    : CHBStubBase(s_sPHCarDriverAssistance, 35), m_236(0), m_240(0), m_244(0), m_248(0), m_252(0), m_256(0), m_260(0), m_264(0), m_268(0), m_272(0), m_276(0), m_280(0), m_284(0), m_288(0), m_292(0), m_296(0), m_300(0), m_304(0), m_308(0), m_312(0)
{
}

CSPHCarDriverAssistanceResponse::CSPHCarDriverAssistanceResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
