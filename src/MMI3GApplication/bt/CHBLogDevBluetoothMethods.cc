/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAccessibleModeFunction {
public:
    int m_0;
};

class CBdAddressFunction {
public:
    int m_0;
};

class CCheckAntennaStatusFunction {
public:
    int m_0;
};

class CClassOfDeviceFunction {
public:
    int m_0;
};

class CConnectDeviceFunction {
public:
    int m_0;
};

class CConnectServiceFunction {
public:
    int m_0;
};

class CConnectionRoleFunction {
public:
    int m_0;
};

class CConnectionsStatusListFunction {
public:
    int m_0;
};

class CDeviceProfilesFunction {
public:
    int m_0;
};

class CDeviceServicesFunction {
public:
    int m_0;
};

class CDisconnectDeviceFunction {
public:
    int m_0;
};

class CDisconnectServiceFunction {
public:
    int m_0;
};

class CInquiryFunction {
public:
    int m_0;
};

class CPairedDevicesFunction {
public:
    int m_0;
};

class CMostErrorReply {
public:
    int m_0;
};

class CMostFunction {
public:
    int m_0;
};

class CServiceResponseFunction {
public:
    int m_0;
};

class CLinkPolicyFunction {
public:
    int m_0;
};

class CInquiryModeFunction {
public:
    int m_0;
};

class CHwswInfoFunction {
public:
    int m_0;
};

class CHBLogDevBluetooth {
public:
    CBdAddressFunction *bdAddress() __asm__("FUN_08ff928a");
    CInquiryFunction *inquiry() __asm__("FUN_08ff929e");
    CPairedDevicesFunction *pairedDevices() __asm__("FUN_08ff92b2");
    CMostErrorReply *setPasskey() __asm__("FUN_08ff92ee");
    CClassOfDeviceFunction *classOfDevice() __asm__("FUN_08ff9302");
    CMostFunction *userFriendlyName() __asm__("FUN_08ff9316");
    CMostFunction *passkeyRequired() __asm__("FUN_08ff932a");
    CAccessibleModeFunction *accessibleMode() __asm__("FUN_08ff933e");
    CConnectServiceFunction *connectService() __asm__("FUN_08ff9352");
    CDisconnectServiceFunction *disconnectService() __asm__("FUN_08ff9366");
    CDeviceServicesFunction *deviceServices() __asm__("FUN_08ff937a");
    CMostFunction *serviceRequest() __asm__("FUN_08ff93b6");
    CServiceResponseFunction *serviceResponse() __asm__("FUN_08ff93ca");
    CMostErrorReply *setBluetoothEnable() __asm__("FUN_08ff93de");
    CCheckAntennaStatusFunction *checkAntennaStatus() __asm__("FUN_08ff93f2");
    CMostFunction *securityMode() __asm__("FUN_08ff9406");
    CLinkPolicyFunction *linkPolicy() __asm__("FUN_08ff941a");
    CConnectionRoleFunction *connectionRole() __asm__("FUN_08ff942e");
    CConnectDeviceFunction *connectDevice() __asm__("FUN_08ff9456");
    CDisconnectDeviceFunction *disconnectDevice() __asm__("FUN_08ff946a");
    CInquiryModeFunction *inquiryMode() __asm__("FUN_08ff9492");
    CHwswInfoFunction *hwswInfo() __asm__("FUN_08ff94a6");
    CConnectionsStatusListFunction *connectionsStatusList() __asm__("FUN_08ff94ba");
    CDeviceProfilesFunction *deviceProfiles() __asm__("FUN_08ff94ce");
    void *addr2200() __asm__("FUN_08ff92c6");
    void *addr2700() __asm__("FUN_08ff92da");
    void *addr7584() __asm__("FUN_08ff938e");
    void *addr8132() __asm__("FUN_08ff93a2");
    void *addr12524() __asm__("FUN_08ff9442");
    void *addr14744() __asm__("FUN_08ff947e");

private:
    int m_0[147];
    CBdAddressFunction m_bdAddress;
    int m_592[134];
    CInquiryFunction m_inquiry;
    int m_1132[137];
    CPairedDevicesFunction m_pairedDevices;
    int m_1684[129];
    int m_2200;
    int m_pad2204[124];
    int m_2700;
    int m_pad2704[136];
    CMostErrorReply m_setPasskey;
    int m_3252[158];
    CClassOfDeviceFunction m_classOfDevice;
    int m_3888[134];
    CMostFunction m_userFriendlyName;
    int m_4428[117];
    CMostFunction m_passkeyRequired;
    int m_4900[151];
    CAccessibleModeFunction m_accessibleMode;
    int m_5508[111];
    CConnectServiceFunction m_connectService;
    int m_5956[153];
    CDisconnectServiceFunction m_disconnectService;
    int m_6572[119];
    CDeviceServicesFunction m_deviceServices;
    int m_7052[133];
    int m_7584;
    int m_pad7588[136];
    int m_8132;
    int m_pad8136[136];
    CMostFunction m_serviceRequest;
    int m_8684[165];
    CServiceResponseFunction m_serviceResponse;
    int m_9348[156];
    CMostErrorReply m_setBluetoothEnable;
    int m_9976[129];
    CCheckAntennaStatusFunction m_checkAntennaStatus;
    int m_10496[113];
    CMostFunction m_securityMode;
    int m_10952[123];
    CLinkPolicyFunction m_linkPolicy;
    int m_11448[145];
    CConnectionRoleFunction m_connectionRole;
    int m_12032[123];
    int m_12524;
    int m_pad12528[285];
    CConnectDeviceFunction m_connectDevice;
    int m_13672[142];
    CDisconnectDeviceFunction m_disconnectDevice;
    int m_14244[125];
    int m_14744;
    int m_pad14748[141];
    CInquiryModeFunction m_inquiryMode;
    int m_15316[253];
    CHwswInfoFunction m_hwswInfo;
    int m_16332[141];
    CConnectionsStatusListFunction m_connectionsStatusList;
    int m_16900[382];
    CDeviceProfilesFunction m_deviceProfiles;
};

