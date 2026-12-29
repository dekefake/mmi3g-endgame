/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CGcfResultC1Ev=0x084acef0 _ZN10CGcfResultD1Ev=0x084acf18 _ZN10CGcfStatusC1Ev=0x084af2e4 _ZN10CGcfStatusD1Ev=0x084af30c _ZN13CGcfMuteStateC1Ev=0x084ada88 _ZN13CGcfMuteStateD1Ev=0x084adab0 _ZN13CGcfTempStateC1Ev=0x084ac4e4 _ZN13CGcfTempStateD1Ev=0x084ac50c _ZN15CGcfFeatureListC1Ev=0x084b3dac _ZN15CGcfFeatureListD1Ev=0x084b3e2c _ZN16CGcfReleaseCauseC1Ev=0x084ad300 _ZN16CGcfReleaseCauseD1Ev=0x084ad328 _ZN17CGcfLocalSimStateC1Ev=0x084ac68c _ZN17CGcfLocalSimStateD1Ev=0x084ac6b4 _ZN17CGcfRegisterStateC1Ev=0x084ae200 _ZN17CGcfRegisterStateD1Ev=0x084ae228 _ZN18CGcfMobileStandardC1Ev=0x084ad938 _ZN18CGcfMobileStandardD1Ev=0x084ad960 _ZN21CGcfPhoneEvClipStatusC1Ev=0x084af72c _ZN21CGcfPhoneEvClipStatusD1Ev=0x084af754 _ZN21CGcfSetRingtoneResultC1Ev=0x084ac52c _ZN21CGcfSetRingtoneResultD1Ev=0x084ac554 _ZN8CGcfModeC1Ev=0x084af038 _ZN8CGcfModeD1Ev=0x084af060 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095325a4 .LC1=0x09532364 .LC2=0x095326ac .LC3=0x09532748 .LC4=0x09532788 .LC5=0x095327c4 .LC6=0x09532804 .LC7=0x09532888 .LC8=0x09532960 .LC9=0x095329a0 .LC10=0x095329e0 .LC11=0x09532ecc .LC12=0x09532f0c .LC13=0x095323b0 .LC14=0x09532f44 .LC15=0x0953244c .LC16=0x09532f7c .LC17=0x09532358 .LC18=0x0953301c .LC19=0x09532738 .LC20=0x09533174 .LC21=0x095331a0 .LC22=0x095331cc .LC23=0x0953326c .LC24=0x09532904 .LC25=0x095332a4 .LC26=0x09532954 .LC27=0x09533310 .LC28=0x09532b6c .LC29=0x09533348 .LC30=0x09532500 .LC31=0x095343d8 .LC32=0x09534414 */
#include "CHBTrace.h"

class CGcfEnum {
private:
    int m_0[3];
};

class CGcfStrings;

class CGcfStringList {
private:
    int m_0[11];
};

class CGcfMessage {
public:
    int getEnum(const char *name, CGcfEnum *value) __asm__("FUN_08f71230");
    int getIdentList(const char *name, CGcfStringList *value) __asm__("FUN_08f71310");
};

class CGcfResult : public CGcfEnum {
public:
    CGcfResult();
    ~CGcfResult();
    int value() const __asm__("FUN_084acf38");
};

class CGcfSetRingtoneResult : public CGcfEnum {
public:
    CGcfSetRingtoneResult();
    ~CGcfSetRingtoneResult();
    int value() const __asm__("FUN_084ac584");
};

class CGcfLocalSimState : public CGcfEnum {
public:
    CGcfLocalSimState();
    ~CGcfLocalSimState();
    int value() const __asm__("FUN_084ac6d4");
};

class CGcfStatus : public CGcfEnum {
public:
    CGcfStatus();
    ~CGcfStatus();
    int value() const __asm__("FUN_084af32c");
};

class CGcfTempState : public CGcfEnum {
public:
    CGcfTempState();
    ~CGcfTempState();
    int value() const __asm__("FUN_084ac574");
};

class CGcfReleaseCause : public CGcfEnum {
public:
    CGcfReleaseCause();
    ~CGcfReleaseCause();
    int value() const __asm__("FUN_084ad348");
};

class CGcfPhoneEvClipStatus : public CGcfEnum {
public:
    CGcfPhoneEvClipStatus();
    ~CGcfPhoneEvClipStatus();
    int value() const __asm__("FUN_084af7bc");
};

