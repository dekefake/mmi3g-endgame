/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCPhonebookDownloadCtrlFSM __asm__("d_09d834e4");
extern const char *const stateNames[] __asm__("d_099e5928");
extern const char textTriggerCalled[] __asm__("s_099e5400");
extern const char textDeleteStorage[] __asm__("s_099e5454");
extern const char textCPhonebookDownloadCtrlFSMCpp[] __asm__("s_099e5248");
extern const char textIllegalCall[] __asm__("s_099e52d4");
extern const char textCPhonebookDownloadCtrlFSM[] __asm__("s_099e5308");
extern const char textTransition[] __asm__("s_099e5380");
extern const char statePDC_IDLE_26[] __asm__("s_099e4fcc");
extern const char statePDC_CONNECTED_22[] __asm__("s_099e4fb8");
extern const char stateCLEAN_CALLSTACKS_898[] __asm__("s_099e5138");
extern const char statePhonebookDownloadCtrl_0[] __asm__("d_099e4fa0");
extern const char statePDC_DISCONNECTED_17[] __asm__("s_099e520c");
extern const char textNotProcessed[] __asm__("s_099e5324");
extern const char textEventReceived[] __asm__("s_099e528c");
extern const char textRetrigger[] __asm__("s_099e56bc");
extern const char textOnEventRetrigger[] __asm__("s_099e56c8");
extern const char stateCHECK_RELOAD_903[] __asm__("s_099e5150");
extern const char statePDC_DOWNLOADING_29[] __asm__("s_099e4ff0");
extern const char stateEARLY_CS_DL_53[] __asm__("s_099e5098");
extern const char statePDC_CALLSTACK_DL_0[] __asm__("s_099e5058");
extern const char stateTRIGGER_CS_DOWNLOAD_921[] __asm__("s_099e5164");
extern const char textDMSTransactionFinished[] __asm__("s_099e5798");
extern const char statePDC_UPDATING_DB_49[] __asm__("s_099e5004");
extern const char stateEXIT_CONNECTION_31[] __asm__("s_099e5044");
extern const char textResponseConnected[] __asm__("s_099e57b4");
extern const char stateWAIT_PROFMAN_RECONNECT_18[] __asm__("s_099e5028");
extern const char stateWAIT_FULL_CONNECT_894[] __asm__("s_099e5120");
extern const char stateWAIT_PROFMAN_CONNECT_2532[] __asm__("s_099e517c");
extern const char stateWAIT_PARTLY_CONNECT_2533[] __asm__("s_099e5198");
extern const char textAuthFailed[] __asm__("s_099e586c");
extern const char stateRETRIGGER_DOWNLOAD_63[] __asm__("s_099e5108");
extern const char textSwitchTablesFinished[] __asm__("s_099e587c");
extern const char statePDC_CALLSTACK_SWITCH_6[] __asm__("s_099e506c");
extern const char stateEARLY_CS_SWITCH_55[] __asm__("s_099e50f4");

class CPhonebookDownloadCtrlFSMActionHandler {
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
    virtual void v68(const int &);
    virtual void v72(const int &);
    virtual void v76();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v92(const int &, const int &, const int &);
    virtual void v96();
    virtual void v100();
    virtual void v104();
    virtual void v108(const int &);
    virtual void v112(const int &);
    virtual void v116();
    virtual void v120(const int &);
    virtual void v124();
    virtual void v128(const int &, const int &, const int &);
    virtual void v132();
};

class CPhonebookDownloadCtrlFSM {
public:
    void deleteStorage(const int &storage, const int &location, const int &objId) __asm__("FUN_0921df7c");
    void onEventRetrigger() __asm__("FUN_0921faf0");
    void DMSTransactionFinished() __asm__("FUN_092201fc");
    void responseConnected() __asm__("FUN_092203cc");
    void authFailed() __asm__("FUN_09221234");
    void switchTablesFinished() __asm__("FUN_092214dc");

private:
    int isInState(int state) __asm__("FUN_0921d560");
    void transition(int parent, int from, int to) __asm__("FUN_0921e6ac");
    void exitState(int state) __asm__("FUN_0921d5b8");
    void enterState(int state) __asm__("FUN_0921e39c");
    void postEvent(int event) __asm__("FUN_0921e364");

