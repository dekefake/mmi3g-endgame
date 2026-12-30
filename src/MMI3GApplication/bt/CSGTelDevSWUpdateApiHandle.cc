/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSGTelDevSWUpdateSuccessC1Ev=0x084bc578 _ZN24CSGTelDevSWUpdateSuccessD1Ev=0x084bc5a0 _ZN23CSGTelDevSWUpdateResultC1Ev=0x084bc3c8 _ZN23CSGTelDevSWUpdateResultD1Ev=0x084bc3f0 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

class CSGTelDevSWUpdateSuccess : public CGcfEnum {
public:
    CSGTelDevSWUpdateSuccess();
    virtual ~CSGTelDevSWUpdateSuccess();
    int value() const __asm__("FUN_084bc5c0");

private:
    int m_4[2];
};

class CSGTelDevSWUpdateResult : public CGcfEnum {
public:
    CSGTelDevSWUpdateResult();
    virtual ~CSGTelDevSWUpdateResult();
    int value() const __asm__("FUN_084bc410");

private:
    int m_4[2];
};

class CSGTelDevSWUpdateApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Resp_FinishUpdate(const int &success, const int &result, int status, int cookie);
    void HandleResp_FinishUpdate(CGcfMessage *message, int status, int cookie) __asm__("FUN_084bc5d0");
};

extern const CHBTraceInfo traceRespFinishUpdate __asm__("d_09cde250");
extern const char textRespFinishUpdate[] __asm__("s_0953773c");
extern const char nameSuccess[] __asm__("s_09537780");
extern const char nameResult[] __asm__("s_095376f4");

void CSGTelDevSWUpdateApi::HandleResp_FinishUpdate(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespFinishUpdate);
    trace.info(textRespFinishUpdate, status);
    CSGTelDevSWUpdateSuccess success;
    CSGTelDevSWUpdateResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameSuccess, &success);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_FinishUpdate(success.value(), result.value(), status, cookie);
}