class CGcfMobileStandard : public CGcfEnum {
public:
    CGcfMobileStandard();
    ~CGcfMobileStandard();
    int value() const __asm__("FUN_084ad980");
};

class CGcfMuteState : public CGcfEnum {
public:
    CGcfMuteState();
    ~CGcfMuteState();
    int value() const __asm__("FUN_084adad0");
};

class CGcfRegisterState : public CGcfEnum {
public:
    CGcfRegisterState();
    ~CGcfRegisterState();
    int value() const __asm__("FUN_084ae248");
};

class CGcfMode : public CGcfEnum {
public:
    CGcfMode();
    ~CGcfMode();
    int value() const __asm__("FUN_084af080");
};

class CGcfFeatureList : public CGcfStringList {
public:
    CGcfFeatureList();
    ~CGcfFeatureList();
    const CGcfStrings & value() const __asm__("FUN_084b5d24");
};

class CSGTelDevPhoneApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void Resp_RestoreFactorySettings(const int &result, int error, int context);
    virtual void s15();
    virtual void s16();
    virtual void Resp_SetRingtone(const int &result, int error, int context);
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void Resp_SS_CallWaiting(const int &result, int error, int context);
    virtual void Resp_SS_CLIR(const int &result, int error, int context);
    virtual void Resp_FacilityLock(const int &result, int error, int context);
    virtual void Resp_SS_CallForward(const int &result, int error, int context);
    virtual void s26();
    virtual void Resp_Unlock(const int &result, int error, int context);
    virtual void s28();
    virtual void s29();
    virtual void Resp_SetMuteState(const int &result, int error, int context);
    virtual void Resp_SetDriverMode(const int &result, int error, int context);
    virtual void Resp_WriteProductionData(const int &result, int error, int context);
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void Resp_SetHandsfree(const int &result, int error, int context);
    virtual void Evnt_PhoneEvLocalSimstate(const int &localSimState, int error);
    virtual void Evnt_NetAccessEvNadStatus(const int &status, int error);
    virtual void Evnt_PhoneEvTempstate(const int &tempState, int error);
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void Evnt_PhoneEvReleasecauseExt(const int &releaseCause, int error);
    virtual void Evnt_PhoneEvSupportedFeatures(const CGcfStrings &featureList, int error);
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void Evnt_PhoneEvClip(const int &status, int error);
    virtual void Evnt_PhoneEvColp(const int &status, int error);
    virtual void Evnt_PhoneEvColr(const int &status, int error);
    virtual void s69();
    virtual void s70();
    virtual void Evnt_PhoneEvMobilestandard(const int &mobileStandard, int error);
    virtual void Evnt_PhoneEvMuteState(const int &muteState, int error);
    virtual void s73();
    virtual void Evnt_PhoneEvRegisterstate(const int &registerState, int error);
    virtual void Evnt_PhoneEvHandsfree(const int &mode, int error);

    void HandleResp_RestoreFactorySettings(CGcfMessage *message, int error, int context) __asm__("FUN_084acf48");
    void HandleResp_SetRingtone(CGcfMessage *message, int error, int context) __asm__("FUN_084ad254");
    void HandleResp_SS_CallWaiting(CGcfMessage *message, int error, int context) __asm__("FUN_084ad470");
    void HandleResp_SS_CLIR(CGcfMessage *message, int error, int context) __asm__("FUN_084ad53c");
    void HandleResp_FacilityLock(CGcfMessage *message, int error, int context) __asm__("FUN_084ad608");
    void HandleResp_SS_CallForward(CGcfMessage *message, int error, int context) __asm__("FUN_084ad6d4");
    void HandleResp_Unlock(CGcfMessage *message, int error, int context) __asm__("FUN_084ad88c");
    void HandleResp_SetMuteState(CGcfMessage *message, int error, int context) __asm__("FUN_084adbd8");
    void HandleResp_SetDriverMode(CGcfMessage *message, int error, int context) __asm__("FUN_084adca4");
    void HandleResp_WriteProductionData(CGcfMessage *message, int error, int context) __asm__("FUN_084add50");
    void HandleResp_SetHandsfree(CGcfMessage *message, int error, int context) __asm__("FUN_084af190");
    void HandleEvnt_PhoneEvLocalSimstate(CGcfMessage *message) __asm__("FUN_084af240");
    void HandleEvnt_NetAccessEvNadStatus(CGcfMessage *message) __asm__("FUN_084af33c");
    void HandleEvnt_PhoneEvTempstate(CGcfMessage *message) __asm__("FUN_084af3e0");
    void HandleEvnt_PhoneEvReleasecauseExt(CGcfMessage *message) __asm__("FUN_084af688");
    void HandleEvnt_PhoneEvClip(CGcfMessage *message) __asm__("FUN_084afdf8");
    void HandleEvnt_PhoneEvColp(CGcfMessage *message) __asm__("FUN_084afe9c");
    void HandleEvnt_PhoneEvColr(CGcfMessage *message) __asm__("FUN_084aff40");
    void HandleEvnt_PhoneEvMobilestandard(CGcfMessage *message) __asm__("FUN_084b0248");
    void HandleEvnt_PhoneEvMuteState(CGcfMessage *message) __asm__("FUN_084b02ec");
    void HandleEvnt_PhoneEvRegisterstate(CGcfMessage *message) __asm__("FUN_084b0420");
    void HandleEvnt_PhoneEvHandsfree(CGcfMessage *message) __asm__("FUN_084b04c4");
    void HandleEvnt_PhoneEvSupportedFeatures(CGcfMessage *message) __asm__("FUN_084b5da0");
};

