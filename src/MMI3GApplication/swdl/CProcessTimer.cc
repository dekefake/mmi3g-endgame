/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CIntListD1Ev=0x080728e0 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CASWDLStringC1EPKv=0x08609af8 _ZN17CSWIllegalFscListD1Ev=0x0869bddc _ZN25CASWDLDigitalRightsThreadD0Ev=0x0869dfcc _ZN25CASWDLDigitalRightsThreadD1Ev=0x0869e060 _ZN18CAGetFFSDataTargetD1Ev=0x086e6554 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZTV25CASWDLDigitalRightsThread=0x095bf2ec */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CCOMReceiverStarter;
class CSWNfsMount;

class CIntList {
public:
    ~CIntList();
    void append(const int &) __asm__("FUN_0806dfe8");
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_pad[10];
};

class CSWIllegalFscList {
public:
    ~CSWIllegalFscList();
};

class CAGetFFSDataTarget {
public:
    ~CAGetFFSDataTarget();
};

class CASWDLDigitalRightsThread : public CHBWorkerThread {
public:
    virtual ~CASWDLDigitalRightsThread();

    CHBString m_string;
    CHBString m_string2;
    int m_pad;
    CIntList m_intList;
    int m_pad2[3];
    CSWIllegalFscList m_swIllegalFscList;
    int m_pad3[4];
    CAGetFFSDataTarget m_getFFSDataTarget;
};

class CASWDLProcessTimerEvent {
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
    virtual void v19(int);
    virtual void v20(int, int);
    virtual void v21();
    virtual void v22(int);
    virtual void v23(int, int);
    virtual void v24(int);
    virtual void v25(int);
    virtual void v26(int);
    virtual void v27(int, int);
    virtual void v28();
    virtual void v29(int);
    virtual void v30(int);
    virtual void v31(int);
    virtual void v32(int);
    void removeIds(int) __asm__("FUN_086a362c");
};

class CProcessTimer : public CASWDLProcessTimerEvent {
public:
    void stopTimeoutTimer(int value) __asm__("FUN_086a134c");
    void stopAllTimers(int value) __asm__("FUN_086a36a8");
};

class CSWDLITClient {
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30(int);
    void onFileClosed() __asm__("FUN_086ad6fc");
    void responseInvalidUpdate(int invalid, int) __asm__("FUN_086ad98c");

    int m_pad[50];
    int m_value;
    int m_pad2[18];
    int m_value2;
    int m_pad3[41];
    int m_value3;
};

class CSwdlTarget {
public:
    void startUpdate(int value, int value2) __asm__("FUN_086b172c");

    int m_pad[48];
    signed char m_flag;
    int m_value;
};

class CSwdlTargetBase {
public:
    void setReady(int) __asm__("FUN_086b2bd4");
};

class CSWDLBthsClient : public CSwdlTargetBase {
public:
    void helperB() __asm__("FUN_086b2e78");
};

class CASWDLString {
public:
    ~CASWDLString();
    CASWDLString(const void *);

    int m_pad[3];
};

class CSwdlFileOut {
public:
    int remove(const CASWDLString &) __asm__("FUN_086e4ed8");
};

class CASWDLSwEnabledEventData {
public:
    int m_pad;
    CIntList m_intList;
};

class CASWDLProcessTimerEventListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(int);
};

class CASWDLSourceData {
public:
    const int *m_value;
    CSWNfsMount *m_swNfsMount;
};

class CSwdlGpsClientData {
public:
    const int *m_value;
    int m_value2;
};

class CSwdlTargetData {
public:
    int m_pad[86];
    CSwdlFileOut m_swdlFileOut;
};

void callback() __asm__("FUN_086a681c");
void callback2() __asm__("FUN_086aac34");
void callback3() __asm__("FUN_086bceec");
extern const CHBTraceInfo traceDtorCASWDLDigitalRightsThread __asm__("d_09ce4964");
extern const CHBTraceInfo traceStopTimeoutTimer __asm__("d_09ce4a48");
extern const CHBTraceInfo traceStopAllTimers __asm__("d_09ce4ac0");
extern const CHBTraceInfo traceTrace __asm__("d_09ce4d20");
extern const CHBTraceInfo traceResponseInvalid __asm__("d_09ce4d50");
extern const CHBTraceInfo traceOnStartApplication __asm__("d_09ce4fac");
extern const CHBTraceInfo traceOnSystemFileOpened __asm__("d_09ce4ff4");
extern const char sSWDLProcTimer[] __asm__("s_095c0120");
extern const char sStopTimeoutTimer[] __asm__("s_095c01b0");
extern const char sStopAllTimers[] __asm__("s_095c075c");
extern const char sSWDLIT[] __asm__("s_095c32b8");
extern const char sCallRequestUpdateFinished[] __asm__("s_095c336c");
extern const char sResponseInvalid[] __asm__("s_095c33e0");
extern const char sHBpersistenceSWDLIOC[] __asm__("s_095cae50");

