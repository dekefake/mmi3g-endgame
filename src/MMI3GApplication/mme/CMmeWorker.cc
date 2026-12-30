/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZN14CMmeWorkerBaseD2Ev=0x08c78280 _ZN7CMmeApiD1Ev=0x08f95c60 _ZN10CMmeWorkerD1Ev=0x08f9511c _ZN10CMmeWorkerD0Ev=0x08f95184 _ZTV10CMmeWorker=0x09942db4 _ZN12CMmeHelperB0D2Ev=0x08f5b1f4 _ZN11CMmeHelperCD0Ev=0x08f957b8 _ZTV11CMmeHelperC=0x099430c8 */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceMmeWorker __asm__("d_09d775dc");
extern const char msgConnLost[] __asm__("s_09942e20");
extern const char msgAbortConnect[] __asm__("s_09942e4c");
extern const char msgConnected[] __asm__("s_09942e6c");
extern const char msgConnFailed[] __asm__("s_09942ea0");
extern const char msgTermReq[] __asm__("s_09942ed8");
extern const char msgTermWaitBreak[] __asm__("s_09942f08");
extern const char msgPollOk[] __asm__("s_09942f4c");
extern const char msgPollErr[] __asm__("s_09942f7c");
extern const char msgRecvMsg[] __asm__("s_09942fa8");
extern const char msgGetEvErr[] __asm__("s_09942fc8");
extern const char msgKernelTmo[] __asm__("s_09942fec");
extern const char msgWaitEvErr[] __asm__("s_09943018");
extern const char msgWaitStop[] __asm__("s_09943040");
extern const char msgWaitDie[] __asm__("s_09943070");

const char *apiResultName(int r) __asm__("FUN_08f95eec");

struct CMmeApi {
    ~CMmeApi();
    int isConnected() const { return m_connected; }
    int connect(int events) __asm__("FUN_08f9c418");
    int disconnect() __asm__("FUN_08f95b50");
    int registerForEvents(int classes, int enable) __asm__("FUN_08f9c26c");
    const CHBString &getName() __asm__("FUN_08f95b3c");
    int waitForEvent(int timeout) __asm__("FUN_08f95cb4");
    int getEvent(void *ev) __asm__("FUN_08f9ada8");
    int checkConnection() __asm__("FUN_08f9c390");

    void *m_vptr;
    CHBString m_path;
    CHBString m_name;
    void *m_hdl;
    int m_connected;
    int m_pad[14];
};

struct CMmeWorkerBase {
    virtual ~CMmeWorkerBase();
    char m_pad4[40];
};

struct CMmeWorker : CMmeWorkerBase {
    virtual ~CMmeWorker();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void onEvent(void *ev);
    virtual int processPolling();
    virtual void onConnected();
    virtual void onStateChanged();
    virtual void v10();
    virtual int getRequest();

    void onTimeout() __asm__("FUN_08f951f4");
    void onConnectionLost() __asm__("FUN_08f95264");
    int run() __asm__("FUN_08f952e4");

    CMmeApi m_api;
    CHBString m_name;
    int m_7c;
    unsigned m_80;
    int m_state;
};

CMmeWorker::~CMmeWorker()
{
    if (m_api.isConnected()) {
        m_api.registerForEvents(0xffff, 0);
        m_api.disconnect();
    }
}

void CMmeWorker::onConnectionLost()
{
    CHBTrace trace(&traceMmeWorker);
    trace.warning(msgConnLost, m_name.c_str(), m_api.getName().c_str());
    m_api.disconnect();
    m_state = 4;
    onStateChanged();
}

int CMmeWorker::run()
{
    int sleepMs = 0;
    int res;
    CHBTrace trace(&traceMmeWorker);
    int req = getRequest();
    switch (m_state) {
    case 0:
        if (req == 2) {
            trace.info(msgAbortConnect, m_name.c_str());
            m_state = 4;
        } else if ((res = m_api.connect(m_7c ^ 1)) == 0) {
            trace.info(msgConnected, m_name.c_str(), m_api.getName().c_str());
            m_state = 1;
            onConnected();
        } else {
            trace.info(msgConnFailed, m_name.c_str(), m_api.getName().c_str());
            sleepMs = 200;
        }
        break;
    case 1:
        if (req == 2) {
            trace.info(msgTermReq, m_name.c_str());
            m_api.disconnect();
            onStateChanged();
            m_state = 4;
        } else if (req == 3) {
            trace.info(msgTermWaitBreak, m_name.c_str());
            m_state = 3;
        } else if (m_7c) {
            res = processPolling();
            if (res == 0) {
                trace.info(msgPollOk, m_name.c_str());
            } else {
                trace.error(msgPollErr, m_name.c_str(), apiResultName(res));
                if (res == 4)
                    onConnectionLost();
                else if (res == 2)
                    onTimeout();
            }
            sleepMs = 500;
        } else {
            res = m_api.waitForEvent(m_80);
            if (res == 0) {
                char ev[96];
                res = m_api.getEvent(ev);
                if (res == 0) {
                    trace.info(msgRecvMsg, m_name.c_str());
                    onEvent(ev);
                } else {
                    trace.error(msgGetEvErr, m_name.c_str(), apiResultName(res));
                    if (res == 4)
                        onConnectionLost();
                    else if (res == 2)
                        onTimeout();
                }
            } else if (res == 2) {
                trace.info(msgKernelTmo, m_name.c_str());
                res = m_api.checkConnection();
                if (res != 0) {
                    if (res == 2)
                        onTimeout();
                    else
                        onConnectionLost();
                }
            } else {
                trace.error(msgWaitEvErr, m_name.c_str(), apiResultName(res));
                if (res == 1)
                    onConnectionLost();
                sleepMs = 200;
            }
        }
        break;
    case 4:
        trace.info(msgWaitStop, m_name.c_str());
        sleepMs = m_80;
        break;
    case 3:
        trace.info(msgWaitDie, m_name.c_str());
        res = m_api.checkConnection();
        if (res == 0)
            sleepMs = 200;
        else if (res == 2)
            onTimeout();
        else
            onConnectionLost();
        break;
    case 2:
        break;
    }
    return sleepMs;
}

struct CMmeHelperTarget {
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
    virtual void clear(int a, int b);
};

struct CMmeHelperB0 {
    virtual ~CMmeHelperB0();
};

struct CMmeHelperC : CMmeHelperB0 {
    virtual ~CMmeHelperC();
    CMmeHelperTarget *m_target;
};

CMmeHelperC::~CMmeHelperC()
{
    if (m_target) {
        m_target->clear(0, 0);
        m_target = 0;
    }
}
