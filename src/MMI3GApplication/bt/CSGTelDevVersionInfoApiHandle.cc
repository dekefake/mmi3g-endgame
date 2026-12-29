/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN26CSGTelDevVersionInfoResultC1Ev=0x084a6af8 _ZN26CSGTelDevVersionInfoResultD1Ev=0x084a6b20 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

class CSGTelDevVersionInfoResult : public CGcfEnum {
public:
    CSGTelDevVersionInfoResult();
    virtual ~CSGTelDevVersionInfoResult();
    int value() const __asm__("FUN_084a6b40");

private:
    int m_4[2];
};

class CSGTelDevVersionInfoApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void Resp_GetHWVersion(const CHBString &swVersion, const CHBString &hwVersion, const int &result, int status, int cookie);
    void HandleResp_GetHWVersion(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a6b50");
};

extern const CHBTraceInfo traceRespGetHWVersion __asm__("d_09cddc80");
extern const char textRespGetHWVersion[] __asm__("s_0952e28c");
extern const char nameSwVersion[] __asm__("s_0952e2d0");
extern const char nameHwVersion[] __asm__("s_0952e2dc");
extern const char nameResult[] __asm__("s_0952e2e8");

void CSGTelDevVersionInfoApi::HandleResp_GetHWVersion(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetHWVersion);
    trace.info(textRespGetHWVersion, status);
    CHBString swVersion;
    CHBString hwVersion;
    CSGTelDevVersionInfoResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameSwVersion, &swVersion);
        ok = ok && message->getString(nameHwVersion, &hwVersion);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetHWVersion(swVersion, hwVersion, result.value(), status, cookie);
}
