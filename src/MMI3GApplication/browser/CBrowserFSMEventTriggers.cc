/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCBrowserFSM __asm__("d_09cfc71c");
extern const char *const stateNames[] __asm__("d_096570c8");
extern const char textTriggerCalled[] __asm__("s_09656bdc");
extern const char textTr_RequestScroll[] __asm__("s_09656d70");
extern const char textCBrowserFSMCpp[] __asm__("s_09656800");
extern const char textIllegalCall[] __asm__("s_096568dc");
extern const char textCBrowserFSM[] __asm__("s_09656910");
extern const char textTransition[] __asm__("s_09656860");
extern const char stateINSIDE_RUNNING_170[] __asm__("s_096565ac");
extern const char stateRUNNING_110[] __asm__("s_096565a0");
extern const char stateINITIALIZED_102[] __asm__("s_09656570");
extern const char stateBrowser_0[] __asm__("s_09656564");
extern const char textNotProcessed[] __asm__("s_0965691c");
extern const char textTr_ResponseBrowserStopped[] __asm__("s_09656ed0");
extern const char stateRESTARTING_DC_194[] __asm__("s_09656618");
extern const char stateINITIALIZING_DC_129[] __asm__("s_096565e8");
extern const char textTr_RequestStartBrowser[] __asm__("s_09656f9c");
extern const char stateINSIDE_RESTARTING_DC_352[] __asm__("s_0965662c");
extern const char stateINSIDE_INITIALIZING_DC_337[] __asm__("s_096565fc");
extern const char stateINSIDE_CREATE_WND_344[] __asm__("s_096565d0");
extern const char stateCREATE_WND_113[] __asm__("s_096565c0");
extern const char stateSTOPPED_104[] __asm__("s_09656580");
extern const char textTr_WindowCreated[] __asm__("s_09657004");
extern const char stateCHECK_PAGE_STATE_196[] __asm__("s_09656648");
extern const char textTr_DCInitialized[] __asm__("s_0965702c");

class CBrowserFSMActionHandler {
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
    virtual void v88(int, int);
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
    virtual void v168();
};

class CBrowserFSM {
public:
    void tr_RequestScroll(int scrollDirection, int increment) __asm__("FUN_0881c4f0");
    void tr_ResponseBrowserStopped(const int &startStopState) __asm__("FUN_0881d51c");
    void tr_RequestStartBrowser(const int &instanceActive) __asm__("FUN_0881ddfc");
    void tr_WindowCreated(const int &ok, const int &startStopState) __asm__("FUN_0881e04c");
    void tr_DCInitialized(const int &ok, const int &startStopState) __asm__("FUN_0881e248");

private:
    int isInState(int state) __asm__("FUN_0881a738");
    void transition(int parent, int from, int to) __asm__("FUN_0881a85c");
    void exitState(int state) __asm__("FUN_0881a774");
    void enterState(int state) __asm__("FUN_0881a4d8");

    int m_pad0[8];
    CBrowserFSMActionHandler *m_handler;
    int m_pad36[1];
    int m_40;
    int m_pad44[30];
    int m_state;
    int m_isProcessing;
};

