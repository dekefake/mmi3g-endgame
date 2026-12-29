/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCBrowserDrawEventFSM __asm__("d_09cd9a2c");
extern const char *const stateNames[] __asm__("d_094f1650");
extern const char textTriggerCalled[] __asm__("s_094f1488");
extern const char textTr_visibleDrawing[] __asm__("s_094f14a0");
extern const char textCBrowserDrawEventFSMCpp[] __asm__("s_094f13fc");
extern const char textIllegalCall[] __asm__("s_094f14c4");
extern const char textCBrowserDrawEventFSM[] __asm__("s_094f14f8");
extern const char textTransition[] __asm__("s_094f1460");
extern const char stateDrawingSuspended_945[] __asm__("s_094f13b0");
extern const char stateDrawingAllowed_948[] __asm__("s_094f13c8");
extern const char stateLoading_939[] __asm__("s_094f13a4");
extern const char textNotProcessed[] __asm__("s_094f1510");
extern const char textTr_whitePageDrawing[] __asm__("s_094f152c");
extern const char textTr_WINSTATE_DOCDONE[] __asm__("s_094f1554");
extern const char stateHandleActivateTrigger_933[] __asm__("s_094f1388");
extern const char stateBrowserDrawEvent_0[] __asm__("s_094f1374");
extern const char textTr_PANESTATE_DOCCHANGE[] __asm__("s_094f156c");
extern const char textTr_WINSTATE_DOCSTART[] __asm__("s_094f1588");
extern const char textTr_PANEL_ACTIVATE[] __asm__("s_094f15a0");

class CBrowserDrawEventFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &);
    virtual void v16(int);
    virtual void v20(int);
};

class CBrowserDrawEventFSM {
public:
    void tr_visibleDrawing(int currentWindow) __asm__("FUN_083bd9d0");
    void tr_whitePageDrawing(int currentWindow) __asm__("FUN_083bdb28");
    void tr_WINSTATE_DOCDONE() __asm__("FUN_083bdc80");
    void tr_PANESTATE_DOCCHANGE() __asm__("FUN_083bddbc");
    void tr_WINSTATE_DOCSTART() __asm__("FUN_083bdefc");
    void tr_PANEL_ACTIVATE() __asm__("FUN_083be038");

private:
    int isInState(int state) __asm__("FUN_083bd8d0");
    void exitState(int state) __asm__("FUN_083bd908");
    void enterState(int state) __asm__("FUN_083bd7c8");

    int m_pad0[1];
    CBrowserDrawEventFSMActionHandler *m_handler;
    int m_pad8[2];
    int m_16;
    int m_pad20[3];
    int m_state;
    int m_isProcessing;
};

void CBrowserDrawEventFSM::tr_visibleDrawing(int currentWindow)
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_visibleDrawing);
    if (m_state == 5) {
        hbAssertFailed(399, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_visibleDrawing);
        hbErrorMsg(402, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateDrawingSuspended_945, stateDrawingAllowed_948, stateLoading_939);
                exitState(3);
                m_handler->v20(currentWindow);
                enterState(4);
                m_16 = 4;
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

void CBrowserDrawEventFSM::tr_whitePageDrawing(int currentWindow)
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_whitePageDrawing);
    if (m_state == 5) {
        hbAssertFailed(342, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_whitePageDrawing);
        hbErrorMsg(345, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                trace.info(textTransition, stateDrawingAllowed_948, stateDrawingSuspended_945, stateLoading_939);
                exitState(4);
                m_handler->v16(currentWindow);
                enterState(3);
                m_16 = 3;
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

void CBrowserDrawEventFSM::tr_WINSTATE_DOCDONE()
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_WINSTATE_DOCDONE);
    if (m_state == 5) {
        hbAssertFailed(290, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_WINSTATE_DOCDONE);
        hbErrorMsg(293, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateHandleActivateTrigger_933, stateHandleActivateTrigger_933, stateBrowserDrawEvent_0);
                m_handler->v12(2);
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

void CBrowserDrawEventFSM::tr_PANESTATE_DOCCHANGE()
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_PANESTATE_DOCCHANGE);
    if (m_state == 5) {
        hbAssertFailed(238, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_PANESTATE_DOCCHANGE);
        hbErrorMsg(241, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateHandleActivateTrigger_933, stateHandleActivateTrigger_933, stateBrowserDrawEvent_0);
                m_handler->v12(1);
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

void CBrowserDrawEventFSM::tr_WINSTATE_DOCSTART()
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_WINSTATE_DOCSTART);
    if (m_state == 5) {
        hbAssertFailed(186, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_WINSTATE_DOCSTART);
        hbErrorMsg(189, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateHandleActivateTrigger_933, stateHandleActivateTrigger_933, stateBrowserDrawEvent_0);
                m_handler->v12(0);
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

void CBrowserDrawEventFSM::tr_PANEL_ACTIVATE()
{
    CHBTrace trace(&traceCBrowserDrawEventFSM);
    trace.info(textTriggerCalled, textTr_PANEL_ACTIVATE);
    if (m_state == 5) {
        hbAssertFailed(134, textCBrowserDrawEventFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserDrawEventFSM, textTr_PANEL_ACTIVATE);
        hbErrorMsg(137, textCBrowserDrawEventFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateHandleActivateTrigger_933, stateHandleActivateTrigger_933, stateBrowserDrawEvent_0);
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
