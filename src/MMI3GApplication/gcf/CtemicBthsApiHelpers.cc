/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CtemicBthsParamC1Ei=0x08fd14c4 _Znwj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

class CtemicBthsParam {
public:
    CtemicBthsParam(int value);

private:
    char m_data[8];
};

class CtemicBthsSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual int deliverSlot20(CtemicBthsParam *param);
    virtual int deliverSlot21(CtemicBthsParam *param);
    virtual int deliverSlot22(CtemicBthsParam *param);
    virtual int deliverSlot23(CtemicBthsParam *param);
    virtual int deliverSlot24(CtemicBthsParam *param);
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int deliverSlot29(CtemicBthsParam *param);
};

typedef void *(*BthsCreateFn)(void *, int);
typedef int (*BthsSendFn)(void *, void **);

void *operator new(unsigned int) throw();
int gcfAddIntParam(void *handle, const char *name, int value) __asm__("FUN_08049964");
int gcfAddStrParam(void *handle, const char *name, int value) __asm__("FUN_0804ac34");
extern const CHBTraceInfo traceBthsSend1 __asm__("d_09d7881c");
extern const char sBthsNull1[] __asm__("s_09963238");
extern const char sBthsFail1[] __asm__("s_0996326c");
extern const CHBTraceInfo traceBthsSend2 __asm__("d_09d78900");
extern const char sBthsNull2[] __asm__("s_099632ac");
extern const char sBthsFail2[] __asm__("s_099632dc");
extern const CHBTraceInfo traceBthsSend3 __asm__("d_09d788f4");
extern const char sBthsNull3[] __asm__("s_0996331c");
extern const char sBthsFail3[] __asm__("s_09963350");
extern const CHBTraceInfo traceBthsSend4 __asm__("d_09d788ac");
extern const char sBthsNull4[] __asm__("s_09963450");
extern const char sBthsFail4[] __asm__("s_09963480");
extern const CHBTraceInfo traceBthsSend5 __asm__("d_09d788a0");
extern const char sBthsNull5[] __asm__("s_09963584");
extern const char sBthsFail5[] __asm__("s_099635b8");
extern const CHBTraceInfo traceBthsSend6 __asm__("d_09d788b8");
extern const char sBthsNull6[] __asm__("s_0996369c");
extern const char sBthsFail6[] __asm__("s_099636cc");
extern const char sBthsArg_0[] __asm__("s_09962cf8");
extern const char sBthsKey_1[] __asm__("s_099627d4");
extern const char sBthsErr_2[] __asm__("s_09962d6c");
extern int g_bthsTable_3[] __asm__("d_09a5cb10");
extern const CHBTraceInfo traceBthsCall1 __asm__("d_09d787d4");
extern const char sBthsArg_4[] __asm__("s_09962618");
extern const char sBthsErr_5[] __asm__("s_09963bec");
extern const CHBTraceInfo traceBthsCall2 __asm__("d_09d78d38");
extern const char sBthsErr_6[] __asm__("s_09963c98");
extern const CHBTraceInfo traceBthsCall3 __asm__("d_09d78d20");
extern const char sBthsArg_7[] __asm__("s_09964924");
extern const char sBthsErr_8[] __asm__("s_09964930");
extern const CHBTraceInfo traceBthsCall4 __asm__("d_09d7884c");
extern const char sBthsErr_9[] __asm__("s_09964c18");
extern const CHBTraceInfo traceBthsCall5 __asm__("d_09d78b10");
extern const char sBthsArg_10[] __asm__("s_09968adc");
extern const char sBthsErr_11[] __asm__("s_09968ae4");
extern const CHBTraceInfo traceBthsCall6 __asm__("d_09d783c0");

class CtemicBthsApiHelper {
public:
    void sendParam1(CtemicBthsSink *sink, int value) __asm__("FUN_08fbfa90");
    void sendParam2(CtemicBthsSink *sink, int value) __asm__("FUN_08fbfb78");
    void sendParam3(CtemicBthsSink *sink, int value) __asm__("FUN_08fbfc60");
    void sendParam4(CtemicBthsSink *sink, int value) __asm__("FUN_08fbfe60");
    void sendParam5(CtemicBthsSink *sink, int value) __asm__("FUN_08fc0024");
    void sendParam6(CtemicBthsSink *sink, int value) __asm__("FUN_08fc01d8");
    int invokeIndexed1(int value, int index, int key) __asm__("FUN_08fbf664");
    int invokeIndexed2(int value, int index, int key) __asm__("FUN_08fc0938");
    int invokeIndexed3(int value, int index, int key) __asm__("FUN_08fc0af8");
    int invokeIndexed4(int value, int index, int key) __asm__("FUN_08fc1dfc");
    int invokeIndexed5(int value, int index, int key) __asm__("FUN_08fc28a4");
    int invokeIndexed6(int value, int index, int key) __asm__("FUN_08fca7ec");
};

void CtemicBthsApiHelper::sendParam1(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend1);
    if (sink) {
        if (!value)
            trace.error(sBthsNull1);
        else if (sink->deliverSlot29(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail1);
    }
}
void CtemicBthsApiHelper::sendParam2(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend2);
    if (sink) {
        if (!value)
            trace.error(sBthsNull2);
        else if (sink->deliverSlot20(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail2);
    }
}
void CtemicBthsApiHelper::sendParam3(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend3);
    if (sink) {
        if (!value)
            trace.error(sBthsNull3);
        else if (sink->deliverSlot21(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail3);
    }
}
void CtemicBthsApiHelper::sendParam4(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend4);
    if (sink) {
        if (!value)
            trace.error(sBthsNull4);
        else if (sink->deliverSlot22(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail4);
    }
}
void CtemicBthsApiHelper::sendParam5(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend5);
    if (sink) {
        if (!value)
            trace.error(sBthsNull5);
        else if (sink->deliverSlot24(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail5);
    }
}
void CtemicBthsApiHelper::sendParam6(CtemicBthsSink *sink, int value)
{
    CHBTrace trace(&traceBthsSend6);
    if (sink) {
        if (!value)
            trace.error(sBthsNull6);
        else if (sink->deliverSlot23(new CtemicBthsParam(value)) != 1)
            trace.error(sBthsFail6);
    }
}
int CtemicBthsApiHelper::invokeIndexed1(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall1);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_0, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_2);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
int CtemicBthsApiHelper::invokeIndexed2(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall2);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_4, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_5);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
int CtemicBthsApiHelper::invokeIndexed3(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall3);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_4, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_6);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
int CtemicBthsApiHelper::invokeIndexed4(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall4);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_7, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_8);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
int CtemicBthsApiHelper::invokeIndexed5(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall5);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_4, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_9);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
int CtemicBthsApiHelper::invokeIndexed6(int value, int index, int key)
{
    void *handle = 0;
    CHBTrace trace(&traceBthsCall6);
    handle = (*(BthsCreateFn *)(*(char **)this + 708))(this, key);
    if (handle) {
        if (gcfAddIntParam(handle, sBthsArg_10, value) || gcfAddStrParam(handle, sBthsKey_1, g_bthsTable_3[index]))
            trace.error(sBthsErr_11);
        else
            return (*(BthsSendFn *)(*(char **)this + 712))(this, &handle);
    }
    (*(BthsSendFn *)(*(char **)this + 716))(this, &handle);
    return 0;
}
