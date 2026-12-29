/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 _ZN23CSGTelDevPhoneTempStateC1Ev=0x084ac4e4 _ZN23CSGTelDevPhoneTempStateD1Ev=0x084ac50c _ZN20CSGTelDevPhoneResultC1Ev=0x084ac52c _ZN20CSGTelDevPhoneResultD1Ev=0x084ac554 _ZN27CSGTelDevPhoneLocalSimStateC1Ev=0x084ac68c _ZN27CSGTelDevPhoneLocalSimStateD1Ev=0x084ac6b4 _ZN20CSGTelDevPhoneStatusC1Ev=0x084ac8b8 _ZN20CSGTelDevPhoneStatusD1Ev=0x084ac8e0 _ZN18CSGTelDevPhoneModeC1Ev=0x084acae4 _ZN18CSGTelDevPhoneModeD1Ev=0x084acb0c _ZN20CSGTelDevPhoneReasonC1Ev=0x084acda0 _ZN20CSGTelDevPhoneReasonD1Ev=0x084acdc8 _ZN26CSGTelDevPhoneReleaseCauseC1Ev=0x084ad300 _ZN26CSGTelDevPhoneReleaseCauseD1Ev=0x084ad328 _ZN25CSGTelDevPhoneFeatureListC1Ev=0x084b3dac _ZN25CSGTelDevPhoneFeatureListD1Ev=0x084b3e2c _ZN28CSGTelDevPhoneMobileStandardC1Ev=0x084ad938 _ZN28CSGTelDevPhoneMobileStandardD1Ev=0x084ad960 _ZN23CSGTelDevPhoneMuteStateC1Ev=0x084ada88 _ZN23CSGTelDevPhoneMuteStateD1Ev=0x084adab0 _ZN27CSGTelDevPhoneRegisterStateC1Ev=0x084ae200 _ZN27CSGTelDevPhoneRegisterStateD1Ev=0x084ae228 _ZN30CSGTelDevPhoneGetHandsfreeModeC1Ev=0x084af038 _ZN30CSGTelDevPhoneGetHandsfreeModeD1Ev=0x084af060 _ZN23CSGTelDevPhoneLockStateC1Ev=0x084af72c _ZN23CSGTelDevPhoneLockStateD1Ev=0x084af754 _ZN18CSGTelDevPhoneTypeC1Ev=0x084af9f4 _ZN18CSGTelDevPhoneTypeD1Ev=0x084ad5e8 _ZN19CSGTelDevPhoneClassC1Ev=0x084af774 _ZN19CSGTelDevPhoneClassD1Ev=0x084af79c */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

class CSGTelDevPhoneTempState : public CGcfEnum {
public:
    CSGTelDevPhoneTempState();
    virtual ~CSGTelDevPhoneTempState();
    int value() const __asm__("FUN_084ac574");

private:
    int m_4[2];
};

class CSGTelDevPhoneResult : public CGcfEnum {
public:
    CSGTelDevPhoneResult();
    virtual ~CSGTelDevPhoneResult();
    int value() const __asm__("FUN_084ac584");

private:
    int m_4[2];
};

class CSGTelDevPhoneLocalSimState : public CGcfEnum {
public:
    CSGTelDevPhoneLocalSimState();
    virtual ~CSGTelDevPhoneLocalSimState();
    int value() const __asm__("FUN_084ac6d4");

private:
    int m_4[2];
};

class CSGTelDevPhoneStatus : public CGcfEnum {
public:
    CSGTelDevPhoneStatus();
    virtual ~CSGTelDevPhoneStatus();
    int value() const __asm__("FUN_084ac900");

private:
    int m_4[2];
};

class CSGTelDevPhoneMode : public CGcfEnum {
public:
    CSGTelDevPhoneMode();
    virtual ~CSGTelDevPhoneMode();
    int value() const __asm__("FUN_084acb2c");

private:
    int m_4[2];
};

class CSGTelDevPhoneReason : public CGcfEnum {
public:
    CSGTelDevPhoneReason();
    virtual ~CSGTelDevPhoneReason();
    int value() const __asm__("FUN_084acde8");

private:
    int m_4[2];
};

