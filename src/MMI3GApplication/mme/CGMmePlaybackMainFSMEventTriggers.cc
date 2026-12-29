/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGMmePlaybackMainFSM __asm__("d_09cdb400");
extern const char *const stateNames[] __asm__("d_095064f0");
extern const char textTimerHasExpired[] __asm__("s_09506004");
extern const char textPausePendingCheck[] __asm__("s_0950601c");
extern const char textCGMmePlaybackMainFSMCpp[] __asm__("s_09505fc4");
extern const char textIllegalCall[] __asm__("s_0950604c");
extern const char textCGMmePlaybackMainFSM[] __asm__("s_09506080");
extern const char textOnTimerPausePendingCheck[] __asm__("s_09506030");
extern const char textTransition[] __asm__("s_09506098");
extern const char statePauseRequested_35[] __asm__("s_09505dd8");
extern const char statePause_1[] __asm__("s_09505dc0");
extern const char statePauseUnexpectedStop_223[] __asm__("s_09505e34");
extern const char textNotProcessed[] __asm__("s_095060c0");
extern const char textTriggerCalled[] __asm__("s_0950610c");
extern const char textSkip[] __asm__("s_09506190");
extern const char statePlayRequested_50[] __asm__("s_09505e54");
extern const char statePlay_2[] __asm__("s_09505e4c");
extern const char statePlayConfirmed_51[] __asm__("s_09505e68");
extern const char statePlayOnHold_105[] __asm__("s_09505e8c");
extern const char statePauseConfirmed_51[] __asm__("s_09505dec");
extern const char stateNotConnectedDefault_22[] __asm__("s_09505d54");
extern const char stateNotConnected_0[] __asm__("s_09505d44");
extern const char stateRoot_0[] __asm__("s_09505d3c");
extern const char stateGMmePlaybackMain_0[] __asm__("s_09505d28");
extern const char textEventReceived[] __asm__("s_095061c0");
extern const char textDelay[] __asm__("s_09506208");
extern const char textOnEventDelay[] __asm__("s_09506210");
extern const char textStop[] __asm__("s_09506254");
extern const char stateStopRequested_69[] __asm__("s_09505d98");
extern const char stateStop_0[] __asm__("s_09505d80");
extern const char stateStopConfirmed_71[] __asm__("s_09505dac");
extern const char textPause[] __asm__("s_0950625c");
extern const char textDevConnectState[] __asm__("s_0950634c");
extern const char stateNormalOperation_1[] __asm__("s_09505d6c");
extern const char textPlay[] __asm__("s_095063a4");
extern const char statePlayUnexpectedStop_139[] __asm__("s_09505eb0");
extern const char statePlayRequestDelayed_145[] __asm__("s_09505ee0");
extern const char textUnexpectedPlayCheck[] __asm__("s_095063d0");
extern const char textOnTimerUnexpectedPlayCheck[] __asm__("s_095063e4");
extern const char stateFastSlowUnexpectedPlay_238[] __asm__("s_09505f90");
extern const char stateFastSlow_3[] __asm__("s_09505ef8");
extern const char textTriggerDelayEvent[] __asm__("s_09506458");

class CGMmePlaybackMainFSMActionHandler {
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
    virtual void v52(const int &, const int &);
    virtual void v56(const int &, const int &);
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
};

class CGMmePlaybackMainFSM {
public:
    void onTimerPausePendingCheck() __asm__("FUN_0840354c");
    void skip(const int &direction, const int &force) __asm__("FUN_08404140");
    void onEventDelay() __asm__("FUN_0840498c");
    void stop() __asm__("FUN_08404c78");
    void pause() __asm__("FUN_08404e94");
    void devConnectState(const int &connected) __asm__("FUN_08406288");
    void play() __asm__("FUN_08406a68");
    void onTimerUnexpectedPlayCheck() __asm__("FUN_08406dac");
    void triggerDelayEvent() __asm__("FUN_08406fa0");

private:
    int isInState(int state) __asm__("FUN_084030b8");
    void transition(int parent, int from, int to) __asm__("FUN_084047cc");
    void exitState(int state) __asm__("FUN_084030f4");
    void enterState(int state) __asm__("FUN_084044b0");
    void postEvent(int event) __asm__("FUN_08404478");

