/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CTelephonyResultC1Ev=0x0898fe18 _ZN16CTelephonyResultC1ERKS_=0x089906cc _ZN16CTelephonyResultD1Ev=0x089901f4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CTelephonyResult {
    char m_data[16];
    CTelephonyResult();
    CTelephonyResult(const CTelephonyResult &);
    ~CTelephonyResult();
    void setCode(int *code) __asm__("FUN_08990dec");
};

int mapBusyError(char *self, int *err) __asm__("FUN_0898fc60");
int convertResultCode(char *self, int res, int reason) __asm__("FUN_0898fa7c");
void sendTelephonyResult(char *self, CTelephonyResult *res, int code) __asm__("FUN_08990850");

class CSPHTelephonyResultEmitter {
public:
    void onBusyError1(int err) __asm__("FUN_08990e08");
    void onBusyError2(int err) __asm__("FUN_089910b8");
    void onBusyError3(int err) __asm__("FUN_08991200");
    void onBusyError4(int err) __asm__("FUN_08991858");
    void onBusyError5(int err) __asm__("FUN_089919a0");
    void onBusyError6(int err) __asm__("FUN_08991ae8");
    void onResult1(int res, int reason) __asm__("FUN_08990eb0");
    void onResult2(int res, int reason) __asm__("FUN_08991160");
    void onResult3(int res, int reason) __asm__("FUN_089912a8");
    void onResult4(int res, int reason) __asm__("FUN_08991548");
    void onResult5(int res, int reason) __asm__("FUN_08991680");
    void onResult6(int res, int reason) __asm__("FUN_089917b8");
    void onResult7(int res, int reason) __asm__("FUN_08991900");
    void onResult8(int res, int reason) __asm__("FUN_08991a48");
    void onResult9(int res, int reason) __asm__("FUN_08991b90");
    void onResult10(int res, int reason) __asm__("FUN_08991e60");
};

extern const CHBTraceInfo kTelBusyTrace1 __asm__("d_09d06c6c");
extern const char kTelBusyMsg1[] __asm__("s_0970138c");
void CSPHTelephonyResultEmitter::onBusyError1(int err)
{
    CHBTrace trace(&kTelBusyTrace1);
    trace.info(kTelBusyMsg1, err);
    CTelephonyResult x;
    int k = 7;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelBusyTrace2 __asm__("d_09d06c84");
extern const char kTelBusyMsg2[] __asm__("s_097013ec");
void CSPHTelephonyResultEmitter::onBusyError2(int err)
{
    CHBTrace trace(&kTelBusyTrace2);
    trace.info(kTelBusyMsg2, err);
    CTelephonyResult x;
    int k = 4;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelBusyTrace3 __asm__("d_09d06c90");
extern const char kTelBusyMsg3[] __asm__("s_0970141c");
void CSPHTelephonyResultEmitter::onBusyError3(int err)
{
    CHBTrace trace(&kTelBusyTrace3);
    trace.info(kTelBusyMsg3, err);
    CTelephonyResult x;
    int k = 6;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelBusyTrace4 __asm__("d_09d06ccc");
extern const char kTelBusyMsg4[] __asm__("s_0970147c");
void CSPHTelephonyResultEmitter::onBusyError4(int err)
{
    CHBTrace trace(&kTelBusyTrace4);
    trace.info(kTelBusyMsg4, err);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelBusyTrace5 __asm__("d_09d06cd8");
extern const char kTelBusyMsg5[] __asm__("s_097014a8");
void CSPHTelephonyResultEmitter::onBusyError5(int err)
{
    CHBTrace trace(&kTelBusyTrace5);
    trace.info(kTelBusyMsg5, err);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelBusyTrace6 __asm__("d_09d06ce4");
extern const char kTelBusyMsg6[] __asm__("s_097014d0");
void CSPHTelephonyResultEmitter::onBusyError6(int err)
{
    CHBTrace trace(&kTelBusyTrace6);
    trace.info(kTelBusyMsg6, err);
    CTelephonyResult x;
    int k = 3;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, mapBusyError((char *)this, &err));
}

extern const CHBTraceInfo kTelResTrace1 __asm__("d_09d06d8c");
void CSPHTelephonyResultEmitter::onResult1(int res, int reason)
{
    CHBTrace trace(&kTelResTrace1);
    CTelephonyResult x;
    int k = 7;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace2 __asm__("d_09d06da4");
void CSPHTelephonyResultEmitter::onResult2(int res, int reason)
{
    CHBTrace trace(&kTelResTrace2);
    CTelephonyResult x;
    int k = 4;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace3 __asm__("d_09d06db0");
void CSPHTelephonyResultEmitter::onResult3(int res, int reason)
{
    CHBTrace trace(&kTelResTrace3);
    CTelephonyResult x;
    int k = 6;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace4 __asm__("d_09d06dc8");
void CSPHTelephonyResultEmitter::onResult4(int res, int reason)
{
    CHBTrace trace(&kTelResTrace4);
    CTelephonyResult x;
    int k = 4;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace5 __asm__("d_09d06dd4");
void CSPHTelephonyResultEmitter::onResult5(int res, int reason)
{
    CHBTrace trace(&kTelResTrace5);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace6 __asm__("d_09d06de0");
void CSPHTelephonyResultEmitter::onResult6(int res, int reason)
{
    CHBTrace trace(&kTelResTrace6);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace7 __asm__("d_09d06dec");
void CSPHTelephonyResultEmitter::onResult7(int res, int reason)
{
    CHBTrace trace(&kTelResTrace7);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace8 __asm__("d_09d06df8");
void CSPHTelephonyResultEmitter::onResult8(int res, int reason)
{
    CHBTrace trace(&kTelResTrace8);
    CTelephonyResult x;
    int k = 5;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace9 __asm__("d_09d06e04");
void CSPHTelephonyResultEmitter::onResult9(int res, int reason)
{
    CHBTrace trace(&kTelResTrace9);
    CTelephonyResult x;
    int k = 3;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}

extern const CHBTraceInfo kTelResTrace10 __asm__("d_09d06e40");
void CSPHTelephonyResultEmitter::onResult10(int res, int reason)
{
    CHBTrace trace(&kTelResTrace10);
    CTelephonyResult x;
    int k = 4;
    x.setCode(&k);
    CTelephonyResult y(x);
    sendTelephonyResult((char *)this, &y, convertResultCode((char *)this, res, reason));
}
