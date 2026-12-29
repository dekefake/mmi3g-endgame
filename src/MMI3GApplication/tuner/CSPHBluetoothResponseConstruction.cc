/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHBluetoothAttribute8D1Ev=0x091330cc _ZN25CBTIncomingServiceRequestD1Ev=0x0913304c _ZN23CSPHBluetoothAttribute5D1Ev=0x09132fcc _ZN17CBTPairingRequestD1Ev=0x09132f44 _ZN23CSPHBluetoothAttribute3D1Ev=0x087f7410 _ZN23CSPHBluetoothAttribute2D1Ev=0x087f7518 _ZN19CBTDiscoveredDeviceD1Ev=0x087f7468 _ZN21CSPHBluetoothResponseD1Ev=0x091371b4 */
#include "CHBString.h"

class CBTDiscoveredDevice {
public:
    ~CBTDiscoveredDevice();

    int m_0;
};

class CBTIncomingServiceRequest {
public:
    ~CBTIncomingServiceRequest();

    int m_0;
};

class CBTPairingRequest {
public:
    ~CBTPairingRequest();

    int m_0;
};

class CSPHBluetoothAttribute2 {
public:
    ~CSPHBluetoothAttribute2();

    int m_0;
};

class CSPHBluetoothAttribute3 {
public:
    ~CSPHBluetoothAttribute3();

    int m_0;
};

class CSPHBluetoothAttribute5 {
public:
    ~CSPHBluetoothAttribute5();

    int m_0;
};

class CSPHBluetoothAttribute8 {
public:
    ~CSPHBluetoothAttribute8();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSPHBluetoothResponse {
public:
    ~CSPHBluetoothResponse();

private:
    int m_0[2];
    CBTDiscoveredDevice m_8;
    int m_12[6];
    CSPHBluetoothAttribute2 m_36;
    int m_40[7];
    CSPHBluetoothAttribute3 m_68;
    int m_72[8];
    CBTPairingRequest m_104;
    int m_108[3];
    CSPHBluetoothAttribute5 m_120;
    int m_124[2];
    CHBString m_132;
    int m_136;
    CBTIncomingServiceRequest m_140;
    int m_144[4];
    CSPHBluetoothAttribute8 m_160;
    int m_164[2];
    CHBString m_172;
    CHBString m_176;
    int m_180[2];
    CTmcIdList m_188;
};

CSPHBluetoothResponse::~CSPHBluetoothResponse()
{
}
