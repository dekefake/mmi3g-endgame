/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBMemoryStream;

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");
    int intValue() __asm__("FUN_0809e6ec");
    const CHBString &text() __asm__("FUN_08c57118");

    int m_0;
};

class CAmpStreamProperty {
public:
    const CHBMemoryStream &value() const __asm__("FUN_0809baa4");

    int m_0;
};

class CBluetoothAccessibleModeProperty {
public:
    unsigned char visibility() __asm__("FUN_08febc54");

    int m_0[63];
    CAmpParameter m_visibility;
};

class CBluetoothClassOfDeviceProperty {
public:
    const CHBMemoryStream &deviceClass() __asm__("FUN_08feb524");

    int m_0[95];
    CAmpStreamProperty m_deviceClass;
};

class CBluetoothConnectDeviceProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fec548");

    int m_0[101];
    CAmpStreamProperty m_address;
};

class CHBParaTag {
public:
    unsigned short currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CBluetoothConnectPhoneConnectorProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fef808");
    unsigned short instance() __asm__("FUN_08fef824");

    int m_0[95];
    CHBParaTag m_instance;
    int m_384[5];
    CAmpStreamProperty m_address;
};

class CBluetoothConnectServiceProperty {
public:
    unsigned char profile() __asm__("FUN_08febfa8");
    unsigned char instance() __asm__("FUN_08febfc4");
    const CHBMemoryStream &address() __asm__("FUN_08febfe0");
    const CHBMemoryStream &service() __asm__("FUN_08febffc");

    int m_0[89];
    CAmpStreamProperty m_service;
    int m_360[16];
    CAmpStreamProperty m_address;
    int m_428[16];
    CAmpParameter m_instance;
    int m_496[5];
    CAmpParameter m_profile;
};

class CBluetoothConnectionRoleProperty {
public:
    unsigned char power() __asm__("FUN_08fede2c");

    int m_0[75];
    CAmpParameter m_power;
};

class CBluetoothDisconnectDeviceProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fec7f8");

    int m_0[101];
    CAmpStreamProperty m_address;
};

class CBluetoothDisconnectPhoneConnectorProperty {
public:
    unsigned short oldInstance() __asm__("FUN_08fefaa4");

    int m_0[95];
    CHBParaTag m_oldInstance;
};

class CBluetoothDisconnectServiceProperty {
public:
    unsigned char profile() __asm__("FUN_08fec27c");
    unsigned char instance() __asm__("FUN_08fec298");

    int m_0[89];
    CAmpParameter m_instance;
    int m_360[5];
    CAmpParameter m_profile;
};

class CBluetoothInquiryModeProperty {
public:
    unsigned char autoConnect() __asm__("FUN_08feee80");

    int m_0[63];
    CAmpParameter m_autoConnect;
};

class CGNavDevDistanceValue {
public:
    unsigned char value() const __asm__("FUN_0809d3e4");

    int m_0;
};

class CBluetoothInquiryProperty {
public:
    unsigned char duration() __asm__("FUN_08fea9f0");
    unsigned char maxResponses() __asm__("FUN_08feaa0c");

    int m_0[89];
    CGNavDevDistanceValue m_duration;
    int m_360[5];
    CAmpParameter m_maxResponses;
};

class CBluetoothKickDefaultDeviceProperty {
public:
    unsigned short instance() __asm__("FUN_08feea14");

    int m_0[89];
    CHBParaTag m_instance;
};

class CHBParaBitField {
public:
    int valueBit(unsigned position) const __asm__("FUN_08c58804");

    int m_0;
};

class CBluetoothLinkPolicyProperty {
public:
    int profile0() __asm__("FUN_08fed984");
    int profile1() __asm__("FUN_08fed9a0");
    int profile2() __asm__("FUN_08fed9bc");
    int profile3() __asm__("FUN_08fed9d8");
    int profile4() __asm__("FUN_08fed9f4");
    int profile5() __asm__("FUN_08feda10");
    int profile6() __asm__("FUN_08feda2c");
    int profile7() __asm__("FUN_08feda48");

