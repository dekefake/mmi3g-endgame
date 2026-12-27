#ifndef CSGBLUETOOTHSTATE_H
#define CSGBLUETOOTHSTATE_H

#include "CBTDeviceAddress.h"

struct CBTServiceClass {
    CHBString connectionStatusName() const __asm__("FUN_08f6d2a0");
    CHBString name() const __asm__("FUN_08f6d338");
    int m_status;
    int m_id;
    unsigned char m_instance;
};

class CBTServiceClassList {
public:
    int count() const { return m_count; }
    const CBTServiceClass &operator[](int i) const __asm__("FUN_08f6de98");

private:
    int m_count;
    int m_capacity;
    CBTServiceClass *m_data;
    CBTServiceClass m_default;
};

struct CBTProfileId {
    unsigned short m_uuid;
    unsigned char m_major;
    unsigned char m_minor;
};

class CBTProfileList {
public:
    int count() const { return m_count; }
    const CBTProfileId &operator[](int i) const __asm__("FUN_08484010");

private:
    int m_count;
    int m_capacity;
    CBTProfileId *m_data;
    CBTProfileId m_default;
};

struct CBTInquiryResult {
    CHBString m_name;
    CBTDeviceAddress m_address;
    CBTDeviceClass m_deviceClass;
    int m_deviceStatus;
    int m_connection;
    CBTServiceClassList m_services;
    int m_profilesResolved;
    CBTProfileList m_profiles;
};

class CBTInquiryResultList {
public:
    int count() const __asm__("FUN_08f6d540");
    const CBTInquiryResult &operator[](int i) const __asm__("FUN_08f6de38");

private:
    int m_count;
    int m_capacity;
    CBTInquiryResult *m_data;
    CBTInquiryResult m_default;
};

struct CBTConnectionStatus {
    int m_mode;
    short m_rssi;
    short m_tpl;
    CBTDeviceAddress m_address;
};

class CBTConnectionStatusList {
public:
    int count() const { return m_count; }
    const CBTConnectionStatus &operator[](int i) const __asm__("FUN_08f88b70");

private:
    int m_count;
    int m_capacity;
    CBTConnectionStatus *m_data;
    CBTConnectionStatus m_default;
};

struct CBTLinkPolicy {
    int m_masterSlave;
    int m_hold;
    int m_sniff;
    int m_park;
};

struct CBTVersionInfo {
    CHBString m_stackSoftware;
    CHBString m_transceiverSoftware;
    CHBString m_transceiverHardware;
};

struct CBTPasskeyStatus {
    int m_required;
    CBTDeviceAddress m_address;
    CHBString m_name;
};

struct CBTPendingService {
    void *operator new(unsigned size) throw();
    CBTDeviceAddress m_address;
    unsigned short m_uuid;
    int m_pending;
};

