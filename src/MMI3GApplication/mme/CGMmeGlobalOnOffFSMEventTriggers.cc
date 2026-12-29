/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGMmeGlobalOnOffFSM __asm__("d_09cda0d8");
extern const char *const stateNames[] __asm__("d_094f927c");
extern const char textTriggerCalled[] __asm__("s_094f9134");
extern const char textReanimate[] __asm__("s_094f914c");
extern const char textCGMmeGlobalOnOffFSMCpp[] __asm__("s_094f8f88");
extern const char textIllegalCall[] __asm__("s_094f9070");
extern const char textCGMmeGlobalOnOffFSM[] __asm__("s_094f90a4");
extern const char textTransition[] __asm__("s_094f8ff8");
extern const char stateMMEDead_169[] __asm__("s_094f8f10");
extern const char stateNotConnected_0[] __asm__("s_094f8edc");
extern const char stateGMmeGlobalOnOff_0[] __asm__("s_094f8ec8");
extern const char textNotProcessed[] __asm__("s_094f90b8");
extern const char textDmsInitialized[] __asm__("s_094f9178");
extern const char textShutdownComplete[] __asm__("s_094f9198");
extern const char textShutdown[] __asm__("s_094f91ac");
extern const char stateOperational_167[] __asm__("s_094f8f00");
extern const char stateShutdown_171[] __asm__("s_094f8f3c");
extern const char stateDBError_189[] __asm__("s_094f8f4c");
extern const char stateOff_194[] __asm__("s_094f8f58");
extern const char stateInitializing_166[] __asm__("s_094f8eec");
extern const char textEventWorkerConnectionLost[] __asm__("s_094f91d8");
extern const char stateWaitForDisconnectToRestart_170[] __asm__("s_094f8f1c");

class CGMmeGlobalOnOffFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &);
    virtual void v16();
};

class CGMmeGlobalOnOffFSM {
public:
    void reanimate() __asm__("FUN_083d4e18");
    void dmsInitialized(const int &initialized) __asm__("FUN_083d50a4");
    void shutdownComplete() __asm__("FUN_083d51fc");
    void shutdown(const int &restart) __asm__("FUN_083d5350");
    void eventWorkerConnectionLost() __asm__("FUN_083d577c");

private:
    int isInState(int state) __asm__("FUN_083d49ec");
    void transition(int parent, int from, int to) __asm__("FUN_083d4ac8");
    void exitState(int state) __asm__("FUN_083d4a28");
    void enterState(int state) __asm__("FUN_083d4834");

    int m_pad0[4];
    CGMmeGlobalOnOffFSMActionHandler *m_handler;
    int m_20;
    int m_pad24[10];
    int m_state;
    int m_isProcessing;
    int m_72;
};

void CGMmeGlobalOnOffFSM::reanimate()
{
    CHBTrace trace(&traceCGMmeGlobalOnOffFSM);
    trace.info(textTriggerCalled, textReanimate);
    if (m_state == 10) {
        hbAssertFailed(663, textCGMmeGlobalOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmeGlobalOnOffFSM, textReanimate);
        hbErrorMsg(666, textCGMmeGlobalOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                trace.info(textTransition, stateMMEDead_169, stateNotConnected_0, stateGMmeGlobalOnOff_0);
                exitState(4);
                m_handler->v8();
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

void CGMmeGlobalOnOffFSM::dmsInitialized(const int &initialized)
{
    CHBTrace trace(&traceCGMmeGlobalOnOffFSM);
    trace.info(textTriggerCalled, textDmsInitialized);
    if (m_state == 10) {
        hbAssertFailed(554, textCGMmeGlobalOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmeGlobalOnOffFSM, textDmsInitialized);
        hbErrorMsg(557, textCGMmeGlobalOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (initialized && isInState(2)) {
                transition(0, 2, 3);
            } else if (!initialized && isInState(2)) {
                transition(0, 2, 7);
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

void CGMmeGlobalOnOffFSM::shutdownComplete()
{
    CHBTrace trace(&traceCGMmeGlobalOnOffFSM);
    trace.info(textTriggerCalled, textShutdownComplete);
    if (m_state == 10) {
        hbAssertFailed(493, textCGMmeGlobalOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmeGlobalOnOffFSM, textShutdownComplete);
        hbErrorMsg(496, textCGMmeGlobalOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_72 != 1 && isInState(6)) {
                transition(0, 6, 5);
            } else if (m_72 == 1 && isInState(6)) {
                transition(0, 6, 9);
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

void CGMmeGlobalOnOffFSM::shutdown(const int &restart)
{
    CHBTrace trace(&traceCGMmeGlobalOnOffFSM);
    trace.info(textTriggerCalled, textShutdown);
    if (m_state == 10) {
        hbAssertFailed(318, textCGMmeGlobalOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmeGlobalOnOffFSM, textShutdown);
        hbErrorMsg(321, textCGMmeGlobalOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateOperational_167, stateShutdown_171, stateGMmeGlobalOnOff_0);
                exitState(3);
                m_handler->v12(restart);
                enterState(6);
                m_20 = 6;
            } else if (isInState(7)) {
                trace.info(textTransition, stateDBError_189, stateShutdown_171, stateGMmeGlobalOnOff_0);
                exitState(7);
                m_handler->v12(restart);
                enterState(6);
                m_20 = 6;
            } else if (!restart && isInState(4)) {
                transition(0, 4, 9);
            } else if (!restart && isInState(5)) {
                transition(0, 5, 9);
            } else if (restart && isInState(4)) {
                transition(0, 4, 5);
            } else if (restart && isInState(8)) {
                trace.info(textTransition, stateOff_194, stateNotConnected_0, stateGMmeGlobalOnOff_0);
                exitState(8);
                m_handler->v16();
                enterState(1);
                m_20 = 1;
            } else if (isInState(2)) {
                trace.info(textTransition, stateInitializing_166, stateShutdown_171, stateGMmeGlobalOnOff_0);
                exitState(2);
                m_handler->v12(restart);
                enterState(6);
                m_20 = 6;
            } else if (!restart && isInState(1)) {
                trace.info(textTransition, stateNotConnected_0, stateOff_194, stateGMmeGlobalOnOff_0);
                exitState(1);
                m_handler->v12(restart);
                enterState(8);
                m_20 = 8;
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

void CGMmeGlobalOnOffFSM::eventWorkerConnectionLost()
{
    CHBTrace trace(&traceCGMmeGlobalOnOffFSM);
    trace.info(textTriggerCalled, textEventWorkerConnectionLost);
    if (m_state == 10) {
        hbAssertFailed(162, textCGMmeGlobalOnOffFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMmeGlobalOnOffFSM, textEventWorkerConnectionLost);
        hbErrorMsg(165, textCGMmeGlobalOnOffFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateWaitForDisconnectToRestart_170, stateNotConnected_0, stateGMmeGlobalOnOff_0);
                exitState(5);
                m_handler->v8();
                enterState(1);
                m_20 = 1;
            } else if (isInState(4)) {
                trace.info(textTransition, stateMMEDead_169, stateNotConnected_0, stateGMmeGlobalOnOff_0);
                exitState(4);
                m_handler->v8();
                enterState(1);
                m_20 = 1;
            } else if (isInState(3)) {
                trace.info(textTransition, stateOperational_167, stateNotConnected_0, stateGMmeGlobalOnOff_0);
                exitState(3);
                m_handler->v8();
                enterState(1);
                m_20 = 1;
            } else if (isInState(9)) {
                transition(0, 9, 8);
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