    int m_0[83];
    CHBParaBitField m_profile0;
    int m_336[13];
    CHBParaBitField m_profile4;
};

class CBluetoothRemoveAuthenticationProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08feaf24");

    int m_0[101];
    CAmpStreamProperty m_address;
};

class CBluetoothSecurityModeProperty {
public:
    unsigned char accessibility() __asm__("FUN_08fed6e4");

    int m_0[75];
    CAmpParameter m_accessibility;
};

class CBluetoothServiceListGetProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fef158");

    int m_0[106];
    CAmpStreamProperty m_address;
};

class CBluetoothServiceResponseProperty {
public:
    unsigned short instance() __asm__("FUN_08fecea0");
    const CHBMemoryStream &address() __asm__("FUN_08fecebc");
    int accepted() __asm__("FUN_08feced8");

    int m_0[89];
    CHBParaTag m_instance;
    int m_360[17];
    CAmpStreamProperty m_address;
    int m_432[16];
    CHBParaBitField m_accepted;
};

class CBluetoothSetDefaultDeviceProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fee750");
    unsigned short instance() __asm__("FUN_08fee76c");

    int m_0[101];
    CAmpStreamProperty m_address;
    int m_408[16];
    CHBParaTag m_instance;
};

class CBluetoothSetDeviceNameProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08fee1a8");
    const CHBString &name() __asm__("FUN_08fee1c4");

    int m_0[101];
    CAmpStreamProperty m_address;
    int m_408[16];
    CAmpParameter m_name;
};

class CBluetoothSetDeviceTrustProperty {
public:
    const CHBMemoryStream &address() __asm__("FUN_08feed0c");
    int trusted() __asm__("FUN_08feed28");

    int m_0[101];
    CAmpStreamProperty m_address;
    int m_408[16];
    CAmpParameter m_trusted;
};

class CBluetoothSetEnableProperty {
public:
    int enable() __asm__("FUN_08fed258");

    int m_0[94];
    CAmpParameter m_enable;
};

class CBluetoothSetPasskeyProperty {
public:
    const CHBString &passkey() __asm__("FUN_08feb2bc");
    const CHBMemoryStream &address() __asm__("FUN_08feb2d8");
    int accepted() __asm__("FUN_08feb2f4");
    int stored() __asm__("FUN_08feb310");

    int m_0[101];
    CAmpParameter m_passkey;
    int m_408[11];
    CAmpStreamProperty m_address;
    int m_456[16];
    CAmpParameter m_accepted;
    int m_524[4];
    CAmpParameter m_stored;
};

class CBluetoothUserFriendlyNameProperty {
public:
    const CHBString &name() __asm__("FUN_08feb6f8");

    int m_0[63];
    CAmpParameter m_name;
};

unsigned char CBluetoothInquiryProperty::duration()
{
    return m_duration.value();
}

unsigned char CBluetoothInquiryProperty::maxResponses()
{
    return m_maxResponses.rawByteValue();
}

const CHBMemoryStream &CBluetoothRemoveAuthenticationProperty::address()
{
    return m_address.value();
}

const CHBString &CBluetoothSetPasskeyProperty::passkey()
{
    return m_passkey.text();
}

const CHBMemoryStream &CBluetoothSetPasskeyProperty::address()
{
    return m_address.value();
}

int CBluetoothSetPasskeyProperty::accepted()
{
    return m_accepted.intValue();
}

int CBluetoothSetPasskeyProperty::stored()
{
    return m_stored.intValue();
}

const CHBMemoryStream &CBluetoothClassOfDeviceProperty::deviceClass()
{
    return m_deviceClass.value();
}

const CHBString &CBluetoothUserFriendlyNameProperty::name()
{
    return m_name.text();
}

