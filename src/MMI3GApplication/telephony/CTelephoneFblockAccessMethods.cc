/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCallBarringMethod {
public:
    int m_0;
};

class CCallDurationProperty {
public:
    int m_0;
};

class CCallForwardMethod {
public:
    int m_0;
};

class CCallStateProperty {
public:
    int m_0;
};

class CCallWaitingMethod {
public:
    int m_0;
};

class CChangeLockCodeMethod {
public:
    int m_0;
};

class CClirMethod {
public:
    int m_0;
};

class CConferenceProperty {
public:
    int m_0;
};

class CMPRejectMethod {
public:
    int m_0;
};

class COperatorListProperty {
public:
    int m_0;
};

class CPhoneEnableMethod {
public:
    int m_0;
};

class CPhonePowerProperty {
public:
    int m_0;
};

class CServiceProperty {
public:
    int m_0;
};

class CTelPropertyAccess {
public:
    int m_0;
};

class CVoiceMailboxConnectMethod {
public:
    int m_0;
};

class CTelephoneFblockAccess {
public:
    CPhoneEnableMethod *phoneEnable() __asm__("FUN_08509dcc");
    CChangeLockCodeMethod *changeLockCode() __asm__("FUN_08509de0");
    CTelPropertyAccess *lockState() __asm__("FUN_08509df4");
    CCallStateProperty *callState() __asm__("FUN_08509e30");
    CCallDurationProperty *callDuration() __asm__("FUN_08509e44");
    CCallForwardMethod *callForward() __asm__("FUN_08509ea8");
    CCallBarringMethod *callBarring() __asm__("FUN_08509ed0");
    CClirMethod *clir() __asm__("FUN_08509ee4");
    COperatorListProperty *operatorList() __asm__("FUN_08509ef8");
    CTelPropertyAccess *suppService() __asm__("FUN_08509f20");
    CTelPropertyAccess *lineState() __asm__("FUN_08509f34");
    CTelPropertyAccess *registerState() __asm__("FUN_08509f48");
    CVoiceMailboxConnectMethod *voiceMailboxConnect() __asm__("FUN_08509f70");
    CServiceProperty *services() __asm__("FUN_08509fac");
    CConferenceProperty *conference() __asm__("FUN_0850a064");
    CPhonePowerProperty *phonePower() __asm__("FUN_0850a0c4");
    CTelPropertyAccess *callForwardStatus() __asm__("FUN_0850a10c");
    CTelPropertyAccess *callWaitingStatus() __asm__("FUN_0850a124");
    CCallWaitingMethod *callWaiting() __asm__("FUN_0850a13c");
    CTelPropertyAccess *callBarringStatus() __asm__("FUN_0850a154");
    CTelPropertyAccess *clirStatus() __asm__("FUN_0850a16c");
    CMPRejectMethod *mpReject() __asm__("FUN_0850a184");

private:
    int m_0[2874];
    CPhoneEnableMethod m_phoneEnable;
    int m_11500[125];
    CChangeLockCodeMethod m_changeLockCode;
    int m_12004[137];
    CTelPropertyAccess m_lockState;
    int m_12556[469];
    CCallStateProperty m_callState;
    int m_14436[117];
    CCallDurationProperty m_callDuration;
    int m_14908[621];
    CCallForwardMethod m_callForward;
    int m_17396[268];
    CCallBarringMethod m_callBarring;
    int m_18472[368];
    CClirMethod m_clir;
    int m_19948[470];
    COperatorListProperty m_21828;
    int m_21832[355];
    CTelPropertyAccess m_suppService;
    int m_23256[242];
    CTelPropertyAccess m_lineState;
    int m_24228[111];
    CTelPropertyAccess m_registerState;
    int m_24676[349];
    CVoiceMailboxConnectMethod m_voiceMailboxConnect;
    int m_26076[344];
    CServiceProperty m_services;
    int m_27456[3635];
    CConferenceProperty m_conference;
    int m_42000[1563];
    CPhonePowerProperty m_phonePower;
    int m_48256[470];
    CTelPropertyAccess m_callForwardStatus;
    int m_50140[147];
    CTelPropertyAccess m_callWaitingStatus;
    int m_50732[124];
    CCallWaitingMethod m_callWaiting;
    int m_51232[119];
    CTelPropertyAccess m_callBarringStatus;
    int m_51712[129];
    CTelPropertyAccess m_clirStatus;
    int m_52232[118];
    CMPRejectMethod m_mpReject;
};

CPhoneEnableMethod *CTelephoneFblockAccess::phoneEnable()
{
    return &m_phoneEnable;
}

CChangeLockCodeMethod *CTelephoneFblockAccess::changeLockCode()
{
    return &m_changeLockCode;
}

CTelPropertyAccess *CTelephoneFblockAccess::lockState()
{
    return &m_lockState;
}

CCallStateProperty *CTelephoneFblockAccess::callState()
{
    return &m_callState;
}

CCallDurationProperty *CTelephoneFblockAccess::callDuration()
{
    return &m_callDuration;
}

CCallForwardMethod *CTelephoneFblockAccess::callForward()
{
    return &m_callForward;
}

CCallBarringMethod *CTelephoneFblockAccess::callBarring()
{
    return &m_callBarring;
}

CClirMethod *CTelephoneFblockAccess::clir()
{
    return &m_clir;
}

COperatorListProperty *CTelephoneFblockAccess::operatorList()
{
    return &m_21828;
}

CTelPropertyAccess *CTelephoneFblockAccess::suppService()
{
    return &m_suppService;
}

CTelPropertyAccess *CTelephoneFblockAccess::lineState()
{
    return &m_lineState;
}

CTelPropertyAccess *CTelephoneFblockAccess::registerState()
{
    return &m_registerState;
}

CVoiceMailboxConnectMethod *CTelephoneFblockAccess::voiceMailboxConnect()
{
    return &m_voiceMailboxConnect;
}

CServiceProperty *CTelephoneFblockAccess::services()
{
    return &m_services;
}

CConferenceProperty *CTelephoneFblockAccess::conference()
{
    return &m_conference;
}

CPhonePowerProperty *CTelephoneFblockAccess::phonePower()
{
    return &m_phonePower;
}

CTelPropertyAccess *CTelephoneFblockAccess::callForwardStatus()
{
    return &m_callForwardStatus;
}

CTelPropertyAccess *CTelephoneFblockAccess::callWaitingStatus()
{
    return &m_callWaitingStatus;
}

CCallWaitingMethod *CTelephoneFblockAccess::callWaiting()
{
    return &m_callWaiting;
}

CTelPropertyAccess *CTelephoneFblockAccess::callBarringStatus()
{
    return &m_callBarringStatus;
}

CTelPropertyAccess *CTelephoneFblockAccess::clirStatus()
{
    return &m_clirStatus;
}

CMPRejectMethod *CTelephoneFblockAccess::mpReject()
{
    return &m_mpReject;
}
