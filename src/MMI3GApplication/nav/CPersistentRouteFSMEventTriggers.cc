/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCPersistentRouteFSM __asm__("d_09ce1478");
extern const char *const stateNames[] __asm__("d_09578db4");
extern const char textTriggerCalled[] __asm__("s_09578ba0");
extern const char textRM_ResultReceived[] __asm__("s_09578bb8");
extern const char textCPersistentRouteFSMCpp[] __asm__("s_09578b1c");
extern const char textIllegalCall[] __asm__("s_09578bd0");
extern const char textCPersistentRouteFSM[] __asm__("s_09578c04");
extern const char textTransition[] __asm__("s_09578b78");
extern const char stateSt_PR_MakeRoutePersistent_197[] __asm__("s_09578adc");
extern const char stateSt_PR_Main_133[] __asm__("s_09578a2c");
extern const char statePersistentRoute_0[] __asm__("s_09578a18");
extern const char textNotProcessed[] __asm__("s_09578c18");
extern const char textLI_GetDetailsResultReceived[] __asm__("s_09578c34");
extern const char textLeaveDummy[] __asm__("s_09578c54");
extern const char textNoNavIDReceived[] __asm__("s_09578c64");
extern const char stateSt_PR_GetDetailsForRmMakeRoutePersistent_195[] __asm__("s_09578a94");

class CPersistentRouteFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12(const int &, const int &, const int &);
    virtual void v16();
};

class CPersistentRouteFSM {
public:
    void RM_ResultReceived() __asm__("FUN_085a3644");
    void LI_GetDetailsResultReceived() __asm__("FUN_085a37a8");
    void leaveDummy() __asm__("FUN_085a3970");
    void noNavIDReceived() __asm__("FUN_085a3aa8");

private:
    int isInState(int state) __asm__("FUN_085a33cc");
    void transition(int parent, int from, int to) __asm__("FUN_085a34a4");
    void exitState(int state) __asm__("FUN_085a3404");
    void enterState(int state) __asm__("FUN_085a3278");

    int m_pad0[1];
    CPersistentRouteFSMActionHandler *m_handler;
    int m_8;
    int m_pad12[7];
    int m_state;
    int m_isProcessing;
    int m_48;
    int m_pad52[49];
    int m_248;
    int m_252;
    int m_256;
    int m_260;
};

void CPersistentRouteFSM::RM_ResultReceived()
{
    CHBTrace trace(&traceCPersistentRouteFSM);
    trace.info(textTriggerCalled, textRM_ResultReceived);
    if (m_state == 7) {
        hbAssertFailed(505, textCPersistentRouteFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPersistentRouteFSM, textRM_ResultReceived);
        hbErrorMsg(508, textCPersistentRouteFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateSt_PR_MakeRoutePersistent_197, stateSt_PR_Main_133, statePersistentRoute_0);
                exitState(6);
                m_handler->v12(m_48, m_256, m_260);
                enterState(1);
                m_8 = 1;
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

void CPersistentRouteFSM::LI_GetDetailsResultReceived()
{
    CHBTrace trace(&traceCPersistentRouteFSM);
    trace.info(textTriggerCalled, textLI_GetDetailsResultReceived);
    if (m_state == 7) {
        hbAssertFailed(408, textCPersistentRouteFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPersistentRouteFSM, textLI_GetDetailsResultReceived);
        hbErrorMsg(411, textCPersistentRouteFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_252 && isInState(2)) {
                transition(0, 2, 3);
            } else if (m_252 && !m_248 && isInState(2)) {
                transition(0, 2, 4);
            } else if (!m_248 && isInState(4)) {
                transition(0, 4, 5);
            } else if (m_248 && isInState(4)) {
                transition(0, 4, 6);
            } else if (m_252 && m_248 && isInState(2)) {
                transition(0, 2, 6);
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

void CPersistentRouteFSM::leaveDummy()
{
    CHBTrace trace(&traceCPersistentRouteFSM);
    trace.info(textTriggerCalled, textLeaveDummy);
    if (m_state == 7) {
        hbAssertFailed(349, textCPersistentRouteFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPersistentRouteFSM, textLeaveDummy);
        hbErrorMsg(352, textCPersistentRouteFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                transition(0, 3, 2);
            } else if (isInState(5)) {
                transition(0, 5, 4);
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

void CPersistentRouteFSM::noNavIDReceived()
{
    CHBTrace trace(&traceCPersistentRouteFSM);
    trace.info(textTriggerCalled, textNoNavIDReceived);
    if (m_state == 7) {
        hbAssertFailed(292, textCPersistentRouteFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCPersistentRouteFSM, textNoNavIDReceived);
        hbErrorMsg(295, textCPersistentRouteFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                trace.info(textTransition, stateSt_PR_GetDetailsForRmMakeRoutePersistent_195, stateSt_PR_Main_133, statePersistentRoute_0);
                exitState(4);
                m_handler->v16();
                enterState(1);
                m_8 = 1;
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
