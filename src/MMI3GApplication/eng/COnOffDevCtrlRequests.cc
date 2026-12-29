/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kOnOffVcallA_Trace __asm__("d_09ce2c98");
extern const char kMsgOnOffVcallA[] __asm__("s_0959d840");
extern const CHBTraceInfo kOnOffVcallB_Trace __asm__("d_09ce2bc0");
extern const char kMsgOnOffVcallB[] __asm__("s_0959d894");
extern const CHBTraceInfo kOnOffVcallC_Trace __asm__("d_09ce2c80");
extern const char kMsgOnOffVcallC[] __asm__("s_0959d8c0");

extern const CHBTraceInfo kOnOffStateA_Trace __asm__("d_09ce2c2c");
extern const char kMsgOnOffStateA[] __asm__("s_0959d7e8");
extern const CHBTraceInfo kOnOffStateB_Trace __asm__("d_09ce2c20");
extern const char kMsgOnOffStateB[] __asm__("s_0959d814");

void onOffSendTransition(char *self, int state) __asm__("FUN_085fe5d8");

class COnOffDevCtrl {
public:
    void forwardRequestA(int *arg) __asm__("FUN_085ff3e4");
    void forwardRequestB(int *arg) __asm__("FUN_085ff528");
    void forwardRequestC(int *arg) __asm__("FUN_085ff58c");
    void requestToggleStateA(int *enabled) __asm__("FUN_085ff304");
    void requestToggleStateB(int *enabled) __asm__("FUN_085ff374");
};

void COnOffDevCtrl::forwardRequestA(int *arg)
{
    CHBTrace trace(&kOnOffVcallA_Trace);
    trace.info(kMsgOnOffVcallA, *arg);
    char *o = (char *)this + 20;
    (*(void (**)(char *, int *))(*(char **)o + 32))(o, arg);
}

void COnOffDevCtrl::forwardRequestB(int *arg)
{
    CHBTrace trace(&kOnOffVcallB_Trace);
    trace.info(kMsgOnOffVcallB, *arg);
    char *o = (char *)this + 20;
    (*(void (**)(char *, int *))(*(char **)o + 56))(o, arg);
}

void COnOffDevCtrl::forwardRequestC(int *arg)
{
    CHBTrace trace(&kOnOffVcallC_Trace);
    trace.info(kMsgOnOffVcallC, *arg);
    char *o = (char *)this + 20;
    (*(void (**)(char *, int *))(*(char **)o + 60))(o, arg);
}

void COnOffDevCtrl::requestToggleStateA(int *enabled)
{
    CHBTrace trace(&kOnOffStateA_Trace);
    trace.info(kMsgOnOffStateA, *enabled);
    if (*enabled)
        onOffSendTransition((char *)this, 9);
    else
        onOffSendTransition((char *)this, 10);
}

void COnOffDevCtrl::requestToggleStateB(int *enabled)
{
    CHBTrace trace(&kOnOffStateB_Trace);
    trace.info(kMsgOnOffStateB, *enabled);
    if (*enabled)
        onOffSendTransition((char *)this, 11);
    else
        onOffSendTransition((char *)this, 10);
}
