/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCRouteMemoryFSM __asm__("d_09ce14a8");
extern const char *const stateNames[] __asm__("d_09579f14");
extern const char textTriggerCalled[] __asm__("s_09579d30");
extern const char textRM_GetRouteResultReceived[] __asm__("s_09579e40");
extern const char textCRouteMemoryFSMCpp[] __asm__("s_09579cb4");
extern const char textIllegalCall[] __asm__("s_09579d68");
extern const char textCRouteMemoryFSM[] __asm__("s_09579d9c");
extern const char textTransition[] __asm__("s_09579d08");
extern const char stateSt_requestRmRouteGet_21[] __asm__("s_09579c70");
extern const char stateSt_Main_9[] __asm__("s_09579c10");
extern const char stateSt_InitialState_0[] __asm__("s_09579bfc");
extern const char textNotProcessed[] __asm__("s_09579dac");
extern const char textRM_ResultReceived[] __asm__("s_09579e60");
extern const char stateSt_requestRmRouteAdd_12[] __asm__("s_09579c1c");
extern const char stateSt_requestRmRouteDelete_15[] __asm__("s_09579c34");
extern const char stateSt_requestRmRouteDeleteAll_18[] __asm__("s_09579c50");
extern const char stateState0_0[] __asm__("s_09579c88");

class CRouteMemoryFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &, const int &);
    virtual void v16();
    virtual void v20(const int &);
    virtual void v24();
    virtual void v28(const int &);
    virtual void v32();
    virtual void v36(const int &, const int &);
    virtual void v40();
    virtual void v44(const int &);
};

class CRouteMemoryFSM {
public:
    void RM_GetRouteResultReceived() __asm__("FUN_085a918c");
    void RM_ResultReceived() __asm__("FUN_085a92e8");

private:
    int isInState(int state) __asm__("FUN_085a8a84");
    void exitState(int state) __asm__("FUN_085a8abc");
    void enterState(int state) __asm__("FUN_085a88e4");

    int m_pad0[1];
    CRouteMemoryFSMActionHandler *m_handler;
    int m_pad8[1];
    int m_12;
    int m_pad16[7];
    int m_state;
    int m_isProcessing;
    int m_52;
    int m_56;
    int m_pad60[1];
    int m_64;
    int m_pad68[73];
    int m_360;
};

void CRouteMemoryFSM::RM_GetRouteResultReceived()
{
    CHBTrace trace(&traceCRouteMemoryFSM);
    trace.info(textTriggerCalled, textRM_GetRouteResultReceived);
    if (m_state == 8) {
        hbAssertFailed(274, textCRouteMemoryFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCRouteMemoryFSM, textRM_GetRouteResultReceived);
        hbErrorMsg(277, textCRouteMemoryFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateSt_requestRmRouteGet_21, stateSt_Main_9, stateSt_InitialState_0);
                exitState(6);
                m_handler->v36(m_360, m_64);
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

void CRouteMemoryFSM::RM_ResultReceived()
{
    CHBTrace trace(&traceCRouteMemoryFSM);
    trace.info(textTriggerCalled, textRM_ResultReceived);
    if (m_state == 8) {
        hbAssertFailed(157, textCRouteMemoryFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCRouteMemoryFSM, textRM_ResultReceived);
        hbErrorMsg(160, textCRouteMemoryFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateSt_requestRmRouteAdd_12, stateSt_Main_9, stateSt_InitialState_0);
                exitState(3);
                m_handler->v12(m_52, m_56);
                enterState(2);
                m_12 = 2;
            } else if (isInState(4)) {
                trace.info(textTransition, stateSt_requestRmRouteDelete_15, stateSt_Main_9, stateSt_InitialState_0);
                exitState(4);
                m_handler->v20(m_52);
                enterState(2);
                m_12 = 2;
            } else if (isInState(5)) {
                trace.info(textTransition, stateSt_requestRmRouteDeleteAll_18, stateSt_Main_9, stateSt_InitialState_0);
                exitState(5);
                m_handler->v28(m_52);
                enterState(2);
                m_12 = 2;
            } else if (isInState(7)) {
                trace.info(textTransition, stateState0_0, stateSt_Main_9, stateSt_InitialState_0);
                exitState(7);
                m_handler->v44(m_52);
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
