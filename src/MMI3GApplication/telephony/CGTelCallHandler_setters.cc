/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"

#pragma interface

class CCallForwardMethod {
public:
    int setReason(int reason) __asm__("FUN_08413738");
    int setMode(int mode) __asm__("FUN_08413790");
    int setCallType(int callType) __asm__("FUN_084137e8");
    int setTime(unsigned char time) __asm__("FUN_08413898");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[108];
    CHBParaNumber m_time;
    char m_476[48];
    CHBParaNumber m_callType;
    CHBParaNumber m_mode;
    CHBParaNumber m_reason;
};

int CCallForwardMethod::setReason(int reason)
{
    int isChanged = m_reason.set((unsigned char)reason);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CCallForwardMethod::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CCallForwardMethod::setCallType(int callType)
{
    int isChanged = m_callType.set((unsigned char)callType);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CCallForwardMethod::setTime(unsigned char time)
{
    int isChanged = m_time.set(time);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

class CCallBarringMethod {
public:
    int setType(int type) __asm__("FUN_084138f0");
    int setMode(int mode) __asm__("FUN_08413948");
    int setCallType(int callType) __asm__("FUN_084139a0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[156];
    CHBParaNumber m_callType;
    CHBParaNumber m_mode;
    CHBParaNumber m_type;
};

int CCallBarringMethod::setType(int type)
{
    int isChanged = m_type.set((unsigned char)type);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CCallBarringMethod::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CCallBarringMethod::setCallType(int callType)
{
    int isChanged = m_callType.set((unsigned char)callType);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CClirMethod {
public:
    int setAction(int action) __asm__("FUN_08413a50");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaNumber m_action;
};

int CClirMethod::setAction(int action)
{
    int isChanged = m_action.set((unsigned char)action);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CCallWaitingMethod {
public:
    int setAction(int action) __asm__("FUN_08413aa8");
    int setServiceClass(int serviceClass) __asm__("FUN_08413b00");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_serviceClass;
    CHBParaNumber m_action;
};

int CCallWaitingMethod::setAction(int action)
{
    int isChanged = m_action.set((unsigned char)action);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CCallWaitingMethod::setServiceClass(int serviceClass)
{
    int isChanged = m_serviceClass.set((unsigned char)serviceClass);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CPhonePowerProperty {
public:
    int setPower(int isOn) __asm__("FUN_08423f94");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaBool m_power;
};

int CPhonePowerProperty::setPower(int isOn)
{
    int isChanged = m_power.set(isOn);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
