/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN13CBTLinkPolicyC1Ev=0x08fafdc4 _ZN16CBTClassOfDeviceC1Ev=0x08f6ed60 _ZN13CBTProfileIdsC1Ev=0x08fafe5c _ZN16CBTDeviceRecordsC1Ev=0x08f832f8 _ZN16CBTPasskeyStatusC1Ev=0x08faff34 _ZN15CBTCompleteListC1Ev=0x08f6d7c0 _ZN16CBTInquiryResultC1Ev=0x08f6d6d8 _ZTV17CSGBluetoothProxy=0x09951e1c _ZN17CSGBluetoothProxyC1EPKcRK10CHBChannel=0x08fb35e4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CSGBluetoothMessage.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *bluetoothRequestMap() __asm__("FUN_08fb334c");

class CSGBluetoothProxy : public CHBProxyBase {
public:
    CSGBluetoothProxy(const char *key, const CHBChannel &channel);
    virtual void onMessage();

private:
    int m_btStatus;
    CBTDevice m_deviceAddress;
    int m_inquiryMode;
    CHBString m_userFriendlyName;
    CBTClassOfDevice m_classOfDevice;
    int m_accessibleMode;
    int m_securityMode;
    CBTLinkPolicy m_linkPolicy;
    CBTLinkPolicy m_defaultLinkPolicy;
    int m_76;
    CBTProfileIds m_profileIds;
    CBTDeviceRecords m_deviceRecords;
    CBTPasskeyStatus m_passkeyStatus;
    int m_attributeStates[13];
    int m_requestStates[22];
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    unsigned short m_devicesFound;
    int m_204;
    CBTCompleteList m_completeList;
    CBTInquiryResult m_inquiryResult;
    int m_typeOfUpdate;
    CBTDevice m_serviceDevice;
    unsigned short m_serviceUuid;
    int m_servicePending;
    int m_serviceAccepted;
    int m_416;
    int m_connectError;
    CBTDeviceRecords m_foundRecords;
};

CSGBluetoothProxy::CSGBluetoothProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 57, bluetoothRequestMap(), m_attributeStates, m_requestStates)
{
}

CSGBluetoothProxy *createCSGBluetoothProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08fb36ec");
CSGBluetoothProxy *createCSGBluetoothProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBluetoothProxy(key, channel);
}
