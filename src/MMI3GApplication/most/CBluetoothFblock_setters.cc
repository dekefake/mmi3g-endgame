/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CBluetoothStatusProperty {
public:
    int setState(int state) __asm__("FUN_08fea450");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaNumber m_state;
};

int CBluetoothStatusProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)state)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothBdAddressProperty {
public:
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08fea694");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaStream m_address;
};

int CBluetoothBdAddressProperty::setAddress(const CHBMessageStream &address)
{
    int isAdded = 0;
    if (m_address.setValueStream(&address)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothInquiryProperty {
public:
    int setResultCount(short count) __asm__("FUN_08feaa28");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaNumber m_resultCount;
};

int CBluetoothInquiryProperty::setResultCount(short count)
{
    int isChanged = 0;
    if (m_resultCount.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CBluetoothClassOfDeviceProperty {
public:
    int setDeviceClass(const CHBMessageStream &deviceClass) __asm__("FUN_08feb540");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaStream m_deviceClass;
};

int CBluetoothClassOfDeviceProperty::setDeviceClass(const CHBMessageStream &deviceClass)
{
    int isAdded = 0;
    if (m_deviceClass.setValueStream(&deviceClass)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothPasskeyRequiredProperty {
public:
    int setRequired(int required) __asm__("FUN_08feba10");
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08feba68");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaBool m_required;
    CHBParaStream m_address;
};

int CBluetoothPasskeyRequiredProperty::setRequired(int required)
{
    int isAdded = 0;
    if (m_required.set(required)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CBluetoothPasskeyRequiredProperty::setAddress(const CHBMessageStream &address)
{
    int isAdded = 0;
    if (m_address.setValueStream(&address)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothAccessibleModeProperty {
public:
    int setVisibility(int visibility) __asm__("FUN_08febc70");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_visibility;
};

int CBluetoothAccessibleModeProperty::setVisibility(int visibility)
{
    int isAdded = 0;
    if (m_visibility.set((unsigned char)visibility)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothServiceRequestProperty {
public:
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08feca78");
    int setService(const CHBMessageStream &service) __asm__("FUN_08fecad0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaStream m_address;
    CHBParaStream m_service;
};

int CBluetoothServiceRequestProperty::setAddress(const CHBMessageStream &address)
{
    int isAdded = 0;
    if (m_address.setValueStream(&address)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CBluetoothServiceRequestProperty::setService(const CHBMessageStream &service)
{
    int isAdded = 0;
    if (m_service.setValueStream(&service)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothServiceResponseProperty {
public:
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08fecef4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[148];
    CHBParaStream m_address;
};

int CBluetoothServiceResponseProperty::setAddress(const CHBMessageStream &address)
{
    int isChanged = 0;
    if (m_address.setValueStream(&address)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CBluetoothSetEnableProperty {
public:
    int setEnabled(int enabled) __asm__("FUN_08fed274");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaBool m_enabled;
};

int CBluetoothSetEnableProperty::setEnabled(int enabled)
{
    int isChanged = 0;
    if (m_enabled.set(enabled)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CBluetoothCheckAntennaStatusProperty {
public:
    int setResult(int result) __asm__("FUN_08fed4e4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_result;
};

int CBluetoothCheckAntennaStatusProperty::setResult(int result)
{
    int isChanged = 0;
    if (m_result.set((unsigned char)result)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CBluetoothSecurityModeProperty {
public:
    int setAccessibility(int accessibility) __asm__("FUN_08fed700");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[108];
    CHBParaNumber m_accessibility;
};

int CBluetoothSecurityModeProperty::setAccessibility(int accessibility)
{
    int isAdded = 0;
    if (m_accessibility.set((unsigned char)accessibility)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothConnectionRoleProperty {
public:
    int setPower(int power) __asm__("FUN_08fede48");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[108];
    CHBParaNumber m_power;
};

int CBluetoothConnectionRoleProperty::setPower(int power)
{
    int isAdded = 0;
    if (m_power.set((unsigned char)power)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothInquiryModeProperty {
public:
    int setAutoConnect(int autoConnect) __asm__("FUN_08feee9c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_autoConnect;
};

int CBluetoothInquiryModeProperty::setAutoConnect(int autoConnect)
{
    int isAdded = 0;
    if (m_autoConnect.set((unsigned char)autoConnect)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CBluetoothServiceListGetProperty {
public:
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08fef174");
    int setServices(const CHBMessageStream &services) __asm__("FUN_08fef1cc");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaStream m_services;
    CHBParaStream m_address;
};

int CBluetoothServiceListGetProperty::setAddress(const CHBMessageStream &address)
{
    int isChanged = 0;
    if (m_address.setValueStream(&address)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CBluetoothServiceListGetProperty::setServices(const CHBMessageStream &services)
{
    int isChanged = 0;
    if (m_services.setValueStream(&services)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CBluetoothServiceListProperty {
public:
    int setAddress(const CHBMessageStream &address) __asm__("FUN_08fefcfc");
    int setServices(const CHBMessageStream &services) __asm__("FUN_08fefd54");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_address;
    char m_400[48];
    CHBParaStream m_services;
};

int CBluetoothServiceListProperty::setAddress(const CHBMessageStream &address)
{
    int isAdded = 0;
    if (m_address.setValueStream(&address)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CBluetoothServiceListProperty::setServices(const CHBMessageStream &services)
{
    int isAdded = 0;
    if (m_services.setValueStream(&services)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}
