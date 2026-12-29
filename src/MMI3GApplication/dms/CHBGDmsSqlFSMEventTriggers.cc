/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCHBGDmsSqlFSM __asm__("d_09cd8b74");
extern const char *const stateNames[] __asm__("d_09487914");
extern const char textTriggerCalled[] __asm__("s_094877a4");
extern const char textFinishedandClosed[] __asm__("s_094877bc");
extern const char textCHBGDmsSqlFSMCpp[] __asm__("s_09487728");
extern const char textIllegalCall[] __asm__("s_094877d4");
extern const char textCHBGDmsSqlFSM[] __asm__("s_09487808");
extern const char textNotProcessed[] __asm__("s_09487818");
extern const char textDBClosed[] __asm__("s_09487834");
extern const char textTransition[] __asm__("s_0948777c");
extern const char stateWaitCloseStartup_0[] __asm__("s_094876f4");
extern const char stateStartup_11[] __asm__("s_09487678");
extern const char stateHBGDmsSql_0[] __asm__("s_09487664");
extern const char textInitdone[] __asm__("s_09487840");
extern const char stateReady_1[] __asm__("s_09487684");
extern const char stateInit_0[] __asm__("s_09487670");
extern const char textFinished[] __asm__("s_0948784c");
extern const char stateWaitShutdown_8[] __asm__("s_094876ac");
extern const char stateWaitShutdownClosdDb_1[] __asm__("s_094876dc");
extern const char stateWaitDiag_4[] __asm__("s_0948768c");
extern const char stateWaitDiagCloseDB_0[] __asm__("s_094876c8");
extern const char textStartshutdown[] __asm__("s_09487864");
extern const char stateShutdown_9[] __asm__("s_094876bc");
extern const char textEndDiagnose[] __asm__("s_09487878");
extern const char stateDiagnoseActive_5[] __asm__("s_09487698");
extern const char textStartDiagnose[] __asm__("s_09487888");

class CHBGDmsSqlFSMActionHandler {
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
};

class CHBGDmsSqlFSM {
public:
    void finishedandClosed() __asm__("FUN_08316a28");
    void DBClosed() __asm__("FUN_08316b60");
    void initdone() __asm__("FUN_08316cec");
    void finished() __asm__("FUN_08316e84");
    void startshutdown() __asm__("FUN_0831713c");
    void endDiagnose() __asm__("FUN_08317380");
    void startDiagnose() __asm__("FUN_08317624");

private:
    int isInState(int state) __asm__("FUN_083168bc");
    void transition(int parent, int from, int to) __asm__("FUN_08316994");
    void exitState(int state) __asm__("FUN_083168f4");
    void enterState(int state) __asm__("FUN_08316744");

    int m_pad0[1];
    CHBGDmsSqlFSMActionHandler *m_handler;
    int m_8;
    int m_pad12[11];
    int m_state;
    int m_isProcessing;
};

