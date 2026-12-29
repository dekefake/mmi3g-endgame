/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 _ZN21CSGTelDevDialUpResultC1Ev=0x0849ec5c _ZN21CSGTelDevDialUpResultD1Ev=0x0849ec84 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

class CSGTelDevDialUpResult : public CGcfEnum {
public:
    CSGTelDevDialUpResult();
    virtual ~CSGTelDevDialUpResult();
    int value() const __asm__("FUN_0849eca4");

private:
    int m_4[2];
};

class CSGTelDevDialUpApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void Resp_GetGPRSContext(const CHBList<int> &cid, const CHBList<CHBString> &pdpType, const CHBList<CHBString> &apn, const CHBList<CHBString> &pdpAddr, const CHBList<int> &dComp, const CHBList<int> &hComp, const int &result, int status, int cookie);
    void HandleResp_GetGPRSContext(CGcfMessage *message, int status, int cookie) __asm__("FUN_0849f298");
};

extern const CHBTraceInfo traceRespGetGPRSContext __asm__("d_09cdda34");
extern const char textRespGetGPRSContext[] __asm__("s_0952bc88");
extern const char nameCid[] __asm__("s_0952bccc");
extern const char namePdpType[] __asm__("s_0952bcd0");
extern const char nameApn[] __asm__("d_0952bc18");
extern const char namePdpAddr[] __asm__("s_0952bcdc");
extern const char nameDComp[] __asm__("s_0952bce8");
extern const char nameHComp[] __asm__("s_0952bcf0");
extern const char nameResult[] __asm__("s_0952baa4");

void CSGTelDevDialUpApi::HandleResp_GetGPRSContext(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetGPRSContext);
    trace.info(textRespGetGPRSContext, status);
    CHBList<int> cid;
    CHBList<CHBString> pdpType;
    CHBList<CHBString> apn;
    CHBList<CHBString> pdpAddr;
    CHBList<int> dComp;
    CHBList<int> hComp;
    CSGTelDevDialUpResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameCid, &cid);
        ok = ok && message->getStringList(namePdpType, &pdpType);
        ok = ok && message->getStringList(nameApn, &apn);
        ok = ok && message->getStringList(namePdpAddr, &pdpAddr);
        ok = ok && message->getIntList(nameDComp, &dComp);
        ok = ok && message->getIntList(nameHComp, &hComp);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetGPRSContext(cid, pdpType, apn, pdpAddr, dComp, hComp, result.value(), status, cookie);
}
