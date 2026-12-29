/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17WiperCapabilitiesD1Ev=0x0914b890 _ZN18DoorLockingComfortD1Ev=0x0914b814 _ZN24DoorLockingFunctionalityD1Ev=0x0914b788 _ZN23DoorLockingCapabilitiesD1Ev=0x0914b68c _ZN15RDKSensorStatusD1Ev=0x0914b52e _ZN13RDKTireStatusD1Ev=0x0914b5c2 _ZN22RDKCurrentTemperaturesD1Ev=0x0914b490 _ZN18RDKTargetPressuresD1Ev=0x0914b3ec _ZN19RDKCurrentPressuresD1Ev=0x0914b348 _ZN15RDKCapabilitiesD1Ev=0x0914b29c _ZN10SeatMemoryD1Ev=0x0914b144 _ZN22SeatmemoryCapabilitiesD2Ev=0x0914b080 _ZN22CSPHCarComfortResponseD1Ev=0x091501d0 */

class SeatmemoryCapabilities {
public:
    ~SeatmemoryCapabilities();

    int m_0[20];
};

class WiperCapabilities {
public:
    ~WiperCapabilities();

    int m_0;
};

class DoorLockingComfort {
public:
    ~DoorLockingComfort();

    int m_0;
};

class DoorLockingFunctionality {
public:
    ~DoorLockingFunctionality();

    int m_0;
};

class DoorLockingCapabilities {
public:
    ~DoorLockingCapabilities();

    int m_0;
};

class RDKSensorStatus {
public:
    ~RDKSensorStatus();

    int m_0;
};

class RDKTireStatus {
public:
    ~RDKTireStatus();

    int m_0;
};

class RDKCurrentTemperatures {
public:
    ~RDKCurrentTemperatures();

    int m_0;
};

class RDKTargetPressures {
public:
    ~RDKTargetPressures();

    int m_0;
};

class RDKCurrentPressures {
public:
    ~RDKCurrentPressures();

    int m_0;
};

class RDKCapabilities {
public:
    ~RDKCapabilities();

    int m_0;
};

class SeatMemory {
public:
    ~SeatMemory();

    int m_0;
};

class CSPHCarComfortResponse : public SeatmemoryCapabilities {
public:
    ~CSPHCarComfortResponse();

private:
    SeatMemory m_80;
    int m_84[7];
    RDKCapabilities m_112;
    int m_116[9];
    RDKCurrentPressures m_152;
    int m_156[5];
    RDKTargetPressures m_176;
    int m_180[5];
    RDKCurrentTemperatures m_200;
    int m_204[5];
    RDKTireStatus m_224;
    int m_228[4];
    RDKSensorStatus m_244;
    int m_248[5];
    DoorLockingCapabilities m_268;
    int m_272[17];
    DoorLockingFunctionality m_340;
    int m_344[5];
    DoorLockingComfort m_364;
    int m_368;
    WiperCapabilities m_372;
};

CSPHCarComfortResponse::~CSPHCarComfortResponse()
{
}
