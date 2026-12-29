/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGRequestFSM __asm__("d_09cd8e58");
extern const char *const stateNames[] __asm__("d_09490c04");
extern const char textTimerHasExpired[] __asm__("s_09490a20");
extern const char textIdle[] __asm__("s_09490a38");
extern const char textCGRequestFSMCpp[] __asm__("s_094909a4");
extern const char textIllegalCall[] __asm__("s_09490a50");
extern const char textCGRequestFSM[] __asm__("s_09490a84");
extern const char textOnTimerIdle[] __asm__("s_09490a40");
extern const char textTransition[] __asm__("s_094909f8");
extern const char stateIdle_0[] __asm__("s_09490940");
extern const char stateGRequest_0[] __asm__("s_09490934");
extern const char textNotProcessed[] __asm__("s_09490a94");
extern const char textTriggerCalled[] __asm__("s_09490afc");
extern const char textLostAudioFocus[] __asm__("s_09490b14");
extern const char textAborted[] __asm__("s_09490b28");
extern const char stateExclusiveFunction_1[] __asm__("s_09490948");
extern const char stateAbortingExlusiveFunction_2[] __asm__("s_0949095c");
extern const char textFinished[] __asm__("s_09490b34");
extern const char stateWaveband_8[] __asm__("s_09490978");
extern const char textStarted[] __asm__("s_09490b40");
extern const char textReset[] __asm__("s_09490b84");

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int count) __asm__("FUN_08094afc");

private:
    int m_0;
};

class CGRequestFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &);
    virtual void v16();
    virtual void v20();
    virtual void v24();
    virtual void v28(const int &);
};

class CGRequestFSM {
public:
    void onTimerIdle() __asm__("FUN_0834cc90");
    void lostAudioFocus() __asm__("FUN_0834ce1c");
    void aborted() __asm__("FUN_0834cf5c");
    void finished() __asm__("FUN_0834d0b0");
    void started() __asm__("FUN_0834d284");
    void reset() __asm__("FUN_0834d748");

private:
    int isInState(int state) __asm__("FUN_0834ca40");
    void transition(int parent, int from, int to) __asm__("FUN_0834cb34");
    void exitState(int state) __asm__("FUN_0834ca78");
    void enterState(int state) __asm__("FUN_0834c91c");

    int m_pad0[4];
    CGRequestFSMActionHandler *m_handler;
    int m_20;
    int m_pad24[5];
    int m_state;
    int m_isProcessing;
    CHBTimer m_52;
    int m_pad56[3];
    int m_68;
    int m_72;
    int m_pad76[3];
    int m_88;
};

void CGRequestFSM::onTimerIdle()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTimerHasExpired, textIdle);
    if (m_state == 5) {
        hbAssertFailed(687, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textOnTimerIdle);
        hbErrorMsg(690, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateIdle_0, stateIdle_0, stateGRequest_0);
                m_handler->v28(m_88);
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

void CGRequestFSM::lostAudioFocus()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTriggerCalled, textLostAudioFocus);
    if (m_state == 5) {
        hbAssertFailed(635, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textLostAudioFocus);
        hbErrorMsg(638, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateIdle_0, stateIdle_0, stateGRequest_0);
                m_52.start(m_68, 1);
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

void CGRequestFSM::aborted()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTriggerCalled, textAborted);
    if (m_state == 5) {
        hbAssertFailed(578, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textAborted);
        hbErrorMsg(581, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateExclusiveFunction_1, stateAbortingExlusiveFunction_2, stateGRequest_0);
                exitState(2);
                m_handler->v16();
                enterState(3);
                m_20 = 3;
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

void CGRequestFSM::finished()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTriggerCalled, textFinished);
    if (m_state == 5) {
        hbAssertFailed(481, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textFinished);
        hbErrorMsg(484, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateExclusiveFunction_1, stateIdle_0, stateGRequest_0);
                exitState(2);
                m_handler->v16();
                enterState(1);
                m_20 = 1;
            } else if (isInState(3)) {
                trace.info(textTransition, stateAbortingExlusiveFunction_2, stateIdle_0, stateGRequest_0);
                exitState(3);
                m_handler->v20();
                enterState(1);
                m_20 = 1;
            } else if (isInState(4)) {
                trace.info(textTransition, stateWaveband_8, stateIdle_0, stateGRequest_0);
                exitState(4);
                m_handler->v20();
                enterState(1);
                m_20 = 1;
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

void CGRequestFSM::started()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTriggerCalled, textStarted);
    if (m_state == 5) {
        hbAssertFailed(411, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textStarted);
        hbErrorMsg(414, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_72 != 5 && isInState(1)) {
                trace.info(textTransition, stateIdle_0, stateExclusiveFunction_1, stateGRequest_0);
                exitState(1);
                m_handler->v12(m_72);
                enterState(2);
                m_20 = 2;
            } else if (m_72 == 5 && isInState(1)) {
                transition(0, 1, 4);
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

void CGRequestFSM::reset()
{
    CHBTrace trace(&traceCGRequestFSM);
    trace.info(textTriggerCalled, textReset);
    if (m_state == 5) {
        hbAssertFailed(150, textCGRequestFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGRequestFSM, textReset);
        hbErrorMsg(153, textCGRequestFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateExclusiveFunction_1, stateIdle_0, stateGRequest_0);
                exitState(2);
                m_handler->v16();
                enterState(1);
                m_20 = 1;
            } else if (isInState(3)) {
                trace.info(textTransition, stateAbortingExlusiveFunction_2, stateIdle_0, stateGRequest_0);
                exitState(3);
                m_handler->v16();
                enterState(1);
                m_20 = 1;
            } else if (isInState(4)) {
                trace.info(textTransition, stateWaveband_8, stateIdle_0, stateGRequest_0);
                exitState(4);
                m_handler->v16();
                enterState(1);
                m_20 = 1;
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