class CSGBluetooth {
public:
    const CBTDeviceAddress &deviceAddress() const { return m_deviceAddress; }
    const int &inquiryMode() const { return m_inquiryMode; }
    const CHBString &userFriendlyName() const { return m_userFriendlyName; }
    const CBTDeviceClass &classOfDevice() const { return m_classOfDevice; }
    const int &accessibleMode() const { return m_accessibleMode; }
    const int &securityMode() const { return m_securityMode; }
    const CBTLinkPolicy &inboundLinkPolicy() const { return m_inboundLinkPolicy; }
    const CBTLinkPolicy &outboundLinkPolicy() const { return m_outboundLinkPolicy; }
    const int &connectionRole() const { return m_connectionRole; }
    const CBTVersionInfo &versionInfo() const { return m_versionInfo; }
    const CBTConnectionStatusList &connectionsStatusList() const { return m_connectionsStatusList; }
    const CBTPasskeyStatus &passkeyStatus() const { return m_passkeyStatus; }
    const int &bluetoothStatus() const { return m_bluetoothStatus; }
    int inquiryModeState() const { return m_inquiryModeState; }
    int deviceAddressState() const { return m_deviceAddressState; }
    int userFriendlyNameState() const { return m_userFriendlyNameState; }
    int accessibleModeState() const { return m_accessibleModeState; }
    int securityModeState() const { return m_securityModeState; }
    int outboundLinkPolicyState() const { return m_outboundLinkPolicyState; }
    int inboundLinkPolicyState() const { return m_inboundLinkPolicyState; }
    int connectionRoleState() const { return m_connectionRoleState; }
    int bluetoothStatusState() const { return m_bluetoothStatusState; }
    int classOfDeviceState() const { return m_classOfDeviceState; }
    int versionInfoState() const { return m_versionInfoState; }
    int connectionsStatusListState() const { return m_connectionsStatusListState; }
    int passkeyStatusState() const { return m_passkeyStatusState; }
    const int &checkAntennaSuccessful() const { return m_checkAntennaSuccessful; }
    const int &antennaStatus() const { return m_antennaStatus; }
    const int &enableSuccessful() const { return m_enableSuccessful; }
    const int &passkeySuccessful() const { return m_passkeySuccessful; }
    const int &pairingErrorReason() const { return m_pairingErrorReason; }
    const int &authoriseSuccessful() const { return m_authoriseSuccessful; }
    const int &removeSuccessful() const { return m_removeSuccessful; }
    const int &connectSuccessful() const { return m_connectSuccessful; }
    const int &disconnectSuccessful() const { return m_disconnectSuccessful; }
    const int &setTrustSuccessful() const { return m_setTrustSuccessful; }
    const short &devicesFound() const { return m_devicesFound; }
    const int &setNameSuccessful() const { return m_setNameSuccessful; }
    const CBTInquiryResultList &deviceList() const { return m_deviceList; }
    const CBTInquiryResult &updatedDevice() const { return m_updatedDevice; }
    const int &typeOfUpdate() const { return m_typeOfUpdate; }
    const CBTDeviceAddress &serviceDevice() const { return m_serviceDevice; }
    const unsigned short &serviceUuid() const { return m_serviceUuid; }
    const int &servicePending() const { return m_servicePending; }
    const int &answerSuccessful() const { return m_answerSuccessful; }
    const int &connectServiceResult() const { return m_connectServiceResult; }
    const int &pairingSuccessful() const { return m_pairingSuccessful; }
    const CBTConnectionStatusList &connectionsStatus() const { return m_connectionsStatus; }

private:
    char m_0[100];
    int m_bluetoothStatus;
    CBTDeviceAddress m_deviceAddress;
    int m_inquiryMode;
    CHBString m_userFriendlyName;
    CBTDeviceClass m_classOfDevice;
    int m_accessibleMode;
    int m_securityMode;
    CBTLinkPolicy m_inboundLinkPolicy;
    CBTLinkPolicy m_outboundLinkPolicy;
    int m_connectionRole;
    CBTVersionInfo m_versionInfo;
    CBTConnectionStatusList m_connectionsStatusList;
    CBTPasskeyStatus m_passkeyStatus;
    int m_inquiryModeState;
    int m_deviceAddressState;
    int m_userFriendlyNameState;
    int m_accessibleModeState;
    int m_securityModeState;
    int m_outboundLinkPolicyState;
    int m_inboundLinkPolicyState;
    int m_connectionRoleState;
    int m_bluetoothStatusState;
    int m_classOfDeviceState;
    int m_versionInfoState;
    int m_connectionsStatusListState;
    int m_passkeyStatusState;
    char m_312[88];
    int m_checkAntennaSuccessful;
    int m_antennaStatus;
    int m_enableSuccessful;
    int m_passkeySuccessful;
    int m_pairingErrorReason;
    int m_authoriseSuccessful;
    int m_removeSuccessful;
    int m_connectSuccessful;
    int m_disconnectSuccessful;
    int m_setTrustSuccessful;
    short m_devicesFound;
    int m_setNameSuccessful;
    CBTInquiryResultList m_deviceList;
    CBTInquiryResult m_updatedDevice;
    int m_typeOfUpdate;
    CBTDeviceAddress m_serviceDevice;
    unsigned short m_serviceUuid;
    int m_servicePending;
    int m_answerSuccessful;
    int m_connectServiceResult;
    int m_pairingSuccessful;
    CBTConnectionStatusList m_connectionsStatus;
};

#endif
