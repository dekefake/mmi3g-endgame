/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHddPartitionDetailsD1Ev=0x0852c1f0 _ZN12CHddSmartLogD1Ev=0x085399a8 _ZN18CHddTimingSettingsD1Ev=0x08539974 _ZN17CHddDriveIdentityD1Ev=0x085398ec _ZN17CHddPartitionListD1Ev=0x0852c198 _ZN9CHddModesD1Ev=0x08539a78 _ZN15CHddDiagnosticsD1Ev=0x08539728 _ZN15CHddTemperatureD1Ev=0x085393f0 _ZN13CHddOperationD1Ev=0x08539454 _ZN18CHddMgrIntResponseD1Ev=0x0852d2e8 */

class CHddDiagnostics {
public:
    ~CHddDiagnostics();

    int m_0;
};

class CHddDriveIdentity {
public:
    ~CHddDriveIdentity();

    int m_0;
};

class CHddPartitionDetails {
public:
    ~CHddPartitionDetails();

    int m_0;
};

class CHddSmartLog {
public:
    ~CHddSmartLog();

    int m_0;
};

class CHddTimingSettings {
public:
    ~CHddTimingSettings();

    int m_0;
};

class CHddPartitionList {
public:
    ~CHddPartitionList();

    int m_0;
};

class CHddModes {
public:
    ~CHddModes();

    int m_0;
};

class CHddTemperature {
public:
    ~CHddTemperature();

    int m_0;
};

class CHddOperation {
public:
    ~CHddOperation();

    int m_0;
};

class CHddMgrIntResponse {
public:
    ~CHddMgrIntResponse();

private:
    int m_0[2];
    CHddOperation m_8;
    int m_12;
    CHddTemperature m_16;
    int m_20;
    CHddDiagnostics m_24;
    int m_28[74];
    CHddModes m_324;
    int m_328[6];
    CHddPartitionList m_352;
    int m_356[12];
    CHddDriveIdentity m_404;
    int m_408[3];
    CHddTimingSettings m_420;
    int m_424[9];
    CHddSmartLog m_460;
    int m_464[6];
    CHddSmartLog m_488;
    int m_492[6];
    CHddSmartLog m_516;
    int m_520[10];
    CHddPartitionDetails m_560;
};

CHddMgrIntResponse::~CHddMgrIntResponse()
{
}
