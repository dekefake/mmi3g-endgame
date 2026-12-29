/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN7SFBListD1Ev=0x08732308 _ZN7SCFListD1Ev=0x08732410 _ZN6S20ObjD1Ev=0x087322e0 _ZN9SDialRespD1Ev=0x08737078 _ZN20CNetworkProviderListD1Ev=0x08732378 _ZN16CSuppServiceInfoD1Ev=0x08736b3c _ZN13SDurationListD1Ev=0x087322b8 _ZN9SCallListD1Ev=0x08732260 _ZN17CTelPhoneIdentityD1Ev=0x08736a18 _ZN16SNetworkOperatorD1Ev=0x087368e8 _ZN23STelephonyRegisterStateD1Ev=0x08736bd4 _ZN14CTelephonyLockD1Ev=0x0873683c _ZN15CNadTemperatureD1Ev=0x087367c0 _ZN14CTelDeviceInfoD2Ev=0x08736718 _ZN12CDeviceStateD1Ev=0x087342a4 */

class CTelDeviceInfo {
public:
    ~CTelDeviceInfo();

    int m_0[5];
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class SFBList {
public:
    ~SFBList();

    int m_0;
};

class SCFList {
public:
    ~SCFList();

    int m_0;
};

class S20Obj {
public:
    ~S20Obj();

    int m_0;
};

class SDialResp {
public:
    ~SDialResp();

    int m_0;
};

class CNetworkProviderList {
public:
    ~CNetworkProviderList();

    int m_0;
};

class CSuppServiceInfo {
public:
    ~CSuppServiceInfo();

    int m_0;
};

class SDurationList {
public:
    ~SDurationList();

    int m_0;
};

class SCallList {
public:
    ~SCallList();

    int m_0;
};

class CTelPhoneIdentity {
public:
    ~CTelPhoneIdentity();

    int m_0;
};

class SNetworkOperator {
public:
    ~SNetworkOperator();

    int m_0;
};

class STelephonyRegisterState {
public:
    ~STelephonyRegisterState();

    int m_0;
};

class CTelephonyLock {
public:
    ~CTelephonyLock();

    int m_0;
};

class CNadTemperature {
public:
    ~CNadTemperature();

    int m_0;
};

class CDeviceState : public CTelDeviceInfo {
public:
    ~CDeviceState();

private:
    CNadTemperature m_20;
    int m_24;
    CTelephonyLock m_28;
    int m_32[2];
    STelephonyRegisterState m_40;
    int m_44[3];
    SNetworkOperator m_56;
    int m_60[3];
    CTelPhoneIdentity m_72;
    int m_76[9];
    SCallList m_112;
    int m_116[10];
    SDurationList m_156;
    int m_160[8];
    SDialResp m_192;
    int m_196[21];
    CSuppServiceInfo m_280;
    int m_284[4];
    CHBSqlStringList m_300;
    int m_304[5];
    CNetworkProviderList m_324;
    int m_328[5];
    SDialResp m_348;
    int m_352[22];
    S20Obj m_440;
    int m_444[4];
    SCFList m_460;
    int m_464[6];
    SFBList m_488;
    int m_492[7];
    CHBSqlStringList m_520;
};

CDeviceState::~CDeviceState()
{
}