void CBrowserFSM::tr_RequestScroll(int scrollDirection, int increment)
{
    CHBTrace trace(&traceCBrowserFSM);
    trace.info(textTriggerCalled, textTr_RequestScroll);
    if (m_state == 31) {
        hbAssertFailed(1824, textCBrowserFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserFSM, textTr_RequestScroll);
        hbErrorMsg(1827, textCBrowserFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateINSIDE_RUNNING_170, stateINSIDE_RUNNING_170, stateRUNNING_110);
                m_handler->v88(scrollDirection, increment);
            } else if (isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_102, stateINITIALIZED_102, stateBrowser_0);
                m_handler->v24();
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

void CBrowserFSM::tr_ResponseBrowserStopped(const int &startStopState)
{
    CHBTrace trace(&traceCBrowserFSM);
    trace.info(textTriggerCalled, textTr_ResponseBrowserStopped);
    if (m_state == 31) {
        hbAssertFailed(1036, textCBrowserFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserFSM, textTr_ResponseBrowserStopped);
        hbErrorMsg(1039, textCBrowserFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!startStopState && isInState(10)) {
                transition(1, 10, 2);
            } else if (isInState(20)) {
                transition(1, 20, 13);
            } else if (startStopState == 1 && isInState(10)) {
                trace.info(textTransition, stateRESTARTING_DC_194, stateINITIALIZING_DC_129, stateINITIALIZED_102);
                exitState(10);
                m_handler->v36();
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

void CBrowserFSM::tr_RequestStartBrowser(const int &instanceActive)
{
    CHBTrace trace(&traceCBrowserFSM);
    trace.info(textTriggerCalled, textTr_RequestStartBrowser);
    if (m_state == 31) {
        hbAssertFailed(532, textCBrowserFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserFSM, textTr_RequestStartBrowser);
        hbErrorMsg(535, textCBrowserFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (instanceActive == 1 && isInState(11)) {
                trace.info(textTransition, stateINSIDE_RESTARTING_DC_352, stateINSIDE_RESTARTING_DC_352, stateRESTARTING_DC_194);
                m_handler->v168();
            } else if (instanceActive == 1 && isInState(9)) {
                trace.info(textTransition, stateINSIDE_INITIALIZING_DC_337, stateINSIDE_INITIALIZING_DC_337, stateINITIALIZING_DC_129);
                m_handler->v168();
            } else if (instanceActive == 1 && isInState(7)) {
                trace.info(textTransition, stateINSIDE_CREATE_WND_344, stateINSIDE_CREATE_WND_344, stateCREATE_WND_113);
                m_handler->v168();
            } else if (instanceActive == 1 && isInState(2)) {
                trace.info(textTransition, stateSTOPPED_104, stateINITIALIZING_DC_129, stateINITIALIZED_102);
                exitState(2);
                m_handler->v36();
                enterState(8);
                m_40 = 8;
            } else if (!instanceActive && isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_102, stateINITIALIZED_102, stateBrowser_0);
                m_handler->v24();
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

void CBrowserFSM::tr_WindowCreated(const int &ok, const int &startStopState)
{
    CHBTrace trace(&traceCBrowserFSM);
    trace.info(textTriggerCalled, textTr_WindowCreated);
    if (m_state == 31) {
        hbAssertFailed(363, textCBrowserFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserFSM, textTr_WindowCreated);
        hbErrorMsg(366, textCBrowserFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (ok == 1 && startStopState == 1 && isInState(6)) {
                trace.info(textTransition, stateCREATE_WND_113, stateCHECK_PAGE_STATE_196, stateINITIALIZED_102);
                exitState(6);
                m_handler->v96();
                enterState(12);
                m_40 = 12;
            } else if (ok == 1 && !startStopState && isInState(6)) {
                trace.info(textTransition, stateCREATE_WND_113, stateRESTARTING_DC_194, stateINITIALIZED_102);
                exitState(6);
                m_handler->v28();
                enterState(10);
                m_40 = 10;
            } else if (!ok && isInState(1)) {
                trace.info(textTransition, stateINITIALIZED_102, stateINITIALIZED_102, stateBrowser_0);
                m_handler->v24();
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

void CBrowserFSM::tr_DCInitialized(const int &ok, const int &startStopState)
{
    CHBTrace trace(&traceCBrowserFSM);
    trace.info(textTriggerCalled, textTr_DCInitialized);
    if (m_state == 31) {
        hbAssertFailed(272, textCBrowserFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCBrowserFSM, textTr_DCInitialized);
        hbErrorMsg(275, textCBrowserFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (ok == 1 && startStopState == 1 && isInState(8)) {
                transition(1, 8, 6);
            } else if (!ok && isInState(8)) {
                trace.info(textTransition, stateINITIALIZING_DC_129, stateSTOPPED_104, stateINITIALIZED_102);
                exitState(8);
                m_handler->v20();
                enterState(2);
                m_40 = 2;
            } else if (ok == 1 && !startStopState && isInState(8)) {
                trace.info(textTransition, stateINITIALIZING_DC_129, stateRESTARTING_DC_194, stateINITIALIZED_102);
                exitState(8);
                m_handler->v28();
                enterState(10);
                m_40 = 10;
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