    int m_pad0[8];
    CGMmePlaybackMainFSMActionHandler *m_handler;
    int m_pad36[1];
    int m_40;
    int m_pad44[14];
    int m_100;
    int m_pad104[18];
    int m_state;
    int m_isProcessing;
};

void CGMmePlaybackMainFSM::onTimerPausePendingCheck()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTimerHasExpired, textPausePendingCheck);
    if (m_state == 34) {
        hbAssertFailed(2864, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textOnTimerPausePendingCheck);
        hbErrorMsg(2867, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, statePauseRequested_35, statePauseRequested_35, statePause_1);
                m_handler->v140();
            } else if (isInState(15)) {
                trace.info(textTransition, statePauseUnexpectedStop_223, statePauseUnexpectedStop_223, statePause_1);
                m_handler->v140();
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

void CGMmePlaybackMainFSM::skip(const int &direction, const int &force)
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textSkip);
    if (m_state == 34) {
        hbAssertFailed(1085, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textSkip);
        hbErrorMsg(1088, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(17)) {
                trace.info(textTransition, statePlayRequested_50, statePlayRequested_50, statePlay_2);
                m_handler->v52(direction, force);
            } else if (isInState(18)) {
                trace.info(textTransition, statePlayConfirmed_51, statePlayConfirmed_51, statePlay_2);
                m_handler->v52(direction, force);
            } else if (isInState(20)) {
                trace.info(textTransition, statePlayOnHold_105, statePlayOnHold_105, statePlay_2);
                m_handler->v52(direction, force);
            } else if (isInState(11)) {
                trace.info(textTransition, statePauseRequested_35, statePauseRequested_35, statePause_1);
                m_handler->v56(direction, force);
            } else if (isInState(12)) {
                trace.info(textTransition, statePauseConfirmed_51, statePauseConfirmed_51, statePause_1);
                m_handler->v56(direction, force);
            } else if (isInState(3)) {
                trace.info(textTransition, stateNotConnectedDefault_22, stateNotConnectedDefault_22, stateNotConnected_0);
                m_handler->v12();
            } else if (isInState(1)) {
                trace.info(textTransition, stateRoot_0, stateRoot_0, stateGMmePlaybackMain_0);
                m_handler->v16();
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

void CGMmePlaybackMainFSM::onEventDelay()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textEventReceived, textDelay);
    if (m_state == 34) {
        hbAssertFailed(3203, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textOnEventDelay);
        hbErrorMsg(3206, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(17)) {
                transition(16, 17, 24);
            } else if (isInState(18)) {
                transition(16, 18, 24);
            } else if (isInState(11)) {
                transition(9, 11, 13);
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

void CGMmePlaybackMainFSM::stop()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textStop);
    if (m_state == 34) {
        hbAssertFailed(637, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textStop);
        hbErrorMsg(640, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(7)) {
                trace.info(textTransition, stateStopRequested_69, stateStopRequested_69, stateStop_0);
                m_handler->v36();
            } else if (isInState(8)) {
                trace.info(textTransition, stateStopConfirmed_71, stateStopConfirmed_71, stateStop_0);
                m_handler->v36();
            } else if (isInState(16)) {
                transition(4, 16, 5);
            } else if (isInState(9)) {
                transition(4, 9, 5);
            } else if (isInState(25)) {
                transition(4, 25, 5);
            } else if (isInState(3)) {
                trace.info(textTransition, stateNotConnectedDefault_22, stateNotConnectedDefault_22, stateNotConnected_0);
                m_handler->v12();
            } else if (isInState(1)) {
                trace.info(textTransition, stateRoot_0, stateRoot_0, stateGMmePlaybackMain_0);
                m_handler->v16();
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

void CGMmePlaybackMainFSM::pause()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textPause);
    if (m_state == 34) {
        hbAssertFailed(509, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textPause);
        hbErrorMsg(512, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, statePauseRequested_35, statePauseRequested_35, statePause_1);
            } else if (isInState(12)) {
                trace.info(textTransition, statePauseConfirmed_51, statePauseConfirmed_51, statePause_1);
            } else if (isInState(16)) {
                transition(4, 16, 9);
            } else if (isInState(25)) {
                transition(4, 25, 9);
            } else if (isInState(5)) {
                transition(4, 5, 9);
            } else if (isInState(3)) {
                trace.info(textTransition, stateNotConnectedDefault_22, stateNotConnectedDefault_22, stateNotConnected_0);
                m_handler->v12();
            } else if (isInState(1)) {
                trace.info(textTransition, stateRoot_0, stateRoot_0, stateGMmePlaybackMain_0);
                m_handler->v16();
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

void CGMmePlaybackMainFSM::devConnectState(const int &connected)
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textDevConnectState);
    if (m_state == 34) {
        hbAssertFailed(1518, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textDevConnectState);
        hbErrorMsg(1521, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (connected && isInState(2)) {
                trace.info(textTransition, stateNotConnected_0, stateNormalOperation_1, stateRoot_0);
                exitState(2);
                m_handler->v20();
                enterState(4);
                m_40 = 4;
            } else if (!connected && isInState(4)) {
                trace.info(textTransition, stateNormalOperation_1, stateNotConnected_0, stateRoot_0);
                exitState(4);
                m_handler->v24();
                enterState(2);
                m_40 = 2;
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

void CGMmePlaybackMainFSM::play()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textPlay);
    if (m_state == 34) {
        hbAssertFailed(322, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textPlay);
        hbErrorMsg(325, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(18)) {
                trace.info(textTransition, statePlayConfirmed_51, statePlayConfirmed_51, statePlay_2);
            } else if (isInState(17)) {
                trace.info(textTransition, statePlayRequested_50, statePlayRequested_50, statePlay_2);
            } else if (isInState(20)) {
                trace.info(textTransition, statePlayOnHold_105, statePlayOnHold_105, statePlay_2);
            } else if (isInState(22)) {
                trace.info(textTransition, statePlayUnexpectedStop_139, statePlayRequested_50, statePlay_2);
                exitState(22);
                m_handler->v28();
                enterState(17);
                m_100 = 17;
            } else if (isInState(21)) {
                transition(16, 21, 24);
            } else if (isInState(24)) {
                trace.info(textTransition, statePlayRequestDelayed_145, statePlayRequestDelayed_145, statePlay_2);
            } else if (isInState(5)) {
                transition(4, 5, 16);
            } else if (isInState(9)) {
                transition(4, 9, 16);
            } else if (isInState(25)) {
                transition(4, 25, 16);
            } else if (isInState(3)) {
                trace.info(textTransition, stateNotConnectedDefault_22, stateNotConnectedDefault_22, stateNotConnected_0);
                m_handler->v12();
            } else if (isInState(1)) {
                trace.info(textTransition, stateRoot_0, stateRoot_0, stateGMmePlaybackMain_0);
                m_handler->v16();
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

void CGMmePlaybackMainFSM::onTimerUnexpectedPlayCheck()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTimerHasExpired, textUnexpectedPlayCheck);
    if (m_state == 34) {
        hbAssertFailed(2931, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textOnTimerUnexpectedPlayCheck);
        hbErrorMsg(2934, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(32)) {
                trace.info(textTransition, stateFastSlowUnexpectedPlay_238, stateFastSlowUnexpectedPlay_238, stateFastSlow_3);
                postEvent(2);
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

void CGMmePlaybackMainFSM::triggerDelayEvent()
{
    CHBTrace trace(&traceCGMmePlaybackMainFSM);
    trace.info(textTriggerCalled, textTriggerDelayEvent);
    if (m_state == 34) {
        hbAssertFailed(2760, textCGMmePlaybackMainFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackMainFSM, textTriggerDelayEvent);
        hbErrorMsg(2763, textCGMmePlaybackMainFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                trace.info(textTransition, stateNormalOperation_1, stateNormalOperation_1, stateRoot_0);
                postEvent(1);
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
