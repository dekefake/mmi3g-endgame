/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGMmePlaybackSkipFSM __asm__("d_09cdb3e4");
extern const char *const stateNames[] __asm__("d_09505ba8");
extern const char textTriggerCalled[] __asm__("s_09505a4c");
extern const char textForceskip[] __asm__("s_09505ae4");
extern const char textCGMmePlaybackSkipFSMCpp[] __asm__("s_09505808");
extern const char textIllegalCall[] __asm__("s_095058c0");
extern const char textCGMmePlaybackSkipFSM[] __asm__("s_095058f4");
extern const char textTransition[] __asm__("s_0950585c");
extern const char stateIdle_4[] __asm__("s_09505780");
extern const char stateRequested_8[] __asm__("s_09505794");
extern const char stateGMmePlaybackSkip_0[] __asm__("s_0950576c");
extern const char stateWaitIdle_7[] __asm__("s_09505788");
extern const char stateWaitRequested_9[] __asm__("s_095057e0");
extern const char stateQueue_10[] __asm__("s_095057f0");
extern const char textNotProcessed[] __asm__("s_0950590c");
extern const char textSkip[] __asm__("s_09505af8");

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int count) __asm__("FUN_08094afc");

private:
    int m_0;
};

class CGMmePlaybackSkipFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(const int &);
};

class CGMmePlaybackSkipFSM {
public:
    void forceskip(const int &dir) __asm__("FUN_0840279c");
    void skip(const int &dir) __asm__("FUN_08402a24");

private:
    int isInState(int state) __asm__("FUN_08401024");
    void exitState(int state) __asm__("FUN_08401060");
    void enterState(int state) __asm__("FUN_08401418");

    int m_pad0[8];
    CGMmePlaybackSkipFSMActionHandler *m_handler;
    int m_36;
    int m_pad40[9];
    int m_state;
    int m_isProcessing;
    CHBTimer m_84;
    int m_pad88[3];
    int m_100;
    int m_pad104[15];
    int m_164;
};

void CGMmePlaybackSkipFSM::forceskip(const int &dir)
{
    CHBTrace trace(&traceCGMmePlaybackSkipFSM);
    trace.info(textTriggerCalled, textForceskip);
    if (m_state == 9) {
        hbAssertFailed(315, textCGMmePlaybackSkipFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackSkipFSM, textForceskip);
        hbErrorMsg(318, textCGMmePlaybackSkipFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateIdle_4, stateRequested_8, stateGMmePlaybackSkip_0);
                exitState(1);
                m_handler->v8(dir);
                enterState(3);
                m_36 = 3;
            } else if (isInState(2)) {
                trace.info(textTransition, stateWaitIdle_7, stateRequested_8, stateGMmePlaybackSkip_0);
                exitState(2);
                m_handler->v8(dir);
                m_84.stop();
                enterState(3);
                m_36 = 3;
            } else if (isInState(7)) {
                trace.info(textTransition, stateWaitRequested_9, stateQueue_10, stateGMmePlaybackSkip_0);
                exitState(7);
                m_handler->v8(dir);
                m_84.stop();
                enterState(8);
                m_36 = 8;
            } else if (!m_164 && isInState(3)) {
                trace.info(textTransition, stateRequested_8, stateQueue_10, stateGMmePlaybackSkip_0);
                exitState(3);
                m_handler->v8(dir);
                enterState(8);
                m_36 = 8;
            } else if (isInState(8)) {
                trace.info(textTransition, stateQueue_10, stateQueue_10, stateGMmePlaybackSkip_0);
                m_handler->v8(dir);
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

void CGMmePlaybackSkipFSM::skip(const int &dir)
{
    CHBTrace trace(&traceCGMmePlaybackSkipFSM);
    trace.info(textTriggerCalled, textSkip);
    if (m_state == 9) {
        hbAssertFailed(182, textCGMmePlaybackSkipFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmePlaybackSkipFSM, textSkip);
        hbErrorMsg(185, textCGMmePlaybackSkipFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateIdle_4, stateWaitIdle_7, stateGMmePlaybackSkip_0);
                exitState(1);
                m_handler->v8(dir);
                m_84.start(m_100, 1);
                enterState(2);
                m_36 = 2;
            } else if (isInState(2)) {
                trace.info(textTransition, stateWaitIdle_7, stateWaitIdle_7, stateGMmePlaybackSkip_0);
                m_handler->v8(dir);
                m_84.start(m_100, 1);
            } else if (!m_164 && isInState(3)) {
                trace.info(textTransition, stateRequested_8, stateWaitRequested_9, stateGMmePlaybackSkip_0);
                exitState(3);
                m_handler->v8(dir);
                m_84.start(m_100, 1);
                enterState(7);
                m_36 = 7;
            } else if (isInState(7)) {
                trace.info(textTransition, stateWaitRequested_9, stateWaitRequested_9, stateGMmePlaybackSkip_0);
                m_handler->v8(dir);
                m_84.start(m_100, 1);
            } else if (isInState(8)) {
                trace.info(textTransition, stateQueue_10, stateWaitRequested_9, stateGMmePlaybackSkip_0);
                exitState(8);
                m_handler->v8(dir);
                m_84.start(m_100, 1);
                enterState(7);
                m_36 = 7;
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
