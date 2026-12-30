/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN28CSGTelephonyDevicePhoneProxyC1EPKcRK10CHBChannel=0x084d8660 _ZTV28CSGTelephonyDevicePhoneProxy=0x0953ce68 _ZN17CTelDeviceAddressC1Ev=0x084a7360 _ZN19CTelNetworkOperatorC1Ev=0x08f7bf24 _ZN15CTelNameVersionC1Ev=0x08f7c064 _ZN12CTelCallListC1Ev=0x08f7c480 _ZN17CTelPhoneFeaturesC1Ev=0x08f7c134 _ZN16CTelOperatorListC1Ev=0x084a7bf0 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_084d83d4");

struct CTelDeviceAddress {
    CTelDeviceAddress();

    int m_0[4];
};

struct CTelNetworkOperator {
    CTelNetworkOperator();

    int m_0[6];
};

struct CTelNameVersion {
    CTelNameVersion();

    int m_0[3];
};

struct CTelCallList {
    CTelCallList();

    int m_0[41];
};

struct CTelPhoneFeatures {
    CTelPhoneFeatures();

    int m_0[15];
};

struct CTelOperatorList {
    CTelOperatorList();

    int m_0[10];
};

struct CHBStringList {
    CHBStringList();

    int m_0[9];
};

class CSGTelephonyDevicePhoneProxy : public CHBProxyBase {
public:
    CSGTelephonyDevicePhoneProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDevicePhoneProxy();

private:
    int m_100[1];
    CTelDeviceAddress m_104;
    CTelNetworkOperator m_120;
    CTelNameVersion m_144;
    CTelCallList m_156;
    CTelPhoneFeatures m_320;
    int m_versions[15];
    int m_requests[37];
    CTelOperatorList m_588;
    CTelNameVersion m_628;
    int m_640[4];
    CHBStringList m_656;
    CHBString m_692;
    int m_696[2];
    CHBString m_704;
    int m_708[2];
    CHBString m_716;
    int m_720[2];
    CHBString m_728;
    CHBString m_732;
    int m_736[1];
};

CSGTelephonyDevicePhoneProxy::CSGTelephonyDevicePhoneProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 108, attributeInfo(), m_versions, m_requests)
{
}

CSGTelephonyDevicePhoneProxy *createCSGTelephonyDevicePhoneProxy(const char *key, const CHBChannel &channel) __asm__("FUN_084d874c");

CSGTelephonyDevicePhoneProxy *createCSGTelephonyDevicePhoneProxy(const char *key, const CHBChannel &channel)
{
    return new CSGTelephonyDevicePhoneProxy(key, channel);
}
