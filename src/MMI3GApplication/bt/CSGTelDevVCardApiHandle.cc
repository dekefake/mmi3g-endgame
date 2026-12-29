/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSGTelDevVCardResultC1Ev=0x0849fdd8 _ZN20CSGTelDevVCardResultD1Ev=0x0849fe00 _ZN18CSGTelDevVCardInfoC1Ev=0x084a00dc _ZN18CSGTelDevVCardInfoD1Ev=0x084a0104 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

class CSGTelDevVCardResult : public CGcfEnum {
public:
    CSGTelDevVCardResult();
    virtual ~CSGTelDevVCardResult();
    int value() const __asm__("FUN_0849fe20");

private:
    int m_4[2];
};

class CSGTelDevVCardInfo : public CGcfEnum {
public:
    CSGTelDevVCardInfo();
    virtual ~CSGTelDevVCardInfo();
    int value() const __asm__("FUN_084a0124");

private:
    int m_4[2];
};

class CSGTelDevVCardApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Resp_GetAvailableStorage(const int &deviceId, const int &result, int status, int cookie);
    virtual void s7();
    virtual void Evnt_VcardReceived(const int &count, int status);
    virtual void Evnt_VcardImportCompleted(const int &info, const int &nOfVcards, const int &nOfUnknown, int status);
    virtual void Evnt_VcardSent(const int &count, int status);
    void HandleResp_GetAvailableStorage(CGcfMessage *message, int status, int cookie) __asm__("FUN_0849fedc");
    void HandleEvnt_VcardReceived(CGcfMessage *message) __asm__("FUN_084a0064");
    void HandleEvnt_VcardImportCompleted(CGcfMessage *message) __asm__("FUN_084a0134");
    void HandleEvnt_VcardSent(CGcfMessage *message) __asm__("FUN_084a0224");
};

extern const CHBTraceInfo traceRespGetAvailableStorage __asm__("d_09cddadc");
extern const char textRespGetAvailableStorage[] __asm__("s_0952c280");
extern const CHBTraceInfo traceEvntVcardReceived __asm__("d_09cddab8");
extern const char textEvntVcardReceived[] __asm__("s_0952c30c");
extern const CHBTraceInfo traceEvntVcardImportCompleted __asm__("d_09cddaac");
extern const char textEvntVcardImportCompleted[] __asm__("s_0952c344");
extern const CHBTraceInfo traceEvntVcardSent __asm__("d_09cddaa0");
extern const char textEvntVcardSent[] __asm__("s_0952c3a0");
extern const char nameDeviceId[] __asm__("s_0952c2c8");
extern const char nameResult[] __asm__("s_0952c278");
extern const char nameCount[] __asm__("s_0952c33c");
extern const char nameInfo[] __asm__("s_0952c37c");
extern const char nameNOfVcards[] __asm__("s_0952c384");
extern const char nameNOfUnknown[] __asm__("s_0952c390");

void CSGTelDevVCardApi::HandleResp_GetAvailableStorage(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetAvailableStorage);
    trace.info(textRespGetAvailableStorage, status);
    int deviceId = 0;
    CSGTelDevVCardResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetAvailableStorage(deviceId, result.value(), status, cookie);
}

void CSGTelDevVCardApi::HandleEvnt_VcardReceived(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntVcardReceived);
    trace.info(textEvntVcardReceived);
    int status = 0;
    int count = 0;
    bool ok = true;
    ok = ok && message->getInt(nameCount, &count);
    if (!ok)
        status = 1;
    Evnt_VcardReceived(count, status);
}

void CSGTelDevVCardApi::HandleEvnt_VcardImportCompleted(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntVcardImportCompleted);
    trace.info(textEvntVcardImportCompleted);
    int status = 0;
    CSGTelDevVCardInfo info;
    int nOfVcards = 0;
    int nOfUnknown = 0;
    bool ok = true;
    ok = ok && message->getEnum(nameInfo, &info);
    ok = ok && message->getInt(nameNOfVcards, &nOfVcards);
    ok = ok && message->getInt(nameNOfUnknown, &nOfUnknown);
    if (!ok)
        status = 1;
    Evnt_VcardImportCompleted(info.value(), nOfVcards, nOfUnknown, status);
}

void CSGTelDevVCardApi::HandleEvnt_VcardSent(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntVcardSent);
    trace.info(textEvntVcardSent);
    int status = 0;
    int count = 0;
    bool ok = true;
    ok = ok && message->getInt(nameCount, &count);
    if (!ok)
        status = 1;
    Evnt_VcardSent(count, status);
}
