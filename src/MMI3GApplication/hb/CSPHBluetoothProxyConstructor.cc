/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSPHBluetoothProxyC1EPKcRK10CHBChannel=0x09136710 _ZTV18CSPHBluetoothProxy=0x099d2a30 _ZN19CBTDiscoveredDeviceC1Ev=0x090755b8 _ZN18CBTServiceInfoListC1Ev=0x087f59cc _ZN17CPairedDeviceListC1Ev=0x087f5a18 _ZN17CBTPairingRequestC1Ev=0x09132eb8 _ZN19CBTConnectionStatusC1Ev=0x09132f74 _ZN25CBTIncomingServiceRequestC1Ev=0x09132ff4 _ZN16CBTServiceStatusC1Ev=0x09133074 _ZN10CHBIntListC1Ev=0x08073e7c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09136490");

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

class CSPHBluetoothProxy : public CHBProxyBase {
public:
    CSPHBluetoothProxy(const char *key, const CHBChannel &channel);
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

CSPHBluetoothProxy::CSPHBluetoothProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 43, attributeInfo(), m_versions, m_requests)
{
}

CSPHBluetoothProxy *createCSPHBluetoothProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09136804");

CSPHBluetoothProxy *createCSPHBluetoothProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHBluetoothProxy(key, channel);
}
