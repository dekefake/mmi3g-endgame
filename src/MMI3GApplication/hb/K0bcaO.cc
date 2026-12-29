/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class AMFMTunerEngineeringStubValueA {
public:
    AMFMTunerEngineeringStubValueA &operator=(AMFMTunerEngineeringStubValueA &mfmTunerEngineeringStubValueA) __asm__("FUN_09074994");

    CHBString m_string;
    short m_value;
    short m_value2;
    short m_value3;
    short m_value4;
    signed char m_flag;
};

class CTVService {
public:
    CTVService &operator=(CTVService &tvService) __asm__("FUN_0907c56c");

    CHBString m_string;
    int m_value;
    int m_value2;
    int m_value3;
};

class MOSTInfoStubValueABase {
public:
    MOSTInfoStubValueABase &operator=(const MOSTInfoStubValueABase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    short m_value;
    signed char m_flag;
};

class MOSTInfoStubValueA : public MOSTInfoStubValueABase {
public:
    MOSTInfoStubValueA &operator=(MOSTInfoStubValueA &mostInfoStubValueA) __asm__("FUN_09194580");

    signed char m_flag2;
};

void createProxy() __asm__("FUN_0902dfc4");
extern const char sSGErrorMemoryAppClient[] __asm__("s_0997cc18");

void *hbGetProxyMajor2(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void *hbGetProxyMajor(const char *text, int value) __asm__("FUN_0902de64");

void *hbGetProxyMajor(const char *text, int value)
{
    return hbGetProxyMajor2(sSGErrorMemoryAppClient, text, createProxy, value, 0);
}

AMFMTunerEngineeringStubValueA &AMFMTunerEngineeringStubValueA::operator=(AMFMTunerEngineeringStubValueA &mfmTunerEngineeringStubValueA)
{
    if (&mfmTunerEngineeringStubValueA != this) {
        m_string = mfmTunerEngineeringStubValueA.m_string;
        m_value = mfmTunerEngineeringStubValueA.m_value;
        m_value2 = mfmTunerEngineeringStubValueA.m_value2;
        m_value3 = mfmTunerEngineeringStubValueA.m_value3;
        m_value4 = mfmTunerEngineeringStubValueA.m_value4;
        m_flag = mfmTunerEngineeringStubValueA.m_flag;
    }
    return *this;
}

CTVService &CTVService::operator=(CTVService &tvService)
{
    if (&tvService != this) {
        m_string = tvService.m_string;
        m_value = tvService.m_value;
        m_value2 = tvService.m_value2;
        m_value3 = tvService.m_value3;
    }
    return *this;
}

MOSTInfoStubValueA &MOSTInfoStubValueA::operator=(MOSTInfoStubValueA &mostInfoStubValueA)
{
    if (&mostInfoStubValueA != this) {
        MOSTInfoStubValueABase::operator=(mostInfoStubValueA);
        m_flag2 = mostInfoStubValueA.m_flag2;
    }
    return *this;
}