unsigned char CBluetoothAccessibleModeProperty::visibility()
{
    return m_visibility.rawByteValue();
}

unsigned char CBluetoothConnectServiceProperty::profile()
{
    return m_profile.rawByteValue();
}

unsigned char CBluetoothConnectServiceProperty::instance()
{
    return m_instance.rawByteValue();
}

const CHBMemoryStream &CBluetoothConnectServiceProperty::address()
{
    return m_address.value();
}

const CHBMemoryStream &CBluetoothConnectServiceProperty::service()
{
    return m_service.value();
}

unsigned char CBluetoothDisconnectServiceProperty::profile()
{
    return m_profile.rawByteValue();
}

unsigned char CBluetoothDisconnectServiceProperty::instance()
{
    return m_instance.rawByteValue();
}

const CHBMemoryStream &CBluetoothConnectDeviceProperty::address()
{
    return m_address.value();
}

const CHBMemoryStream &CBluetoothDisconnectDeviceProperty::address()
{
    return m_address.value();
}

unsigned short CBluetoothServiceResponseProperty::instance()
{
    return m_instance.currentValue();
}

const CHBMemoryStream &CBluetoothServiceResponseProperty::address()
{
    return m_address.value();
}

int CBluetoothServiceResponseProperty::accepted()
{
    return m_accepted.valueBit(0);
}

int CBluetoothSetEnableProperty::enable()
{
    return m_enable.intValue();
}

unsigned char CBluetoothSecurityModeProperty::accessibility()
{
    return m_accessibility.rawByteValue();
}

int CBluetoothLinkPolicyProperty::profile0()
{
    return m_profile0.valueBit(0);
}

int CBluetoothLinkPolicyProperty::profile1()
{
    return m_profile0.valueBit(1);
}

int CBluetoothLinkPolicyProperty::profile2()
{
    return m_profile0.valueBit(2);
}

int CBluetoothLinkPolicyProperty::profile3()
{
    return m_profile0.valueBit(3);
}

int CBluetoothLinkPolicyProperty::profile4()
{
    return m_profile4.valueBit(0);
}

int CBluetoothLinkPolicyProperty::profile5()
{
    return m_profile4.valueBit(1);
}

int CBluetoothLinkPolicyProperty::profile6()
{
    return m_profile4.valueBit(2);
}

int CBluetoothLinkPolicyProperty::profile7()
{
    return m_profile4.valueBit(3);
}

unsigned char CBluetoothConnectionRoleProperty::power()
{
    return m_power.rawByteValue();
}

const CHBMemoryStream &CBluetoothSetDeviceNameProperty::address()
{
    return m_address.value();
}

const CHBString &CBluetoothSetDeviceNameProperty::name()
{
    return m_name.text();
}

const CHBMemoryStream &CBluetoothSetDefaultDeviceProperty::address()
{
    return m_address.value();
}

unsigned short CBluetoothSetDefaultDeviceProperty::instance()
{
    return m_instance.currentValue();
}

unsigned short CBluetoothKickDefaultDeviceProperty::instance()
{
    return m_instance.currentValue();
}

const CHBMemoryStream &CBluetoothSetDeviceTrustProperty::address()
{
    return m_address.value();
}

int CBluetoothSetDeviceTrustProperty::trusted()
{
    return m_trusted.intValue();
}

unsigned char CBluetoothInquiryModeProperty::autoConnect()
{
    return m_autoConnect.rawByteValue();
}

const CHBMemoryStream &CBluetoothServiceListGetProperty::address()
{
    return m_address.value();
}

const CHBMemoryStream &CBluetoothConnectPhoneConnectorProperty::address()
{
    return m_address.value();
}

unsigned short CBluetoothConnectPhoneConnectorProperty::instance()
{
    return m_instance.currentValue();
}

unsigned short CBluetoothDisconnectPhoneConnectorProperty::oldInstance()
{
    return m_oldInstance.currentValue();
}
