/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN18CSPHBluetoothProxyC1Eii=0x09136710 _ZTV18CSPHBluetoothProxy=0x099d2a30 _ZN19CBTDiscoveredDeviceC1Ev=0x090755b8 _ZN18CBTServiceInfoListC1Ev=0x087f59cc _ZN17CPairedDeviceListC1Ev=0x087f5a18 _ZN17CBTPairingRequestC1Ev=0x09132eb8 _ZN19CBTConnectionStatusC1Ev=0x09132f74 _ZN25CBTIncomingServiceRequestC1Ev=0x09132ff4 _ZN16CBTServiceStatusC1Ev=0x09133074 _ZN10CHBIntListC1Ev=0x08073e7c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09136490");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CBTDiscoveredDevice {
    CBTDiscoveredDevice();

    int m_0[7];
};

struct CBTServiceInfoList {
    CBTServiceInfoList();

    int m_0[8];
};

struct CPairedDeviceList {
    CPairedDeviceList();

    int m_0[9];
};

struct CBTPairingRequest {
    CBTPairingRequest();

    int m_0[4];
};

struct CBTConnectionStatus {
    CBTConnectionStatus();

    int m_0[3];
};

struct CBTIncomingServiceRequest {
    CBTIncomingServiceRequest();

    int m_0[5];
};

struct CBTServiceStatus {
    CBTServiceStatus();

    int m_0[3];
};

struct CHBIntList {
    CHBIntList();

    int m_0[5];
};

class CSPHBluetoothProxy : public CHBClient {
public:
    CSPHBluetoothProxy(int a, int b);
    virtual ~CSPHBluetoothProxy();

private:
    int m_100[2];
    CBTDiscoveredDevice m_108;
    CBTServiceInfoList m_136;
    CPairedDeviceList m_168;
    CBTPairingRequest m_204;
    CBTConnectionStatus m_220;
    CHBString m_232;
    int m_236[1];
    CBTIncomingServiceRequest m_240;
    CBTServiceStatus m_260;
    int m_versions[13];
    int m_requests[6];
    CHBString m_348;
    CHBString m_352;
    int m_356[2];
    CHBIntList m_364;
};

CSPHBluetoothProxy::CSPHBluetoothProxy(int a, int b)
    : CHBClient(a, b, 43, attributeInfo(), m_versions, m_requests)
{
}

CSPHBluetoothProxy *createCSPHBluetoothProxy(int a, int b) __asm__("FUN_09136804");

CSPHBluetoothProxy *createCSPHBluetoothProxy(int a, int b)
{
    return new CSPHBluetoothProxy(a, b);
}