class CSGTelDevPhoneReleaseCause : public CGcfEnum {
public:
    CSGTelDevPhoneReleaseCause();
    virtual ~CSGTelDevPhoneReleaseCause();
    int value() const __asm__("FUN_084ad348");

private:
    int m_4[2];
};

class CSGTelDevPhoneFeatureList : public CGcfStringList {
public:
    CSGTelDevPhoneFeatureList();
    virtual ~CSGTelDevPhoneFeatureList();
    const CHBList<int> &value() const __asm__("FUN_084b5d24");

private:
    int m_4[10];
};

class CSGTelDevPhoneMobileStandard : public CGcfEnum {
public:
    CSGTelDevPhoneMobileStandard();
    virtual ~CSGTelDevPhoneMobileStandard();
    int value() const __asm__("FUN_084ad980");

private:
    int m_4[2];
};

class CSGTelDevPhoneMuteState : public CGcfEnum {
public:
    CSGTelDevPhoneMuteState();
    virtual ~CSGTelDevPhoneMuteState();
    int value() const __asm__("FUN_084adad0");

private:
    int m_4[2];
};

class CSGTelDevPhoneRegisterState : public CGcfEnum {
public:
    CSGTelDevPhoneRegisterState();
    virtual ~CSGTelDevPhoneRegisterState();
    int value() const __asm__("FUN_084ae248");

private:
    int m_4[2];
};

class CSGTelDevPhoneGetHandsfreeMode : public CGcfEnum {
public:
    CSGTelDevPhoneGetHandsfreeMode();
    virtual ~CSGTelDevPhoneGetHandsfreeMode();
    int value() const __asm__("FUN_084af080");

private:
    int m_4[2];
};

class CSGTelDevPhoneLockState : public CGcfEnum {
public:
    CSGTelDevPhoneLockState();
    virtual ~CSGTelDevPhoneLockState();
    int value() const __asm__("FUN_084af7bc");

private:
    int m_4[2];
};

class CSGTelDevPhoneType : public CGcfEnum {
public:
    CSGTelDevPhoneType();
    virtual ~CSGTelDevPhoneType();
    int value() const __asm__("FUN_084afa1c");

private:
    int m_4[2];
};

class CSGTelDevPhoneClass : public CGcfEnum {
public:
    CSGTelDevPhoneClass();
    virtual ~CSGTelDevPhoneClass();
    int value() const __asm__("FUN_084af7cc");

private:
    int m_4[2];
};

class CSGTelDevPhoneApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Resp_GetTempState(const int &tempState, const int &result, int status, int cookie);
    virtual void Resp_GetLocalSIMState(const int &localSimState, const int &result, int status, int cookie);
    virtual void Resp_GetPINCount(const int &pinCount, const int &result, int status, int cookie);
    virtual void Resp_DiagAntenna(const int &antennaStatus, const int &result, int status, int cookie);
    virtual void Resp_GetHFPVersion(const int &hfpVersion, const int &result, int status, int cookie);
    virtual void Resp_GetNetworkOperator(const CHBString &code, const CHBString &name, const CHBString &shortName, const int &mode, const int &result, int status, int cookie);
    virtual void Resp_GetTemperature(const int &temperature, const int &result, int status, int cookie);
    virtual void Resp_SelectNetworkOperator(const int &result, const int &reason, int status, int cookie);
    virtual void s13();
    virtual void s14();
    virtual void Resp_GetDriverInfo(const CHBString &name, const CHBString &version, const int &result, int status, int cookie);
    virtual void Resp_ReadRingtoneProperties(const int &minIndex, const int &maxIndex, const int &minVolume, const int &maxVolume, const int &result, int status, int cookie);
    virtual void s17();
    virtual void Resp_ReadEmergencyNumbers(const int &count, const CHBList<CHBString> &numberList, const int &result, int status, int cookie);
    virtual void s19();
    virtual void Resp_GetExtendedReleaseCause(const int &releaseCause, const int &result, int status, int cookie);
    virtual void Resp_GetSupportedFeatures(const CHBList<int> &featureList, const int &result, int status, int cookie);
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void Resp_ReadIMEI(const CHBString &imei, const int &result, int status, int cookie);
    virtual void s27();
    virtual void Resp_GetMobileStandard(const int &mobileStandard, const int &result, int status, int cookie);
    virtual void Resp_GetMuteState(const int &muteState, const int &result, int status, int cookie);
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void Resp_ReadProductionData(const CHBString &data, const int &result, int status, int cookie);
    virtual void Resp_Dial(const int &callId, const int &result, const int &reason, int status, int cookie);
    virtual void Resp_Hangup(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_HangupAll(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_GetRegisterState(const int &registerState, const int &result, int status, int cookie);
    virtual void Resp_Accept(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MemoryDial(const int &callId, const int &result, const int &reason, int status, int cookie);
    virtual void Resp_Hold(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_Resume(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_RH_Hold(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_RH_Accept(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_RH_Reject(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_Swap(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_Conference(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_Reject(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_Replace(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_Select(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_MPY_CallTransfer(const int &result, const int &reason, int status, int cookie);
    virtual void Resp_GetHandsfree(const int &mode, const int &result, int status, int cookie);
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void Evnt_PhoneEvNetworkoperator(const CHBString &code, const CHBString &name, const CHBString &shortName, const int &mode, int status);
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void Evnt_PhoneEvFacilityLock(const int &lockState, const int &type, const int &serviceClass, int status);
    void HandleResp_GetTempState(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ac594");
    void HandleResp_GetLocalSIMState(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ac6e4");
    void HandleResp_GetPINCount(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ac7dc");
    void HandleResp_DiagAntenna(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ac910");
    void HandleResp_GetHFPVersion(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aca08");
    void HandleResp_GetNetworkOperator(CGcfMessage *message, int status, int cookie) __asm__("FUN_084acb3c");
    void HandleResp_GetTemperature(CGcfMessage *message, int status, int cookie) __asm__("FUN_084accc4");
    void HandleResp_SelectNetworkOperator(CGcfMessage *message, int status, int cookie) __asm__("FUN_084acdf8");
    void HandleResp_GetDriverInfo(CGcfMessage *message, int status, int cookie) __asm__("FUN_084acff4");
    void HandleResp_ReadRingtoneProperties(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ad10c");
    void HandleResp_ReadEmergencyNumbers(CGcfMessage *message, int status, int cookie) __asm__("FUN_084b09f0");
    void HandleResp_GetExtendedReleaseCause(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ad358");
    void HandleResp_GetSupportedFeatures(CGcfMessage *message, int status, int cookie) __asm__("FUN_084b5e40");
    void HandleResp_ReadIMEI(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ad780");
    void HandleResp_GetMobileStandard(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ad990");
    void HandleResp_GetMuteState(CGcfMessage *message, int status, int cookie) __asm__("FUN_084adae0");
    void HandleResp_ReadProductionData(CGcfMessage *message, int status, int cookie) __asm__("FUN_084addfc");
    void HandleResp_Dial(CGcfMessage *message, int status, int cookie) __asm__("FUN_084adee8");
    void HandleResp_Hangup(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae010");
    void HandleResp_HangupAll(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae108");
    void HandleResp_GetRegisterState(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae258");
    void HandleResp_Accept(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae350");
    void HandleResp_MemoryDial(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae448");
    void HandleResp_Hold(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae570");
    void HandleResp_Resume(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae668");
    void HandleResp_RH_Hold(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae760");
    void HandleResp_RH_Accept(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae858");
    void HandleResp_RH_Reject(CGcfMessage *message, int status, int cookie) __asm__("FUN_084ae950");
    void HandleResp_MPY_Swap(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aea48");
    void HandleResp_MPY_Conference(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aeb40");
    void HandleResp_MPY_Reject(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aec38");
    void HandleResp_MPY_Replace(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aed38");
    void HandleResp_MPY_Select(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aee38");
    void HandleResp_MPY_CallTransfer(CGcfMessage *message, int status, int cookie) __asm__("FUN_084aef38");
    void HandleResp_GetHandsfree(CGcfMessage *message, int status, int cookie) __asm__("FUN_084af090");
    void HandleEvnt_PhoneEvNetworkoperator(CGcfMessage *message) __asm__("FUN_084af484");
    void HandleEvnt_PhoneEvFacilityLock(CGcfMessage *message) __asm__("FUN_084afa2c");
};

extern const CHBTraceInfo traceRespGetTempState __asm__("d_09cde22c");
extern const char textRespGetTempState[] __asm__("s_09532318");
extern const CHBTraceInfo traceRespGetLocalSIMState __asm__("d_09cde214");
extern const char textRespGetLocalSIMState[] __asm__("s_0953236c");
extern const CHBTraceInfo traceRespGetPINCount __asm__("d_09cde1fc");
extern const char textRespGetPINCount[] __asm__("s_095323c0");
extern const CHBTraceInfo traceRespDiagAntenna __asm__("d_09cde1e4");
extern const char textRespDiagAntenna[] __asm__("s_0953240c");
extern const CHBTraceInfo traceRespGetHFPVersion __asm__("d_09cde1cc");
extern const char textRespGetHFPVersion[] __asm__("s_09532454");
extern const CHBTraceInfo traceRespGetNetworkOperator __asm__("d_09cde1b4");
extern const char textRespGetNetworkOperator[] __asm__("s_095324a0");
extern const CHBTraceInfo traceRespGetTemperature __asm__("d_09cde19c");
extern const char textRespGetTemperature[] __asm__("s_09532508");
extern const CHBTraceInfo traceRespSelectNetworkOperator __asm__("d_09cde184");
extern const char textRespSelectNetworkOperator[] __asm__("s_09532554");
extern const CHBTraceInfo traceRespGetDriverInfo __asm__("d_09cde13c");
extern const char textRespGetDriverInfo[] __asm__("s_095325ec");
extern const CHBTraceInfo traceRespReadRingtoneProperties __asm__("d_09cde124");
extern const char textRespReadRingtoneProperties[] __asm__("s_09532634");
extern const CHBTraceInfo traceRespReadEmergencyNumbers __asm__("d_09cde0f4");
extern const char textRespReadEmergencyNumbers[] __asm__("s_09533624");
extern const CHBTraceInfo traceRespGetExtendedReleaseCause __asm__("d_09cde0c4");
extern const char textRespGetExtendedReleaseCause[] __asm__("s_095326ec");
extern const CHBTraceInfo traceRespGetSupportedFeatures __asm__("d_09cde0ac");
extern const char textRespGetSupportedFeatures[] __asm__("s_09534424");
extern const CHBTraceInfo traceRespReadIMEI __asm__("d_09cde034");
extern const char textRespReadIMEI[] __asm__("s_09532844");
extern const CHBTraceInfo traceRespGetMobileStandard __asm__("d_09cde004");
extern const char textRespGetMobileStandard[] __asm__("s_095328c0");
extern const CHBTraceInfo traceRespGetMuteState __asm__("d_09cddfec");
extern const char textRespGetMuteState[] __asm__("s_09532914");
extern const CHBTraceInfo traceRespReadProductionData __asm__("d_09cddf8c");
extern const char textRespReadProductionData[] __asm__("s_09532a28");
extern const CHBTraceInfo traceRespDial __asm__("d_09cddf74");
extern const char textRespDial[] __asm__("s_09532a74");
extern const CHBTraceInfo traceRespHangup __asm__("d_09cddf5c");
extern const char textRespHangup[] __asm__("s_09532ab4");
extern const CHBTraceInfo traceRespHangupAll __asm__("d_09cddf44");
extern const char textRespHangupAll[] __asm__("s_09532aec");
extern const CHBTraceInfo traceRespGetRegisterState __asm__("d_09cddf2c");
extern const char textRespGetRegisterState[] __asm__("s_09532b28");
extern const CHBTraceInfo traceRespAccept __asm__("d_09cddf14");
extern const char textRespAccept[] __asm__("s_09532b7c");
extern const CHBTraceInfo traceRespMemoryDial __asm__("d_09cddefc");
extern const char textRespMemoryDial[] __asm__("s_09532bb4");
extern const CHBTraceInfo traceRespHold __asm__("d_09cddee4");
extern const char textRespHold[] __asm__("s_09532bf0");
extern const CHBTraceInfo traceRespResume __asm__("d_09cddecc");
extern const char textRespResume[] __asm__("s_09532c28");
extern const CHBTraceInfo traceRespRHHold __asm__("d_09cddeb4");
extern const char textRespRHHold[] __asm__("s_09532c60");
extern const CHBTraceInfo traceRespRHAccept __asm__("d_09cdde9c");
extern const char textRespRHAccept[] __asm__("s_09532c9c");
extern const CHBTraceInfo traceRespRHReject __asm__("d_09cdde84");
extern const char textRespRHReject[] __asm__("s_09532cd8");
extern const CHBTraceInfo traceRespMPYSwap __asm__("d_09cdde6c");
extern const char textRespMPYSwap[] __asm__("s_09532d14");
extern const CHBTraceInfo traceRespMPYConference __asm__("d_09cdde54");
extern const char textRespMPYConference[] __asm__("s_09532d50");
extern const CHBTraceInfo traceRespMPYReject __asm__("d_09cdde3c");
extern const char textRespMPYReject[] __asm__("s_09532d90");
extern const CHBTraceInfo traceRespMPYReplace __asm__("d_09cdde24");
extern const char textRespMPYReplace[] __asm__("s_09532dcc");
extern const CHBTraceInfo traceRespMPYSelect __asm__("d_09cdde0c");
extern const char textRespMPYSelect[] __asm__("s_09532e0c");
extern const CHBTraceInfo traceRespMPYCallTransfer __asm__("d_09cdddf4");
extern const char textRespMPYCallTransfer[] __asm__("s_09532e48");
extern const CHBTraceInfo traceRespGetHandsfree __asm__("d_09cddddc");
extern const char textRespGetHandsfree[] __asm__("s_09532e8c");
extern const CHBTraceInfo traceEvntPhoneEvNetworkoperator __asm__("d_09cddd94");
extern const char textEvntPhoneEvNetworkoperator[] __asm__("s_09532fb0");
extern const CHBTraceInfo traceEvntPhoneEvFacilityLock __asm__("d_09cddd40");
extern const char textEvntPhoneEvFacilityLock[] __asm__("s_095330bc");
extern const char nameTempState[] __asm__("s_09532358");
extern const char nameResult[] __asm__("s_09532364");
extern const char nameLocalSimState[] __asm__("s_095323b0");
extern const char namePinCount[] __asm__("s_09532400");
extern const char nameStatus[] __asm__("s_0953244c");
extern const char nameHfpVersion[] __asm__("s_09532494");
extern const char nameCode[] __asm__("s_095324e4");
extern const char nameName[] __asm__("s_095324ec");
extern const char nameShortName[] __asm__("s_095324f4");
extern const char nameMode[] __asm__("s_09532500");
extern const char nameTemperature[] __asm__("s_09532548");
extern const char nameReason[] __asm__("s_0953259c");
extern const char nameVersion[] __asm__("s_0953262c");
extern const char nameMinIndex[] __asm__("s_0953267c");
extern const char nameMaxIndex[] __asm__("s_09532688");
extern const char nameMinVolume[] __asm__("s_09532694");
extern const char nameMaxVolume[] __asm__("s_095326a0");
extern const char nameCount[] __asm__("s_0953366c");
extern const char nameNumberList[] __asm__("s_09533674");
extern const char nameReleaseCause[] __asm__("s_09532738");
extern const char nameFeatureList[] __asm__("s_09534414");
extern const char nameImei[] __asm__("s_09532880");
extern const char nameMobileStandard[] __asm__("s_09532904");
extern const char nameMuteState[] __asm__("s_09532954");
extern const char nameData[] __asm__("s_09532a6c");
extern const char nameCallId[] __asm__("s_09532aac");
extern const char nameRegisterState[] __asm__("s_09532b6c");
extern const char nameLockState[] __asm__("s_095330f0");
extern const char nameType[] __asm__("s_095330fc");
extern const char nameClass[] __asm__("s_09533088");

void CSGTelDevPhoneApi::HandleResp_GetTempState(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetTempState);
    trace.info(textRespGetTempState, status);
    CSGTelDevPhoneTempState tempState;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameTempState, &tempState);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetTempState(tempState.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetLocalSIMState(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetLocalSIMState);
    trace.info(textRespGetLocalSIMState, status);
    CSGTelDevPhoneLocalSimState localSimState;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameLocalSimState, &localSimState);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetLocalSIMState(localSimState.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetPINCount(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetPINCount);
    trace.info(textRespGetPINCount, status);
    int pinCount = 0;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(namePinCount, &pinCount);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetPINCount(pinCount, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_DiagAntenna(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDiagAntenna);
    trace.info(textRespDiagAntenna, status);
    CSGTelDevPhoneStatus antennaStatus;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameStatus, &antennaStatus);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_DiagAntenna(antennaStatus.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetHFPVersion(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetHFPVersion);
    trace.info(textRespGetHFPVersion, status);
    int hfpVersion = 0;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameHfpVersion, &hfpVersion);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetHFPVersion(hfpVersion, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetNetworkOperator(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetNetworkOperator);
    trace.info(textRespGetNetworkOperator, status);
    CHBString code;
    CHBString name;
    CHBString shortName;
    CSGTelDevPhoneMode mode;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameCode, &code);
        ok = ok && message->getString(nameName, &name);
        ok = ok && message->getString(nameShortName, &shortName);
        ok = ok && message->getEnum(nameMode, &mode);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetNetworkOperator(code, name, shortName, mode.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetTemperature(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetTemperature);
    trace.info(textRespGetTemperature, status);
    int temperature = 0;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameTemperature, &temperature);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetTemperature(temperature, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_SelectNetworkOperator(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespSelectNetworkOperator);
    trace.info(textRespSelectNetworkOperator, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_SelectNetworkOperator(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetDriverInfo(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetDriverInfo);
    trace.info(textRespGetDriverInfo, status);
    CHBString name;
    CHBString version;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameName, &name);
        ok = ok && message->getString(nameVersion, &version);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetDriverInfo(name, version, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_ReadRingtoneProperties(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespReadRingtoneProperties);
    trace.info(textRespReadRingtoneProperties, status);
    int minIndex = 0;
    int maxIndex = 0;
    int minVolume = 0;
    int maxVolume = 0;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameMinIndex, &minIndex);
        ok = ok && message->getInt(nameMaxIndex, &maxIndex);
        ok = ok && message->getInt(nameMinVolume, &minVolume);
        ok = ok && message->getInt(nameMaxVolume, &maxVolume);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ReadRingtoneProperties(minIndex, maxIndex, minVolume, maxVolume, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_ReadEmergencyNumbers(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespReadEmergencyNumbers);
    trace.info(textRespReadEmergencyNumbers, status);
    int count = 0;
    CHBList<CHBString> numberList;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameCount, &count);
        ok = ok && message->getStringList(nameNumberList, &numberList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ReadEmergencyNumbers(count, numberList, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetExtendedReleaseCause(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetExtendedReleaseCause);
    trace.info(textRespGetExtendedReleaseCause, status);
    CSGTelDevPhoneReleaseCause releaseCause;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameReleaseCause, &releaseCause);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetExtendedReleaseCause(releaseCause.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetSupportedFeatures(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetSupportedFeatures);
    trace.info(textRespGetSupportedFeatures, status);
    CSGTelDevPhoneFeatureList featureList;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameFeatureList, &featureList);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetSupportedFeatures(featureList.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_ReadIMEI(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespReadIMEI);
    trace.info(textRespReadIMEI, status);
    CHBString imei;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameImei, &imei);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ReadIMEI(imei, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetMobileStandard(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetMobileStandard);
    trace.info(textRespGetMobileStandard, status);
    CSGTelDevPhoneMobileStandard mobileStandard;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameMobileStandard, &mobileStandard);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetMobileStandard(mobileStandard.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetMuteState(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetMuteState);
    trace.info(textRespGetMuteState, status);
    CSGTelDevPhoneMuteState muteState;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameMuteState, &muteState);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetMuteState(muteState.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_ReadProductionData(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespReadProductionData);
    trace.info(textRespReadProductionData, status);
    CHBString data;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameData, &data);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_ReadProductionData(data, result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_Dial(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDial);
    trace.info(textRespDial, status);
    int callId = 0;
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameCallId, &callId);
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_Dial(callId, result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_Hangup(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespHangup);
    trace.info(textRespHangup, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_Hangup(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_HangupAll(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespHangupAll);
    trace.info(textRespHangupAll, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_HangupAll(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetRegisterState(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetRegisterState);
    trace.info(textRespGetRegisterState, status);
    CSGTelDevPhoneRegisterState registerState;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameRegisterState, &registerState);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetRegisterState(registerState.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_Accept(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespAccept);
    trace.info(textRespAccept, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_Accept(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MemoryDial(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMemoryDial);
    trace.info(textRespMemoryDial, status);
    int callId = 0;
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameCallId, &callId);
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MemoryDial(callId, result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_Hold(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespHold);
    trace.info(textRespHold, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_Hold(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_Resume(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespResume);
    trace.info(textRespResume, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_Resume(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_RH_Hold(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespRHHold);
    trace.info(textRespRHHold, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_RH_Hold(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_RH_Accept(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespRHAccept);
    trace.info(textRespRHAccept, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_RH_Accept(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_RH_Reject(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespRHReject);
    trace.info(textRespRHReject, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_RH_Reject(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_Swap(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYSwap);
    trace.info(textRespMPYSwap, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_Swap(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_Conference(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYConference);
    trace.info(textRespMPYConference, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_Conference(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_Reject(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYReject);
    trace.info(textRespMPYReject, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_Reject(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_Replace(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYReplace);
    trace.info(textRespMPYReplace, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_Replace(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_Select(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYSelect);
    trace.info(textRespMPYSelect, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_Select(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_MPY_CallTransfer(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespMPYCallTransfer);
    trace.info(textRespMPYCallTransfer, status);
    CSGTelDevPhoneResult result;
    CSGTelDevPhoneReason reason;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getEnum(nameReason, &reason);
        if (!ok)
            status = 1;
    }
    Resp_MPY_CallTransfer(result.value(), reason.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleResp_GetHandsfree(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetHandsfree);
    trace.info(textRespGetHandsfree, status);
    CSGTelDevPhoneGetHandsfreeMode mode;
    CSGTelDevPhoneResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameMode, &mode);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetHandsfree(mode.value(), result.value(), status, cookie);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvNetworkoperator(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntPhoneEvNetworkoperator);
    trace.info(textEvntPhoneEvNetworkoperator);
    int status = 0;
    CHBString code;
    CHBString name;
    CHBString shortName;
    CSGTelDevPhoneMode mode;
    bool ok = true;
    ok = ok && message->getString(nameCode, &code);
    ok = ok && message->getString(nameName, &name);
    ok = ok && message->getString(nameShortName, &shortName);
    ok = ok && message->getEnum(nameMode, &mode);
    if (!ok)
        status = 1;
    Evnt_PhoneEvNetworkoperator(code, name, shortName, mode.value(), status);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvFacilityLock(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntPhoneEvFacilityLock);
    trace.info(textEvntPhoneEvFacilityLock);
    int status = 0;
    CSGTelDevPhoneLockState lockState;
    CSGTelDevPhoneType type;
    CSGTelDevPhoneClass serviceClass;
    bool ok = true;
    ok = ok && message->getEnum(nameLockState, &lockState);
    ok = ok && message->getEnum(nameType, &type);
    ok = ok && message->getEnum(nameClass, &serviceClass);
    if (!ok)
        status = 1;
    Evnt_PhoneEvFacilityLock(lockState.value(), type.value(), serviceClass.value(), status);
}