short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void handle2() __asm__("FUN_0869fcd8");
const int *handle4(const int &, int) __asm__("FUN_086a16a4");
CASWDLProcessTimerEventListener *const *handle3(const int &, int) __asm__("FUN_086a16dc");
int handle5(const int *) __asm__("FUN_086ad200");
void append(CASWDLSwEnabledEventData *swdlSwEnabledEventData, int value) __asm__("FUN_0869db7c");
int handle(int, const int &value, int value2, int &value3) __asm__("FUN_086a1b40");
short startMountThread(const int &value, CSWNfsMount *swNfsMount, const char *text) __asm__("FUN_086a67f4");
short startJobThread(const int &value, int value2, const char *text) __asm__("FUN_086aa648");
short startReceiver(CCOMReceiverStarter &comReceiverStarter, const char *text) __asm__("FUN_086bccf4");
void remove(CSwdlTargetData *swdlTargetData, const int &value, const int &value2) __asm__("FUN_086d4ddc");

void append(CASWDLSwEnabledEventData *swdlSwEnabledEventData, int value)
{
    swdlSwEnabledEventData->m_intList.append(value);
}

CASWDLDigitalRightsThread::~CASWDLDigitalRightsThread()
{
    CHBTrace trace(&traceDtorCASWDLDigitalRightsThread);
    handle2();
}

void CProcessTimer::stopTimeoutTimer(int value)
{
    CHBTrace trace(&traceStopTimeoutTimer);
    trace.info(sStopTimeoutTimer, sSWDLProcTimer);
    v25(value);
    v27(value, 0);
    v29(value);
}

int handle(int, const int &value, int value2, int &value3)
{
    for (int i = 0; i < value; i++) {
        CASWDLProcessTimerEventListener *swdlProcessTimerEventListener = *handle3(value, i);
        if (swdlProcessTimerEventListener->v5(value2)) {
            int result = 1;
            value3 = *handle4(value, i);
            return result;
        }
    }
    return 0;
}

void CProcessTimer::stopAllTimers(int value)
{
    CHBTrace trace(&traceStopAllTimers);
    trace.info(sStopAllTimers, sSWDLProcTimer);
    v32(value);
    v27(value, 0);
    v25(value);
    v29(value);
    v30(value);
    v31(0);
    v22(value);
    v23(value, 0);
    v24(0);
    v26(0);
    v19(0);
    v20(value, 0);
    removeIds(65535);
}

short startMountThread(const int &value, CSWNfsMount *swNfsMount, const char *text)
{
    CASWDLSourceData swdlSourceData;
    swdlSourceData.m_value = &value;
    swdlSourceData.m_swNfsMount = swNfsMount;
    return createThread(callback, &swdlSourceData, text);
}

short startJobThread(const int &value, int value2, const char *text)
{
    CSwdlGpsClientData swdlGpsClientData;
    swdlGpsClientData.m_value = &value;
    swdlGpsClientData.m_value2 = value2;
    return createThread(callback2, &swdlGpsClientData, text);
}

void CSWDLITClient::onFileClosed()
{
    CHBTrace trace(&traceTrace);
    trace.info(sCallRequestUpdateFinished, sSWDLIT);
    handle5(&m_value2);
    m_value3 = 5;
}

void CSWDLITClient::responseInvalidUpdate(int invalid, int)
{
    CHBTrace trace(&traceResponseInvalid);
    trace.info(sResponseInvalid, invalid, m_value);
    v30(171);
}

void CSwdlTarget::startUpdate(int value, int value2)
{
    CHBTrace trace(&traceOnSystemFileOpened);
    m_flag = value;
    m_value = value2;
}

void CSWDLBthsClient::helperB()
{
    CHBTrace trace(&traceOnStartApplication);
    setReady(0);
}

short startReceiver(CCOMReceiverStarter &comReceiverStarter, const char *text)
{
    CCOMReceiverStarter *comReceiverStarter2 = &comReceiverStarter;
    return createThread(callback3, &comReceiverStarter2, text);
}

void remove(CSwdlTargetData *swdlTargetData, const int &value, const int &value2)
{
    if (value2 == 2 && value == 3)
        swdlTargetData->m_swdlFileOut.remove(CASWDLString(sHBpersistenceSWDLIOC));
}