CBdAddressFunction *CHBLogDevBluetooth::bdAddress()
{
    return &m_bdAddress;
}

CInquiryFunction *CHBLogDevBluetooth::inquiry()
{
    return &m_inquiry;
}

CPairedDevicesFunction *CHBLogDevBluetooth::pairedDevices()
{
    return &m_pairedDevices;
}

CMostErrorReply *CHBLogDevBluetooth::setPasskey()
{
    return &m_setPasskey;
}

CClassOfDeviceFunction *CHBLogDevBluetooth::classOfDevice()
{
    return &m_classOfDevice;
}

CMostFunction *CHBLogDevBluetooth::userFriendlyName()
{
    return &m_userFriendlyName;
}

CMostFunction *CHBLogDevBluetooth::passkeyRequired()
{
    return &m_passkeyRequired;
}

CAccessibleModeFunction *CHBLogDevBluetooth::accessibleMode()
{
    return &m_accessibleMode;
}

CConnectServiceFunction *CHBLogDevBluetooth::connectService()
{
    return &m_connectService;
}

CDisconnectServiceFunction *CHBLogDevBluetooth::disconnectService()
{
    return &m_disconnectService;
}

CDeviceServicesFunction *CHBLogDevBluetooth::deviceServices()
{
    return &m_deviceServices;
}

CMostFunction *CHBLogDevBluetooth::serviceRequest()
{
    return &m_serviceRequest;
}

CServiceResponseFunction *CHBLogDevBluetooth::serviceResponse()
{
    return &m_serviceResponse;
}

CMostErrorReply *CHBLogDevBluetooth::setBluetoothEnable()
{
    return &m_setBluetoothEnable;
}

CCheckAntennaStatusFunction *CHBLogDevBluetooth::checkAntennaStatus()
{
    return &m_checkAntennaStatus;
}

CMostFunction *CHBLogDevBluetooth::securityMode()
{
    return &m_securityMode;
}

CLinkPolicyFunction *CHBLogDevBluetooth::linkPolicy()
{
    return &m_linkPolicy;
}

CConnectionRoleFunction *CHBLogDevBluetooth::connectionRole()
{
    return &m_connectionRole;
}

CConnectDeviceFunction *CHBLogDevBluetooth::connectDevice()
{
    return &m_connectDevice;
}

CDisconnectDeviceFunction *CHBLogDevBluetooth::disconnectDevice()
{
    return &m_disconnectDevice;
}

CInquiryModeFunction *CHBLogDevBluetooth::inquiryMode()
{
    return &m_inquiryMode;
}

CHwswInfoFunction *CHBLogDevBluetooth::hwswInfo()
{
    return &m_hwswInfo;
}

CConnectionsStatusListFunction *CHBLogDevBluetooth::connectionsStatusList()
{
    return &m_connectionsStatusList;
}

CDeviceProfilesFunction *CHBLogDevBluetooth::deviceProfiles()
{
    return &m_deviceProfiles;
}

void *CHBLogDevBluetooth::addr2200()
{
    return &m_2200;
}

void *CHBLogDevBluetooth::addr2700()
{
    return &m_2700;
}

void *CHBLogDevBluetooth::addr7584()
{
    return &m_7584;
}

void *CHBLogDevBluetooth::addr8132()
{
    return &m_8132;
}

void *CHBLogDevBluetooth::addr12524()
{
    return &m_12524;
}

void *CHBLogDevBluetooth::addr14744()
{
    return &m_14744;
}
