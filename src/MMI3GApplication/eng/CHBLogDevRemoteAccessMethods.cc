/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRemoteAccessDeviceInfo {
public:
    int m_0;
};

class CRemoteAccessVersion {
public:
    int m_0;
};

class CRemoteAccessRecord {
public:
    int m_0;
};

class CRemoteAccessLevel {
public:
    int m_0;
};

class CRemoteAccessTemperature {
public:
    int m_0;
};

class CRemoteAccessRawVersion {
public:
    int m_0;
};

class CRemoteAccessSiriusMode {
public:
    int m_0;
};

class CHBLogDevRemoteAccess {
public:
    CRemoteAccessDeviceInfo *deviceInfo() __asm__("FUN_092168ba");
    CRemoteAccessVersion *version() __asm__("FUN_092168ce");
    CRemoteAccessRecord *status() __asm__("FUN_092168e2");
    CRemoteAccessLevel *fanSpeed() __asm__("FUN_092168f6");
    CRemoteAccessTemperature *fotTemperature() __asm__("FUN_0921690a");
    CRemoteAccessTemperature *amplifierTemperature() __asm__("FUN_0921691e");
    CRemoteAccessTemperature *fotTemperatureMax() __asm__("FUN_09216932");
    CRemoteAccessTemperature *amplifierTemperatureMax() __asm__("FUN_09216946");
    CRemoteAccessLevel *vcc() __asm__("FUN_0921695a");
    CRemoteAccessLevel *antennaCurrent1() __asm__("FUN_0921696e");
    CRemoteAccessLevel *antennaCurrent2() __asm__("FUN_09216982");
    CRemoteAccessLevel *dabAntennaCurrent1() __asm__("FUN_09216996");
    CRemoteAccessLevel *dabAntennaCurrent2() __asm__("FUN_092169aa");
    CRemoteAccessRawVersion *daVersion() __asm__("FUN_092169be");
    CRemoteAccessRawVersion *atmegaVersion() __asm__("FUN_092169d2");
    CRemoteAccessVersion *inicVersion() __asm__("FUN_092169e6");
    CRemoteAccessVersion *dabVersion() __asm__("FUN_092169fa");
    CRemoteAccessSiriusMode *siriusMode() __asm__("FUN_09216a0e");

private:
    int m_0[1693];
    CRemoteAccessDeviceInfo m_deviceInfo;
    int m_6776[254];
    CRemoteAccessVersion m_version;
    int m_7796[123];
    CRemoteAccessRecord m_status;
    int m_8292[111];
    CRemoteAccessLevel m_fanSpeed;
    int m_8740[111];
    CRemoteAccessTemperature m_fotTemperature;
    int m_9188[111];
    CRemoteAccessTemperature m_amplifierTemperature;
    int m_9636[111];
    CRemoteAccessTemperature m_fotTemperatureMax;
    int m_10084[111];
    CRemoteAccessTemperature m_amplifierTemperatureMax;
    int m_10532[111];
    CRemoteAccessLevel m_vcc;
    int m_10980[111];
    CRemoteAccessLevel m_antennaCurrent1;
    int m_11428[111];
    CRemoteAccessLevel m_antennaCurrent2;
    int m_11876[111];
    CRemoteAccessLevel m_dabAntennaCurrent1;
    int m_12324[111];
    CRemoteAccessLevel m_dabAntennaCurrent2;
    int m_12772[111];
    CRemoteAccessRawVersion m_daVersion;
    int m_13220[122];
    CRemoteAccessRawVersion m_atmegaVersion;
    int m_13712[122];
    CRemoteAccessVersion m_inicVersion;
    int m_14204[123];
    CRemoteAccessVersion m_dabVersion;
    int m_14700[123];
    CRemoteAccessSiriusMode m_siriusMode;
};

CRemoteAccessDeviceInfo *CHBLogDevRemoteAccess::deviceInfo()
{
    return &m_deviceInfo;
}

CRemoteAccessVersion *CHBLogDevRemoteAccess::version()
{
    return &m_version;
}

CRemoteAccessRecord *CHBLogDevRemoteAccess::status()
{
    return &m_status;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::fanSpeed()
{
    return &m_fanSpeed;
}

CRemoteAccessTemperature *CHBLogDevRemoteAccess::fotTemperature()
{
    return &m_fotTemperature;
}

CRemoteAccessTemperature *CHBLogDevRemoteAccess::amplifierTemperature()
{
    return &m_amplifierTemperature;
}

CRemoteAccessTemperature *CHBLogDevRemoteAccess::fotTemperatureMax()
{
    return &m_fotTemperatureMax;
}

CRemoteAccessTemperature *CHBLogDevRemoteAccess::amplifierTemperatureMax()
{
    return &m_amplifierTemperatureMax;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::vcc()
{
    return &m_vcc;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::antennaCurrent1()
{
    return &m_antennaCurrent1;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::antennaCurrent2()
{
    return &m_antennaCurrent2;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::dabAntennaCurrent1()
{
    return &m_dabAntennaCurrent1;
}

CRemoteAccessLevel *CHBLogDevRemoteAccess::dabAntennaCurrent2()
{
    return &m_dabAntennaCurrent2;
}

CRemoteAccessRawVersion *CHBLogDevRemoteAccess::daVersion()
{
    return &m_daVersion;
}

CRemoteAccessRawVersion *CHBLogDevRemoteAccess::atmegaVersion()
{
    return &m_atmegaVersion;
}

CRemoteAccessVersion *CHBLogDevRemoteAccess::inicVersion()
{
    return &m_inicVersion;
}

CRemoteAccessVersion *CHBLogDevRemoteAccess::dabVersion()
{
    return &m_dabVersion;
}

CRemoteAccessSiriusMode *CHBLogDevRemoteAccess::siriusMode()
{
    return &m_siriusMode;
}