extern const CHBTraceInfo traceRestoreFactorySettings __asm__("d_09cde154");
extern const CHBTraceInfo traceSetRingtone __asm__("d_09cde10c");
extern const CHBTraceInfo traceSSCallWaiting __asm__("d_09cde094");
extern const CHBTraceInfo traceSSCLIR __asm__("d_09cde07c");
extern const CHBTraceInfo traceFacilityLock __asm__("d_09cde064");
extern const CHBTraceInfo traceSSCallForward __asm__("d_09cde04c");
extern const CHBTraceInfo traceUnlock __asm__("d_09cde01c");
extern const CHBTraceInfo traceSetMuteState __asm__("d_09cddfd4");
extern const CHBTraceInfo traceSetDriverMode __asm__("d_09cddfbc");
extern const CHBTraceInfo traceWriteProductionData __asm__("d_09cddfa4");
extern const CHBTraceInfo traceSetHandsfree __asm__("d_09cdddc4");
extern const CHBTraceInfo tracePhoneEvLocalSimstate __asm__("d_09cdddb8");
extern const CHBTraceInfo traceNetAccessEvNadStatus __asm__("d_09cdddac");
extern const CHBTraceInfo tracePhoneEvTempstate __asm__("d_09cddda0");
extern const CHBTraceInfo tracePhoneEvReleasecauseExt __asm__("d_09cddd70");
extern const CHBTraceInfo tracePhoneEvClip __asm__("d_09cddd1c");
extern const CHBTraceInfo tracePhoneEvColp __asm__("d_09cddd10");
extern const CHBTraceInfo tracePhoneEvColr __asm__("d_09cddd04");
extern const CHBTraceInfo tracePhoneEvMobilestandard __asm__("d_09cddce0");
extern const CHBTraceInfo tracePhoneEvMuteState __asm__("d_09cddcd4");
extern const CHBTraceInfo tracePhoneEvRegisterstate __asm__("d_09cddcbc");
extern const CHBTraceInfo tracePhoneEvHandsfree __asm__("d_09cddcb0");
extern const CHBTraceInfo tracePhoneEvSupportedFeatures __asm__("d_09cddd64");

