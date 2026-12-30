/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCSuppServicesFSM __asm__("d_09d834ac");
extern const char *const stateNames[] __asm__("d_099e4328");
extern const char textTriggerCalled[] __asm__("s_099e403c");
extern const char textUpdateUSSData[] __asm__("s_099e4054");
extern const char textCSuppServicesFSMCpp[] __asm__("s_099e3d98");
extern const char textIllegalCall[] __asm__("s_099e3e74");
extern const char textCSuppServicesFSM[] __asm__("s_099e3ea8");
extern const char textTransition[] __asm__("s_099e3e08");
extern const char stateSuppServiceInProgress_12[] __asm__("s_099e3c50");
extern const char stateSuppServices_0[] __asm__("d_099e3c24");
extern const char textNotProcessed[] __asm__("s_099e3ebc");
extern const char textUpdateCallBarringData[] __asm__("s_099e4080");
extern const char textUpdateCallForwardData[] __asm__("s_099e4104");
extern const char textTriggerSuppServiceFinished[] __asm__("s_099e4268");

class CSuppServicesFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16(int, int);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v32();
    virtual void v36(int, int, int, int, int, int);
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v52();
    virtual void v56();
    virtual void v60(int, int, int);
    virtual void v64();
    virtual void v68(int, int, int);
};

class CSuppServicesFSM {
public:
    void updateUSSData(int USSData, int USSdcs, int USSstate) __asm__("FUN_09219650");
    void updateCallBarringData(int SSStatus, int BarrType, int CallClass) __asm__("FUN_092197b4");
    void updateCallForwardData(int SSStatus, int SSFWReason, int FWNumber, int FWType, int CallClass, int FWTime) __asm__("FUN_09219a64");
    void triggerSuppServiceFinished(int Result, int ResultReason) __asm__("FUN_0921a30c");

private:
    int isInState(int state) __asm__("FUN_092184f0");
    void transition(int parent, int from, int to) __asm__("FUN_09218674");
    void postEvent(int event) __asm__("FUN_09219f44");

    int m_pad0[4];
    CSuppServicesFSMActionHandler *m_handler;
    int m_pad20[16];
    int m_state;
    int m_isProcessing;
    int m_pad92[4];
    int m_108;
};

void CSuppServicesFSM::updateUSSData(int USSData, int USSdcs, int USSstate)
{
    CHBTrace trace(&traceCSuppServicesFSM);
    trace.info(textTriggerCalled, textUpdateUSSData);
    if (m_state == 15) {
        hbAssertFailed(630, textCSuppServicesFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSuppServicesFSM, textUpdateUSSData);
        hbErrorMsg(633, textCSuppServicesFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateSuppServiceInProgress_12, stateSuppServiceInProgress_12, stateSuppServices_0);
                m_handler->v68(USSData, USSdcs, USSstate);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CSuppServicesFSM::updateCallBarringData(int SSStatus, int BarrType, int CallClass)
{
    CHBTrace trace(&traceCSuppServicesFSM);
    trace.info(textTriggerCalled, textUpdateCallBarringData);
    if (m_state == 15) {
        hbAssertFailed(578, textCSuppServicesFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSuppServicesFSM, textUpdateCallBarringData);
        hbErrorMsg(581, textCSuppServicesFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateSuppServiceInProgress_12, stateSuppServiceInProgress_12, stateSuppServices_0);
                m_handler->v60(SSStatus, BarrType, CallClass);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CSuppServicesFSM::updateCallForwardData(int SSStatus, int SSFWReason, int FWNumber, int FWType, int CallClass, int FWTime)
{
    CHBTrace trace(&traceCSuppServicesFSM);
    trace.info(textTriggerCalled, textUpdateCallForwardData);
    if (m_state == 15) {
        hbAssertFailed(304, textCSuppServicesFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSuppServicesFSM, textUpdateCallForwardData);
        hbErrorMsg(307, textCSuppServicesFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateSuppServiceInProgress_12, stateSuppServiceInProgress_12, stateSuppServices_0);
                m_handler->v36(SSStatus, SSFWReason, FWNumber, FWType, CallClass, FWTime);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CSuppServicesFSM::triggerSuppServiceFinished(int Result, int ResultReason)
{
    CHBTrace trace(&traceCSuppServicesFSM);
    trace.info(textTriggerCalled, textTriggerSuppServiceFinished);
    if (m_state == 15) {
        hbAssertFailed(356, textCSuppServicesFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCSuppServicesFSM, textTriggerSuppServiceFinished);
        hbErrorMsg(359, textCSuppServicesFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_108 != 2 && isInState(9)) {
                transition(8, 9, 10);
            } else if (isInState(2)) {
                trace.info(textTransition, stateSuppServiceInProgress_12, stateSuppServiceInProgress_12, stateSuppServices_0);
                m_handler->v16(Result, ResultReason);
                postEvent(8);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}