void CHBGDmsSqlFSM::finishedandClosed()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textFinishedandClosed);
    if (m_state == 11) {
        hbAssertFailed(866, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textFinishedandClosed);
        hbErrorMsg(869, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                transition(0, 4, 5);
            } else if (isInState(6)) {
                transition(0, 6, 7);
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

void CHBGDmsSqlFSM::DBClosed()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textDBClosed);
    if (m_state == 11) {
        hbAssertFailed(787, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textDBClosed);
        hbErrorMsg(790, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(8)) {
                transition(0, 8, 5);
            } else if (isInState(9)) {
                transition(0, 9, 7);
            } else if (isInState(10)) {
                trace.info(textTransition, stateWaitCloseStartup_0, stateStartup_11, stateHBGDmsSql_0);
                exitState(10);
                m_handler->v44();
                enterState(2);
                m_8 = 2;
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

void CHBGDmsSqlFSM::initdone()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textInitdone);
    if (m_state == 11) {
        hbAssertFailed(710, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textInitdone);
        hbErrorMsg(713, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, stateStartup_11, stateReady_1, stateHBGDmsSql_0);
                exitState(2);
                m_handler->v28();
                enterState(3);
                m_8 = 3;
            } else if (isInState(1)) {
                trace.info(textTransition, stateInit_0, stateReady_1, stateHBGDmsSql_0);
                exitState(1);
                m_handler->v28();
                enterState(3);
                m_8 = 3;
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

void CHBGDmsSqlFSM::finished()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textFinished);
    if (m_state == 11) {
        hbAssertFailed(633, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textFinished);
        hbErrorMsg(636, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateWaitShutdown_8, stateWaitShutdownClosdDb_1, stateHBGDmsSql_0);
                exitState(6);
                m_handler->v52();
                enterState(9);
                m_8 = 9;
            } else if (isInState(4)) {
                trace.info(textTransition, stateWaitDiag_4, stateWaitDiagCloseDB_0, stateHBGDmsSql_0);
                exitState(4);
                m_handler->v52();
                enterState(8);
                m_8 = 8;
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

void CHBGDmsSqlFSM::startshutdown()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textStartshutdown);
    if (m_state == 11) {
        hbAssertFailed(451, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textStartshutdown);
        hbErrorMsg(454, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateReady_1, stateWaitShutdown_8, stateHBGDmsSql_0);
                exitState(3);
                m_handler->v32();
                enterState(6);
                m_8 = 6;
            } else if (isInState(5)) {
                transition(0, 5, 7);
            } else if (isInState(7)) {
                trace.info(textTransition, stateShutdown_9, stateShutdown_9, stateHBGDmsSql_0);
                m_handler->v12();
            } else if (isInState(4)) {
                trace.info(textTransition, stateWaitDiag_4, stateWaitShutdown_8, stateHBGDmsSql_0);
                exitState(4);
                m_handler->v24();
                enterState(6);
                m_8 = 6;
            } else if (isInState(8)) {
                trace.info(textTransition, stateWaitDiagCloseDB_0, stateWaitShutdownClosdDb_1, stateHBGDmsSql_0);
                exitState(8);
                m_handler->v24();
                enterState(9);
                m_8 = 9;
            } else if (isInState(10)) {
                transition(0, 10, 9);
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

void CHBGDmsSqlFSM::endDiagnose()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textEndDiagnose);
    if (m_state == 11) {
        hbAssertFailed(294, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textEndDiagnose);
        hbErrorMsg(297, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateReady_1, stateReady_1, stateHBGDmsSql_0);
                m_handler->v16();
            } else if (isInState(7)) {
                trace.info(textTransition, stateShutdown_9, stateShutdown_9, stateHBGDmsSql_0);
                m_handler->v16();
            } else if (isInState(5)) {
                trace.info(textTransition, stateDiagnoseActive_5, stateStartup_11, stateHBGDmsSql_0);
                exitState(5);
                m_handler->v16();
                enterState(2);
                m_8 = 2;
            } else if (isInState(6)) {
                trace.info(textTransition, stateWaitShutdown_8, stateWaitShutdown_8, stateHBGDmsSql_0);
                m_handler->v16();
            } else if (isInState(4)) {
                trace.info(textTransition, stateWaitDiag_4, stateReady_1, stateHBGDmsSql_0);
                exitState(4);
                m_handler->v36();
                enterState(3);
                m_8 = 3;
            } else if (isInState(9)) {
                trace.info(textTransition, stateWaitShutdownClosdDb_1, stateWaitShutdownClosdDb_1, stateHBGDmsSql_0);
                m_handler->v16();
            } else if (isInState(8)) {
                trace.info(textTransition, stateWaitDiagCloseDB_0, stateWaitCloseStartup_0, stateHBGDmsSql_0);
                exitState(8);
                m_handler->v36();
                enterState(10);
                m_8 = 10;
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

void CHBGDmsSqlFSM::startDiagnose()
{
    CHBTrace trace(&traceCHBGDmsSqlFSM);
    trace.info(textTriggerCalled, textStartDiagnose);
    if (m_state == 11) {
        hbAssertFailed(157, textCHBGDmsSqlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCHBGDmsSqlFSM, textStartDiagnose);
        hbErrorMsg(160, textCHBGDmsSqlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateReady_1, stateWaitDiag_4, stateHBGDmsSql_0);
                exitState(3);
                m_handler->v32();
                enterState(4);
                m_8 = 4;
            } else if (isInState(5)) {
                trace.info(textTransition, stateDiagnoseActive_5, stateDiagnoseActive_5, stateHBGDmsSql_0);
                m_handler->v8();
            } else if (isInState(7)) {
                trace.info(textTransition, stateShutdown_9, stateShutdown_9, stateHBGDmsSql_0);
                m_handler->v24();
            } else if (isInState(6)) {
                trace.info(textTransition, stateWaitShutdown_8, stateWaitShutdown_8, stateHBGDmsSql_0);
                m_handler->v8();
            } else if (isInState(2)) {
                trace.info(textTransition, stateStartup_11, stateWaitDiag_4, stateHBGDmsSql_0);
                exitState(2);
                m_handler->v32();
                enterState(4);
                m_8 = 4;
            } else if (isInState(9)) {
                trace.info(textTransition, stateWaitShutdownClosdDb_1, stateWaitShutdownClosdDb_1, stateHBGDmsSql_0);
                m_handler->v8();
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
