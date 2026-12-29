/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CNetworkMasterProperty {
public:
    int setMMIState(int state) __asm__("FUN_092108c0");
    int setSystemState(int state) __asm__("FUN_09210a50");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[60];
    CHBParaNumber m_mMIState;
};

int CNetworkMasterProperty::setMMIState(int state)
{
    int isAdded = 0;
    if (m_mMIState.set((unsigned char)state)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNetworkMasterProperty::setSystemState(int state)
{
    int isAdded = 0;
    if (m_mMIState.set((unsigned char)state)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNetworkMasterDiagnosisProperty {
public:
    int setRingBreakResult(unsigned char value) __asm__("FUN_09210e28");
    int setSystemStateResult(unsigned char value) __asm__("FUN_09210e80");
    int setConfigurationResult(unsigned char value) __asm__("FUN_09210ed8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_ringBreakResult;
    CHBParaNumber m_systemStateResult;
    CHBParaNumber m_configurationResult;
};

int CNetworkMasterDiagnosisProperty::setRingBreakResult(unsigned char value)
{
    int isAdded = 0;
    if (m_ringBreakResult.set(value)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNetworkMasterDiagnosisProperty::setSystemStateResult(unsigned char value)
{
    int isAdded = 0;
    if (m_systemStateResult.set(value)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNetworkMasterDiagnosisProperty::setConfigurationResult(unsigned char value)
{
    int isAdded = 0;
    if (m_configurationResult.set(value)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
