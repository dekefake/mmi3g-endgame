/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCPOnOffFSM __asm__("d_09d026b8");
extern const char *const stateNames[] __asm__("d_096b0ee8");
extern const char textEventReceived[] __asm__("s_096b0b40");
extern const char text_CritVoltage[] __asm__("s_096b0b5c");
extern const char textCPOnOffFSMCpp[] __asm__("s_096b0b0c");
extern const char textIllegalCall[] __asm__("s_096b0b84");
extern const char textCPOnOffFSM[] __asm__("s_096b0bb8");
extern const char textOnEvent_CritVoltage[] __asm__("s_096b0b6c");
extern const char textNotProcessed[] __asm__("s_096b0bc4");
extern const char textTimerHasExpired[] __asm__("s_096b0be0");
extern const char textFinalShutdownTimeOut[] __asm__("s_096b0bf8");
extern const char textOnTimerFinalShutdownTimeOut[] __asm__("s_096b0c10");
extern const char textTransition[] __asm__("s_096b0c30");
extern const char stateIOC_Shutdown_Final_Off_374[] __asm__("s_096b0aa8");
extern const char stateIOC_Shutdown_367[] __asm__("s_096b0a3c");
extern const char stateShutdown_Final_Off_266[] __asm__("s_096b0960");
extern const char stateShutdown_1[] __asm__("s_096b0880");
extern const char textTriggerCalled[] __asm__("s_096b0c58");
extern const char textDisplayTurnStateReady[] __asm__("s_096b0c70");
extern const char stateShutdown_PowerDownDelay_58[] __asm__("s_096b0904");
extern const char textStopPersistenceTimer[] __asm__("s_096b0c8c");
extern const char stateShutdown_Persistence_Shutdown_15[] __asm__("s_096b08ac");

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int count) __asm__("FUN_08094afc");

private:
    int m_0;
};

class CPOnOffFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v32();
    virtual void v36();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v52();
    virtual void v56();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v72();
    virtual void v76();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v92();
    virtual void v96();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v112();
    virtual void v116();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v132();
    virtual void v136();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v152();
    virtual void v156();
    virtual void v160();
    virtual void v164();
};

class CPOnOffFSM {
public:
    void onEvent_CritVoltage() __asm__("FUN_088ec0d4");
    void onTimerFinalShutdownTimeOut() __asm__("FUN_088ec1c4");
    void DisplayTurnStateReady() __asm__("FUN_088ec340");
    void StopPersistenceTimer() __asm__("FUN_088ec484");

private:
    int isInState(int state) __asm__("FUN_088ebce0");

    int m_pad0[8];
    CPOnOffFSMActionHandler *m_handler;
    int m_pad36[34];
    int m_state;
    int m_isProcessing;
    CHBTimer m_180;
};

void CPOnOffFSM::onEvent_CritVoltage()
{
    CHBTrace trace(&traceCPOnOffFSM);
    trace.info(textEventReceived, text_CritVoltage);
    if (m_state == 33) {
        hbAssertFailed(3984, textCPOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPOnOffFSM, textOnEvent_CritVoltage);
        hbErrorMsg(3987, textCPOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(textNotProcessed, stateNames[m_state]);
            m_isProcessing = 0;
            done = true;
        } while (!done);
    }
}

void CPOnOffFSM::onTimerFinalShutdownTimeOut()
{
    CHBTrace trace(&traceCPOnOffFSM);
    trace.info(textTimerHasExpired, textFinalShutdownTimeOut);
    if (m_state == 33) {
        hbAssertFailed(3134, textCPOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPOnOffFSM, textOnTimerFinalShutdownTimeOut);
        hbErrorMsg(3137, textCPOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(30)) {
                trace.info(textTransition, stateIOC_Shutdown_Final_Off_374, stateIOC_Shutdown_Final_Off_374, stateIOC_Shutdown_367);
                m_handler->v164();
            } else if (isInState(17)) {
                trace.info(textTransition, stateShutdown_Final_Off_266, stateShutdown_Final_Off_266, stateShutdown_1);
                m_handler->v164();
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

void CPOnOffFSM::DisplayTurnStateReady()
{
    CHBTrace trace(&traceCPOnOffFSM);
    trace.info(textTriggerCalled, textDisplayTurnStateReady);
    if (m_state == 33) {
        hbAssertFailed(2923, textCPOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPOnOffFSM, textDisplayTurnStateReady);
        hbErrorMsg(2926, textCPOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(14)) {
                trace.info(textTransition, stateShutdown_PowerDownDelay_58, stateShutdown_PowerDownDelay_58, stateShutdown_1);
                m_handler->v116();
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

void CPOnOffFSM::StopPersistenceTimer()
{
    CHBTrace trace(&traceCPOnOffFSM);
    trace.info(textTriggerCalled, textStopPersistenceTimer);
    if (m_state == 33) {
        hbAssertFailed(2871, textCPOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPOnOffFSM, textStopPersistenceTimer);
        hbErrorMsg(2874, textCPOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, stateShutdown_Persistence_Shutdown_15, stateShutdown_Persistence_Shutdown_15, stateShutdown_1);
                m_180.stop();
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
