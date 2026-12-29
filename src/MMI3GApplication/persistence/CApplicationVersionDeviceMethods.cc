/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CApplicationVersionAccess {
public:
    int m_0;
};

class CApplicationVersionDevice {
public:
    CApplicationVersionAccess *access() __asm__("FUN_08754e04");

    int m_0[288];
    CApplicationVersionAccess m_access;
};

class CBootloaderVersionAccess {
public:
    int m_0;
};

class CBootloaderVersionDevice {
public:
    CBootloaderVersionAccess *access() __asm__("FUN_08754e18");

    int m_0[424];
    CBootloaderVersionAccess m_access;
};

class CDiagBusAccess {
public:
    int m_0;
};

class CDiagBusLogDevice {
public:
    CDiagBusAccess *access() __asm__("FUN_08754f44");

    int m_0[2309];
    CDiagBusAccess m_access;
};

class CFotTemperatureAccess {
public:
    int m_0;
};

class CFotTemperatureDevice {
public:
    CFotTemperatureAccess *access() __asm__("FUN_08754e54");

    int m_0[812];
    CFotTemperatureAccess m_access;
};

class CFrontAccess {
public:
    int m_0;
};

class CFrontDevice {
public:
    CFrontAccess *access() __asm__("FUN_08754f08");

    int m_0[1956];
    CFrontAccess m_access;
};

class CGatewayAccess {
public:
    int m_0;
};

class CGatewayDevice {
public:
    CGatewayAccess *access() __asm__("FUN_08754ef4");

    int m_0[1827];
    CGatewayAccess m_access;
};

class CHardwareVersionAccess {
public:
    int m_0;
};

class CHardwareVersionDevice {
public:
    CHardwareVersionAccess *access() __asm__("FUN_08754e40");

    int m_0[694];
    CHardwareVersionAccess m_access;
};

class CLinAccess {
public:
    int m_0;
};

class CLinDevice {
public:
    CLinAccess *access() __asm__("FUN_08754e2c");

    int m_0[548];
    CLinAccess m_access;
};

class CMostVersionAccess {
public:
    int m_0;
};

class CMostVersionDevice {
public:
    CMostVersionAccess *access() __asm__("FUN_08754e90");

    int m_0[1165];
    CMostVersionAccess m_access;
};

class COnOffAccess {
public:
    int m_0;
};

class COnOffDevice {
public:
    COnOffAccess *access() __asm__("FUN_08754ee0");

    int m_0[1698];
    COnOffAccess m_access;
};

class CPersistenceAccess {
public:
    int m_0;
};

class CPersistenceDevice {
public:
    CPersistenceAccess *access() __asm__("FUN_08754e7c");

    int m_0[1036];
    CPersistenceAccess m_access;
};

class CVersionInfoAccess {
public:
    int m_0;
};

class CVersionInfoDevice {
public:
    CVersionInfoAccess *access() __asm__("FUN_08754df0");

    int m_0[152];
    CVersionInfoAccess m_access;
};

CVersionInfoAccess *CVersionInfoDevice::access()
{
    return &m_access;
}

CApplicationVersionAccess *CApplicationVersionDevice::access()
{
    return &m_access;
}

CBootloaderVersionAccess *CBootloaderVersionDevice::access()
{
    return &m_access;
}

CLinAccess *CLinDevice::access()
{
    return &m_access;
}

CHardwareVersionAccess *CHardwareVersionDevice::access()
{
    return &m_access;
}

CFotTemperatureAccess *CFotTemperatureDevice::access()
{
    return &m_access;
}

CPersistenceAccess *CPersistenceDevice::access()
{
    return &m_access;
}

CMostVersionAccess *CMostVersionDevice::access()
{
    return &m_access;
}

COnOffAccess *COnOffDevice::access()
{
    return &m_access;
}

CGatewayAccess *CGatewayDevice::access()
{
    return &m_access;
}

CFrontAccess *CFrontDevice::access()
{
    return &m_access;
}

CDiagBusAccess *CDiagBusLogDevice::access()
{
    return &m_access;
}