void CSGTelDevPhoneApi::HandleResp_RestoreFactorySettings(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceRestoreFactorySettings);
    trace.info("CSGTelDevPhoneApi::HandleResp_RestoreFactorySettings(): GcfResult = %d\n", error);
    CGcfResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_RestoreFactorySettings(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SetRingtone(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSetRingtone);
    trace.info("CSGTelDevPhoneApi::HandleResp_SetRingtone(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SetRingtone(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SS_CallWaiting(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSSCallWaiting);
    trace.info("CSGTelDevPhoneApi::HandleResp_SS_CallWaiting(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SS_CallWaiting(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SS_CLIR(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSSCLIR);
    trace.info("CSGTelDevPhoneApi::HandleResp_SS_CLIR(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SS_CLIR(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_FacilityLock(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceFacilityLock);
    trace.info("CSGTelDevPhoneApi::HandleResp_FacilityLock(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_FacilityLock(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SS_CallForward(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSSCallForward);
    trace.info("CSGTelDevPhoneApi::HandleResp_SS_CallForward(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SS_CallForward(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_Unlock(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceUnlock);
    trace.info("CSGTelDevPhoneApi::HandleResp_Unlock(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_Unlock(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SetMuteState(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSetMuteState);
    trace.info("CSGTelDevPhoneApi::HandleResp_SetMuteState(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SetMuteState(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SetDriverMode(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSetDriverMode);
    trace.info("CSGTelDevPhoneApi::HandleResp_SetDriverMode(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SetDriverMode(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_WriteProductionData(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceWriteProductionData);
    trace.info("CSGTelDevPhoneApi::HandleResp_WriteProductionData(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_WriteProductionData(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleResp_SetHandsfree(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSetHandsfree);
    trace.info("CSGTelDevPhoneApi::HandleResp_SetHandsfree(): GcfResult = %d\n", error);
    CGcfSetRingtoneResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SetHandsfree(result.value(), error, context);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvLocalSimstate(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvLocalSimstate);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvLocalSimstate()");
    int error = 0;
    CGcfLocalSimState localSimState;
    if (!message->getEnum("local_sim_state", &localSimState))
        error = 1;
    Evnt_PhoneEvLocalSimstate(localSimState.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_NetAccessEvNadStatus(CGcfMessage *message)
{
    CHBTrace trace(&traceNetAccessEvNadStatus);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_NetAccessEvNadStatus()");
    int error = 0;
    CGcfStatus status;
    if (!message->getEnum("status", &status))
        error = 1;
    Evnt_NetAccessEvNadStatus(status.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvTempstate(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvTempstate);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvTempstate()");
    int error = 0;
    CGcfTempState tempState;
    if (!message->getEnum("temp_state", &tempState))
        error = 1;
    Evnt_PhoneEvTempstate(tempState.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvReleasecauseExt(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvReleasecauseExt);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvReleasecauseExt()");
    int error = 0;
    CGcfReleaseCause releaseCause;
    if (!message->getEnum("release_cause", &releaseCause))
        error = 1;
    Evnt_PhoneEvReleasecauseExt(releaseCause.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvClip(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvClip);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvClip()");
    int error = 0;
    CGcfPhoneEvClipStatus status;
    if (!message->getEnum("status", &status))
        error = 1;
    Evnt_PhoneEvClip(status.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvColp(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvColp);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvColp()");
    int error = 0;
    CGcfPhoneEvClipStatus status;
    if (!message->getEnum("status", &status))
        error = 1;
    Evnt_PhoneEvColp(status.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvColr(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvColr);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvColr()");
    int error = 0;
    CGcfPhoneEvClipStatus status;
    if (!message->getEnum("status", &status))
        error = 1;
    Evnt_PhoneEvColr(status.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvMobilestandard(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvMobilestandard);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvMobilestandard()");
    int error = 0;
    CGcfMobileStandard mobileStandard;
    if (!message->getEnum("mobile_standard", &mobileStandard))
        error = 1;
    Evnt_PhoneEvMobilestandard(mobileStandard.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvMuteState(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvMuteState);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvMuteState()");
    int error = 0;
    CGcfMuteState muteState;
    if (!message->getEnum("mute_state", &muteState))
        error = 1;
    Evnt_PhoneEvMuteState(muteState.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvRegisterstate(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvRegisterstate);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvRegisterstate()");
    int error = 0;
    CGcfRegisterState registerState;
    if (!message->getEnum("register_state", &registerState))
        error = 1;
    Evnt_PhoneEvRegisterstate(registerState.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvHandsfree(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvHandsfree);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvHandsfree()");
    int error = 0;
    CGcfMode mode;
    if (!message->getEnum("mode", &mode))
        error = 1;
    Evnt_PhoneEvHandsfree(mode.value(), error);
}

void CSGTelDevPhoneApi::HandleEvnt_PhoneEvSupportedFeatures(CGcfMessage *message)
{
    CHBTrace trace(&tracePhoneEvSupportedFeatures);
    trace.info("CSGTelDevPhoneApi::HandleEvnt_PhoneEvSupportedFeatures()");
    int error = 0;
    CGcfFeatureList featureList;
    if (!message->getIdentList("feature_list", &featureList))
        error = 1;
    Evnt_PhoneEvSupportedFeatures(featureList.value(), error);
}
