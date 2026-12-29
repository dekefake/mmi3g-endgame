/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN20CSGTextToSpeechErrorC1Ev=0x084878b0 _ZN20CSGTextToSpeechErrorD1Ev=0x084878d8 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

class CSGTextToSpeechError : public CGcfEnum {
public:
    CSGTextToSpeechError();
    virtual ~CSGTextToSpeechError();
    int value() const __asm__("FUN_084878f8");

private:
    int m_4[2];
};

class CSGTextToSpeechApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void Resp_prompt_TTSGetParamDomain(const int &error, const CHBString &ttsValue, int status, int cookie);
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void Resp_prompt_PlayTTSDomainPrepare(const int &error, const int &handle, int status, int cookie);
    void HandleResp_prompt_TTSGetParamDomain(CGcfMessage *message, int status, int cookie) __asm__("FUN_08487b2c");
    void HandleResp_prompt_PlayTTSDomainPrepare(CGcfMessage *message, int status, int cookie) __asm__("FUN_08487e3c");
};

extern const CHBTraceInfo traceRespPromptTTSGetParamDomain __asm__("d_09cdcf44");
extern const char textRespPromptTTSGetParamDomain[] __asm__("s_09522854");
extern const CHBTraceInfo traceRespPromptPlayTTSDomainPrepare __asm__("d_09cdcee4");
extern const char textRespPromptPlayTTSDomainPrepare[] __asm__("s_09522a00");
extern const char nameTtsgetparamdomainError[] __asm__("s_095228a0");
extern const char nameTtsValue[] __asm__("s_095228b8");
extern const char namePlayttsdomainprepareError[] __asm__("s_09522a50");
extern const char nameHandle[] __asm__("s_09522a6c");

void CSGTextToSpeechApi::HandleResp_prompt_TTSGetParamDomain(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespPromptTTSGetParamDomain);
    trace.info(textRespPromptTTSGetParamDomain, status);
    CSGTextToSpeechError error;
    CHBString ttsValue;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameTtsgetparamdomainError, &error);
        ok = ok && message->getString(nameTtsValue, &ttsValue);
        if (!ok)
            status = 1;
    }
    Resp_prompt_TTSGetParamDomain(error.value(), ttsValue, status, cookie);
}

void CSGTextToSpeechApi::HandleResp_prompt_PlayTTSDomainPrepare(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespPromptPlayTTSDomainPrepare);
    trace.info(textRespPromptPlayTTSDomainPrepare, status);
    CSGTextToSpeechError error;
    int handle = 0;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(namePlayttsdomainprepareError, &error);
        ok = ok && message->getInt(nameHandle, &handle);
        if (!ok)
            status = 1;
    }
    Resp_prompt_PlayTTSDomainPrepare(error.value(), handle, status, cookie);
}
