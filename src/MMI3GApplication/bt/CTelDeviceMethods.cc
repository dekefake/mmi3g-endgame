/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPhoneCallsFunction {
public:
    int m_0;
};

class CPhoneCallsDevice {
public:
    CPhoneCallsFunction *getCallInfo() __asm__("FUN_08509e6c");

    int m_0[4002];
    CPhoneCallsFunction m_callInfo;
};

class CPhoneFeatureFunction {
public:
    int m_0;
};

class CPhoneNameFunction {
public:
    int m_0;
};

class CPhoneDevice {
public:
    CPhoneFeatureFunction *getSupportedFeatures() __asm__("FUN_0850a0f4");
    CPhoneNameFunction *getFBlockName() __asm__("FUN_0850a1b4");

    int m_0[12414];
    CPhoneFeatureFunction m_supportedFeatures;
    int m_49660[991];
    CPhoneNameFunction m_fBlockName;
};

class CTelAcceptCallFunction {
public:
    int m_0;
};

class CTelAcceptHeldFunction {
public:
    int m_0;
};

class CTelAcceptWaitingFunction {
public:
    int m_0;
};

class CTelCallDeflectionFunction {
public:
    int m_0;
};

class CTelCallHoldFunction {
public:
    int m_0;
};

class CTelMutingFunction {
public:
    int m_0;
};

class CTelDialNumberFunction {
public:
    int m_0;
};

class CTelHangupCallFunction {
public:
    int m_0;
};

class CTelResumeCallFunction {
public:
    int m_0;
};

class CTelVoiceMailboxFunction {
public:
    int m_0;
};

class CTelSendDTMFFunction {
public:
    int m_0;
};

class CTelHandsFreeFunction {
public:
    int m_0;
};

class CTelSwapFunction {
public:
    int m_0;
};

class CTelHoldAcceptWaitingFunction {
public:
    int m_0;
};

class CTelReleaseAllAcceptWaitingFunction {
public:
    int m_0;
};

class CTelSplitFunction {
public:
    int m_0;
};

class CTelJoinFunction {
public:
    int m_0;
};

class CTelDevice {
public:
    CTelMutingFunction *getMuting() __asm__("FUN_08509db8");
    CTelDialNumberFunction *getDialNumber() __asm__("FUN_08509e08");
    CTelHangupCallFunction *getHangupCall() __asm__("FUN_08509e1c");
    CTelAcceptCallFunction *getAcceptCall() __asm__("FUN_08509e58");
    CTelCallHoldFunction *getCallHold() __asm__("FUN_08509e80");
    CTelResumeCallFunction *getResumeCall() __asm__("FUN_08509e94");
    CTelCallDeflectionFunction *getCallDeflection() __asm__("FUN_08509ebc");
    CTelVoiceMailboxFunction *getVoiceMailbox() __asm__("FUN_08509f5c");
    CTelSendDTMFFunction *getSendDTMF() __asm__("FUN_08509f84");
    CTelHandsFreeFunction *getHandsFree() __asm__("FUN_08509f98");
    CTelAcceptHeldFunction *getAcceptHeld() __asm__("FUN_08509fd4");
    CTelAcceptWaitingFunction *getAcceptWaiting() __asm__("FUN_08509fec");
    CTelSwapFunction *getSwap() __asm__("FUN_0850a004");
    CTelHoldAcceptWaitingFunction *getHoldAcceptWaiting() __asm__("FUN_0850a01c");
    CTelReleaseAllAcceptWaitingFunction *getReleaseAllAcceptWaiting() __asm__("FUN_0850a04c");
    CTelSplitFunction *getSplit() __asm__("FUN_0850a07c");
    CTelJoinFunction *getJoin() __asm__("FUN_0850a094");

    int m_0[2179];
    CTelMutingFunction m_muting;
    int m_8720[1070];
    CTelDialNumberFunction m_dialNumber;
    int m_13004[125];
    CTelHangupCallFunction m_hangupCall;
    int m_13508[511];
    CTelAcceptCallFunction m_acceptCall;
    int m_15556[231];
    CTelCallHoldFunction m_callHold;
    int m_16484[113];
    CTelResumeCallFunction m_resumeCall;
    int m_16940[262];
    CTelCallDeflectionFunction m_callDeflection;
    int m_17992[1902];
    CTelVoiceMailboxFunction m_voiceMailbox;
    int m_25604[231];
    CTelSendDTMFFunction m_sendDTMF;
    int m_26532[119];
    CTelHandsFreeFunction m_handsFree;
    int m_27012[2948];
    CTelAcceptHeldFunction m_acceptHeld;
    int m_38808[113];
    CTelAcceptWaitingFunction m_acceptWaiting;
    int m_39264[113];
    CTelSwapFunction m_swap;
    int m_39720[113];
    CTelHoldAcceptWaitingFunction m_holdAcceptWaiting;
    int m_40176[227];
    CTelReleaseAllAcceptWaitingFunction m_releaseAllAcceptWaiting;
    int m_41088[381];
    CTelSplitFunction m_split;
    int m_42616[113];
    CTelJoinFunction m_join;
};

CTelMutingFunction *CTelDevice::getMuting()
{
    return &m_muting;
}

CTelDialNumberFunction *CTelDevice::getDialNumber()
{
    return &m_dialNumber;
}

CTelHangupCallFunction *CTelDevice::getHangupCall()
{
    return &m_hangupCall;
}

CTelAcceptCallFunction *CTelDevice::getAcceptCall()
{
    return &m_acceptCall;
}

CPhoneCallsFunction *CPhoneCallsDevice::getCallInfo()
{
    return &m_callInfo;
}

CTelCallHoldFunction *CTelDevice::getCallHold()
{
    return &m_callHold;
}

CTelResumeCallFunction *CTelDevice::getResumeCall()
{
    return &m_resumeCall;
}

CTelCallDeflectionFunction *CTelDevice::getCallDeflection()
{
    return &m_callDeflection;
}

CTelVoiceMailboxFunction *CTelDevice::getVoiceMailbox()
{
    return &m_voiceMailbox;
}

CTelSendDTMFFunction *CTelDevice::getSendDTMF()
{
    return &m_sendDTMF;
}

CTelHandsFreeFunction *CTelDevice::getHandsFree()
{
    return &m_handsFree;
}

CTelAcceptHeldFunction *CTelDevice::getAcceptHeld()
{
    return &m_acceptHeld;
}

CTelAcceptWaitingFunction *CTelDevice::getAcceptWaiting()
{
    return &m_acceptWaiting;
}

CTelSwapFunction *CTelDevice::getSwap()
{
    return &m_swap;
}

CTelHoldAcceptWaitingFunction *CTelDevice::getHoldAcceptWaiting()
{
    return &m_holdAcceptWaiting;
}

CTelReleaseAllAcceptWaitingFunction *CTelDevice::getReleaseAllAcceptWaiting()
{
    return &m_releaseAllAcceptWaiting;
}

CTelSplitFunction *CTelDevice::getSplit()
{
    return &m_split;
}

CTelJoinFunction *CTelDevice::getJoin()
{
    return &m_join;
}

CPhoneFeatureFunction *CPhoneDevice::getSupportedFeatures()
{
    return &m_supportedFeatures;
}

CPhoneNameFunction *CPhoneDevice::getFBlockName()
{
    return &m_fBlockName;
}
