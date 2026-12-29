/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCTraceFSM __asm__("d_09ce14d8");
extern const char *const stateNames[] __asm__("d_0957a7a8");
extern const char textTriggerCalled[] __asm__("s_0957a500");
extern const char textRG_RestartRouteGuidanceAfterRebootResultReceived[] __asm__("s_0957a518");
extern const char textCTraceFSMCpp[] __asm__("s_0957a48c");
extern const char textIllegalCall[] __asm__("s_0957a54c");
extern const char textCTraceFSM[] __asm__("s_0957a580");
extern const char textTransition[] __asm__("s_0957a4d8");
extern const char stateSt_requestRG_RestartRouteGuidanceAfterReboot_17[] __asm__("s_0957a43c");
extern const char stateSt_Main_0[] __asm__("s_0957a358");
extern const char stateSt_InitialState_0[] __asm__("s_0957a344");
extern const char textNotProcessed[] __asm__("s_0957a58c");
extern const char textRM_GetRouteResultReceived[] __asm__("s_0957a67c");
extern const char stateSt_requestRM_GetRoute_10[] __asm__("s_0957a3c4");
extern const char textRM_ResultReceived[] __asm__("s_0957a69c");
extern const char stateSt_requestAddTrail_0[] __asm__("s_0957a3ac");
extern const char stateSt_requestRM_SetRouteTitle_0[] __asm__("s_0957a3e0");
extern const char stateSt_requestRM_RemoveRoute_11[] __asm__("s_0957a400");
extern const char stateSt_requestRM_RemoveAllRoutes_14[] __asm__("s_0957a41c");
extern const char textWP_RecordingResultReceived[] __asm__("s_0957a6dc");
extern const char stateSt_requestTrStartTraceRecording_0[] __asm__("s_0957a364");
extern const char stateSt_requestTrStopTraceRecording_5[] __asm__("s_0957a388");

class CTraceFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &, const int &, const int &);
    virtual void v16();
    virtual void v20(const int &, const int &, const int &);
    virtual void v24();
    virtual void v28(const int &, const int &, const int &);
    virtual void v32();
    virtual void v36(const int &, const int &);
    virtual void v40();
    virtual void v44(const int &, const int &);
    virtual void v48();
    virtual void v52(const int &, const int &);
    virtual void v56();
    virtual void v60(const int &, const int &);
    virtual void v64();
    virtual void v68(const int &);
};

class CTraceFSM {
public:
    void RG_RestartRouteGuidanceAfterRebootResultReceived() __asm__("FUN_085aa6d0");
    void RM_GetRouteResultReceived() __asm__("FUN_085aaed0");
    void RM_ResultReceived() __asm__("FUN_085ab028");
    void WP_RecordingResultReceived() __asm__("FUN_085ab37c");

private:
    int isInState(int state) __asm__("FUN_085aa554");
    void exitState(int state) __asm__("FUN_085aa58c");
    void enterState(int state) __asm__("FUN_085aa3b4");

    int m_pad0[1];
    CTraceFSMActionHandler *m_handler;
    int m_pad8[1];
    int m_12;
    int m_pad16[10];
    int m_state;
    int m_isProcessing;
    int m_64;
    int m_68;
    int m_72;
    int m_pad76[3];
    int m_88;
    int m_pad92[1];
    int m_96;
    int m_pad100[6];
    int m_124;
};

void CTraceFSM::RG_RestartRouteGuidanceAfterRebootResultReceived()
{
    CHBTrace trace(&traceCTraceFSM);
    trace.info(textTriggerCalled, textRG_RestartRouteGuidanceAfterRebootResultReceived);
    if (m_state == 11) {
        hbAssertFailed(805, textCTraceFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTraceFSM, textRG_RestartRouteGuidanceAfterRebootResultReceived);
        hbErrorMsg(808, textCTraceFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(10)) {
                trace.info(textTransition, stateSt_requestRG_RestartRouteGuidanceAfterReboot_17, stateSt_Main_0, stateSt_InitialState_0);
                exitState(10);
                m_handler->v68(m_64);
                enterState(2);
                m_12 = 2;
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

void CTraceFSM::RM_GetRouteResultReceived()
{
    CHBTrace trace(&traceCTraceFSM);
    trace.info(textTriggerCalled, textRM_GetRouteResultReceived);
    if (m_state == 11) {
        hbAssertFailed(460, textCTraceFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTraceFSM, textRM_GetRouteResultReceived);
        hbErrorMsg(463, textCTraceFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateSt_requestRM_GetRoute_10, stateSt_Main_0, stateSt_InitialState_0);
                exitState(6);
                m_handler->v36(m_96, m_124);
                enterState(2);
                m_12 = 2;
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

void CTraceFSM::RM_ResultReceived()
{
    CHBTrace trace(&traceCTraceFSM);
    trace.info(textTriggerCalled, textRM_ResultReceived);
    if (m_state == 11) {
        hbAssertFailed(343, textCTraceFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTraceFSM, textRM_ResultReceived);
        hbErrorMsg(346, textCTraceFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateSt_requestAddTrail_0, stateSt_Main_0, stateSt_InitialState_0);
                exitState(5);
                m_handler->v28(m_64, m_88, m_72);
                enterState(2);
                m_12 = 2;
            } else if (isInState(7)) {
                trace.info(textTransition, stateSt_requestRM_SetRouteTitle_0, stateSt_Main_0, stateSt_InitialState_0);
                exitState(7);
                m_handler->v44(m_64, m_72);
                enterState(2);
                m_12 = 2;
            } else if (isInState(8)) {
                trace.info(textTransition, stateSt_requestRM_RemoveRoute_11, stateSt_Main_0, stateSt_InitialState_0);
                exitState(8);
                m_handler->v52(m_64, m_72);
                enterState(2);
                m_12 = 2;
            } else if (isInState(9)) {
                trace.info(textTransition, stateSt_requestRM_RemoveAllRoutes_14, stateSt_Main_0, stateSt_InitialState_0);
                exitState(9);
                m_handler->v60(m_64, m_72);
                enterState(2);
                m_12 = 2;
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

void CTraceFSM::WP_RecordingResultReceived()
{
    CHBTrace trace(&traceCTraceFSM);
    trace.info(textTriggerCalled, textWP_RecordingResultReceived);
    if (m_state == 11) {
        hbAssertFailed(218, textCTraceFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTraceFSM, textWP_RecordingResultReceived);
        hbErrorMsg(221, textCTraceFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateSt_requestTrStartTraceRecording_0, stateSt_Main_0, stateSt_InitialState_0);
                exitState(3);
                m_handler->v12(m_64, m_68, m_72);
                enterState(2);
                m_12 = 2;
            } else if (isInState(4)) {
                trace.info(textTransition, stateSt_requestTrStopTraceRecording_5, stateSt_Main_0, stateSt_InitialState_0);
                exitState(4);
                m_handler->v20(m_64, m_68, m_72);
                enterState(2);
                m_12 = 2;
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
