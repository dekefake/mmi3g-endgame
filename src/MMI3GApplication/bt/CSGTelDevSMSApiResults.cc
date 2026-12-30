/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CGcfResultC1Ev=0x084a19f8 _ZN10CGcfResultD1Ev=0x084a1a20 _ZN21CGcfAvailabilityStateC1Ev=0x084a2200 _ZN21CGcfAvailabilityStateD1Ev=0x084a2228 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CGcfStateC1Ev=0x084a20b0 _ZN9CGcfStateD1Ev=0x084a20d8 .LC0=0x0952cdc4 .LC1=0x0952ce00 .LC2=0x0952ce4c .LC3=0x0952ced4 .LC4=0x0952cfd8 .LC5=0x0952d008 .LC6=0x0952d060 .LC7=0x0952cfd0 */
#include "CHBTrace.h"

class CGcfEnum {
private:
    int m_0[3];
};

class CGcfMessage {
public:
    int getEnum(const char *name, CGcfEnum *value) __asm__("FUN_08f71230");
};

class CGcfResult : public CGcfEnum {
public:
    CGcfResult();
    ~CGcfResult();
    int value() const __asm__("FUN_084a1a40");
};

class CGcfAvailabilityState : public CGcfEnum {
public:
    CGcfAvailabilityState();
    ~CGcfAvailabilityState();
    int value() const __asm__("FUN_084a2248");
};

class CGcfState : public CGcfEnum {
public:
    CGcfState();
    ~CGcfState();
    int value() const __asm__("FUN_084a20f8");
};

class CSGTelDevSMSApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Resp_SetDevGroup(const int &result, int error, int context);
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void Resp_Write(const int &result, int error, int context);
    virtual void s13();
    virtual void Resp_DeleteEntry(const int &result, int error, int context);
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void Evnt_SmsAvailability(const int &availabilityState, int error);
    virtual void s19();
    virtual void Evnt_SmsMemstate(const int &state, int error);

    void HandleResp_SetDevGroup(CGcfMessage *message, int error, int context) __asm__("FUN_084a1a50");
    void HandleResp_Write(CGcfMessage *message, int error, int context) __asm__("FUN_084a1bd8");
    void HandleResp_DeleteEntry(CGcfMessage *message, int error, int context) __asm__("FUN_084a1e40");
    void HandleEvnt_SmsAvailability(CGcfMessage *message) __asm__("FUN_084a2258");
    void HandleEvnt_SmsMemstate(CGcfMessage *message) __asm__("FUN_084a23f8");
};

extern const CHBTraceInfo traceSetDevGroup __asm__("d_09cddc5c");
extern const CHBTraceInfo traceWrite __asm__("d_09cddbb4");
extern const CHBTraceInfo traceDeleteEntry __asm__("d_09cddb84");
extern const CHBTraceInfo traceSmsAvailability __asm__("d_09cddb30");
extern const CHBTraceInfo traceSmsMemstate __asm__("d_09cddb18");

void CSGTelDevSMSApi::HandleResp_SetDevGroup(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceSetDevGroup);
    trace.info("CSGTelDevSMSApi::HandleResp_SetDevGroup(): GcfResult = %d\n", error);
    CGcfResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_SetDevGroup(result.value(), error, context);
}

void CSGTelDevSMSApi::HandleResp_Write(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceWrite);
    trace.info("CSGTelDevSMSApi::HandleResp_Write(): GcfResult = %d\n", error);
    CGcfResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_Write(result.value(), error, context);
}

void CSGTelDevSMSApi::HandleResp_DeleteEntry(CGcfMessage *message, int error, int context)
{
    CHBTrace trace(&traceDeleteEntry);
    trace.info("CSGTelDevSMSApi::HandleResp_DeleteEntry(): GcfResult = %d\n", error);
    CGcfResult result;
    if (error == 0 && !message->getEnum("result", &result))
        error = 1;
    Resp_DeleteEntry(result.value(), error, context);
}

void CSGTelDevSMSApi::HandleEvnt_SmsAvailability(CGcfMessage *message)
{
    CHBTrace trace(&traceSmsAvailability);
    trace.info("CSGTelDevSMSApi::HandleEvnt_SmsAvailability()");
    int error = 0;
    CGcfAvailabilityState availabilityState;
    if (!message->getEnum("availability_state", &availabilityState))
        error = 1;
    Evnt_SmsAvailability(availabilityState.value(), error);
}

void CSGTelDevSMSApi::HandleEvnt_SmsMemstate(CGcfMessage *message)
{
    CHBTrace trace(&traceSmsMemstate);
    trace.info("CSGTelDevSMSApi::HandleEvnt_SmsMemstate()");
    int error = 0;
    CGcfState state;
    if (!message->getEnum("state", &state))
        error = 1;
    Evnt_SmsMemstate(state.value(), error);
}