    int m_pad0[8];
    CPhonebookDownloadCtrlFSMActionHandler *m_handler;
    int m_pad36[1];
    int m_40;
    int m_pad44[30];
    int m_state;
    int m_isProcessing;
    int m_pad172[6];
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_pad216[3];
    int m_228;
};

void CPhonebookDownloadCtrlFSM::deleteStorage(const int &storage, const int &location, const int &objId)
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textTriggerCalled, textDeleteStorage);
    if (m_state == 31) {
        hbAssertFailed(1396, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textDeleteStorage);
        hbErrorMsg(1399, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(2)) {
                trace.info(textTransition, statePDC_IDLE_26, statePDC_IDLE_26, statePDC_CONNECTED_22);
                m_handler->v92(storage, location, objId);
            } else if (isInState(20)) {
                trace.info(textTransition, stateCLEAN_CALLSTACKS_898, stateCLEAN_CALLSTACKS_898, statePDC_CONNECTED_22);
                m_handler->v92(storage, location, objId);
            } else if (m_228 && isInState(1)) {
                trace.info(textTransition, statePDC_CONNECTED_22, statePDC_CONNECTED_22, statePhonebookDownloadCtrl_0);
                m_handler->v128(storage, location, objId);
            } else if (!m_228 && isInState(1)) {
                trace.info(textTransition, statePDC_CONNECTED_22, statePDC_CONNECTED_22, statePhonebookDownloadCtrl_0);
                m_handler->v132();
            } else if (isInState(29)) {
                trace.info(textTransition, statePDC_DISCONNECTED_17, statePDC_DISCONNECTED_17, statePhonebookDownloadCtrl_0);
                m_handler->v132();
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

void CPhonebookDownloadCtrlFSM::onEventRetrigger()
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textEventReceived, textRetrigger);
    if (m_state == 31) {
        hbAssertFailed(2194, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textOnEventRetrigger);
        hbErrorMsg(2197, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(18)) {
                transition(1, 18, 4);
            } else if (!m_208 && isInState(21)) {
                trace.info(textTransition, stateCHECK_RELOAD_903, statePDC_DOWNLOADING_29, statePDC_CONNECTED_22);
                exitState(21);
                m_handler->v112(0);
                enterState(4);
                m_40 = 4;
            } else if (m_208 == 1 && isInState(21)) {
                trace.info(textTransition, stateCHECK_RELOAD_903, stateEARLY_CS_DL_53, statePDC_CONNECTED_22);
                exitState(21);
                m_handler->v120(0);
                enterState(12);
                m_40 = 12;
            } else if (!m_208 && isInState(2)) {
                trace.info(textTransition, statePDC_IDLE_26, statePDC_IDLE_26, statePDC_CONNECTED_22);
            } else if (m_208 == 1 && isInState(2)) {
                trace.info(textTransition, statePDC_IDLE_26, statePDC_CALLSTACK_DL_0, statePDC_CONNECTED_22);
                exitState(2);
                m_handler->v72(m_212);
                enterState(9);
                m_40 = 9;
            } else if (isInState(22)) {
                trace.info(textTransition, stateTRIGGER_CS_DOWNLOAD_921, stateEARLY_CS_DL_53, statePDC_CONNECTED_22);
                exitState(22);
                m_handler->v120(0);
                enterState(12);
                m_40 = 12;
            } else if (isInState(26)) {
                transition(1, 26, 20);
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

void CPhonebookDownloadCtrlFSM::DMSTransactionFinished()
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textTriggerCalled, textDMSTransactionFinished);
    if (m_state == 31) {
        hbAssertFailed(1317, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textDMSTransactionFinished);
        hbErrorMsg(1320, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_196 && isInState(5)) {
                trace.info(textTransition, statePDC_UPDATING_DB_49, statePDC_IDLE_26, statePDC_CONNECTED_22);
                exitState(5);
                m_handler->v108(0);
                enterState(2);
                m_40 = 2;
            } else if (m_196 == 1 && isInState(5)) {
                trace.info(textTransition, statePDC_UPDATING_DB_49, stateEXIT_CONNECTION_31, statePDC_CONNECTED_22);
                exitState(5);
                m_handler->v68(0);
                enterState(8);
                m_40 = 8;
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

void CPhonebookDownloadCtrlFSM::responseConnected()
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textTriggerCalled, textResponseConnected);
    if (m_state == 31) {
        hbAssertFailed(1203, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textResponseConnected);
        hbErrorMsg(1206, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(7)) {
                trace.info(textTransition, stateWAIT_PROFMAN_RECONNECT_18, stateWAIT_FULL_CONNECT_894, statePDC_CONNECTED_22);
                exitState(7);
                m_handler->v112(0);
                enterState(19);
                m_40 = 19;
            } else if (isInState(23)) {
                trace.info(textTransition, stateWAIT_PROFMAN_CONNECT_2532, stateWAIT_PARTLY_CONNECT_2533, statePDC_CONNECTED_22);
                exitState(23);
                m_handler->v112(0);
                enterState(24);
                m_40 = 24;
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

void CPhonebookDownloadCtrlFSM::authFailed()
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textTriggerCalled, textAuthFailed);
    if (m_state == 31) {
        hbAssertFailed(1625, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textAuthFailed);
        hbErrorMsg(1628, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_200 < m_204 && isInState(4)) {
                trace.info(textTransition, statePDC_DOWNLOADING_29, stateRETRIGGER_DOWNLOAD_63, statePDC_CONNECTED_22);
                exitState(4);
                m_handler->v112(m_200 + 1);
                postEvent(4);
                enterState(18);
                m_40 = 18;
            } else if (m_200 >= m_204 && isInState(4)) {
                trace.info(textTransition, statePDC_DOWNLOADING_29, statePDC_IDLE_26, statePDC_CONNECTED_22);
                exitState(4);
                m_handler->v56();
                enterState(2);
                m_40 = 2;
            } else if (m_200 >= m_204 && isInState(4)) {
                transition(1, 4, 6);
            } else if (m_200 < m_204 && isInState(12)) {
                trace.info(textTransition, stateEARLY_CS_DL_53, stateTRIGGER_CS_DOWNLOAD_921, statePDC_CONNECTED_22);
                exitState(12);
                m_handler->v112(m_200 + 1);
                postEvent(4);
                enterState(22);
                m_40 = 22;
            } else if (m_200 >= m_204 && isInState(12)) {
                transition(1, 12, 17);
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

void CPhonebookDownloadCtrlFSM::switchTablesFinished()
{
    CHBTrace trace(&traceCPhonebookDownloadCtrlFSM);
    trace.info(textTriggerCalled, textSwitchTablesFinished);
    if (m_state == 31) {
        hbAssertFailed(995, textCPhonebookDownloadCtrlFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPhonebookDownloadCtrlFSM, textSwitchTablesFinished);
        hbErrorMsg(998, textCPhonebookDownloadCtrlFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_196 && isInState(10)) {
                transition(1, 10, 2);
            } else if (m_196 == 1 && isInState(10)) {
                trace.info(textTransition, statePDC_CALLSTACK_SWITCH_6, stateEXIT_CONNECTION_31, statePDC_CONNECTED_22);
                exitState(10);
                m_handler->v68(0);
                enterState(8);
                m_40 = 8;
            } else if (isInState(11)) {
                transition(1, 11, 5);
            } else if (!m_196 && isInState(17)) {
                trace.info(textTransition, stateEARLY_CS_SWITCH_55, stateCHECK_RELOAD_903, statePDC_CONNECTED_22);
                exitState(17);
                postEvent(4);
                enterState(21);
                m_40 = 21;
            } else if (m_196 == 1 && isInState(17)) {
                trace.info(textTransition, stateEARLY_CS_SWITCH_55, stateEXIT_CONNECTION_31, statePDC_CONNECTED_22);
                exitState(17);
                m_handler->v68(0);
                enterState(8);
                m_40 = 8;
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
