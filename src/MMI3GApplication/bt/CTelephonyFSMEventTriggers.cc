/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCTelephonyFSM __asm__("d_09d83500");
extern const char *const stateNames[] __asm__("d_099e7044");
extern const char textTimerHasExpired[] __asm__("s_099e6480");
extern const char textNotifySIMRemoved[] __asm__("s_099e64d8");
extern const char textCTelephonyFSMCpp[] __asm__("s_099e6124");
extern const char textIllegalCall[] __asm__("s_099e61a4");
extern const char textCTelephonyFSM[] __asm__("s_099e61d8");
extern const char textOnTimerNotifySIMRemoved[] __asm__("s_099e64ec");
extern const char textTransition[] __asm__("s_099e6250");
extern const char stateWAITING_LOCKSTATE_505[] __asm__("s_099e5cd4");
extern const char stateCHECKING_LOCKSTATE_433[] __asm__("s_099e5cbc");
extern const char textNotProcessed[] __asm__("s_099e61e8");
extern const char textTriggerCalled[] __asm__("s_099e6550");
extern const char textTrigger_sendNetworkIdentifiersUpdate[] __asm__("s_099e6598");
extern const char stateAS_PHONE_ON_510[] __asm__("s_099e5d08");
extern const char textTrigger_AS_SWITCHING_ON[] __asm__("s_099e6bec");
extern const char stateMAIN_EVENT_HANDLING_2607[] __asm__("s_099e5b98");
extern const char stateTelephony_0[] __asm__("d_099e5b8c");
extern const char textTrigger_AS_POWER_OFF[] __asm__("s_099e6d38");
extern const char stateAS_SWITCHING_ON_141[] __asm__("s_099e5e14");
extern const char stateAS_POWER_OFF_138[] __asm__("s_099e5de8");
extern const char statePHONE_SYSTEM_RUNNING_112[] __asm__("s_099e5bc8");
extern const char stateAS_SWITCHING_OFF_139[] __asm__("s_099e5dfc");
extern const char stateLANGUAGE_SWITCH_OFF_2588[] __asm__("s_099e5f08");
extern const char textTrigger_switchPhonePowerOn[] __asm__("s_099e6d78");
extern const char statePHONE_ON_128[] __asm__("s_099e5be4");
extern const char stateRESET_FACTORY_SETTINGS_2573[] __asm__("s_099e5fb8");
extern const char stateFSM_ACTIVATED_90[] __asm__("s_099e5bb4");
extern const char stateAS_NAD_NOT_FUNC_299[] __asm__("s_099e5f3c");
extern const char textTrigger_AS_SWITCHING_OFF[] __asm__("s_099e6f88");

class CTelephonyFSMActionHandler {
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
    virtual void v88();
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
    virtual void v140(const int &, const int &);
    virtual void v144();
    virtual void v148();
    virtual void v152();
    virtual void v156();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v172();
};

class CTelephonyFSM {
public:
    void onTimerNotifySIMRemoved() __asm__("FUN_09223220");
    void trigger_sendNetworkIdentifiersUpdate() __asm__("FUN_09223610");
    void trigger_AS_SWITCHING_ON() __asm__("FUN_092267b0");
    void trigger_AS_POWER_OFF() __asm__("FUN_092274f4");
    void trigger_switchPhonePowerOn() __asm__("FUN_092278b0");
    void trigger_AS_SWITCHING_OFF() __asm__("FUN_09228ba8");

private:
    int isInState(int state) __asm__("FUN_09221acc");
    void transition(int parent, int from, int to) __asm__("FUN_09223cf0");
    void exitState(int state) __asm__("FUN_09221b08");
    void enterState(int state) __asm__("FUN_09223840");
    void postEvent(int event) __asm__("FUN_09223808");

    int m_pad0[8];
    CTelephonyFSMActionHandler *m_handler;
    int m_pad36[2];
    int m_44;
    int m_48;
    int m_pad52[56];
    int m_state;
    int m_isProcessing;
    int m_pad284[68];
    int m_556;
    int m_pad560[1];
    int m_564;
    int m_pad568[5];
    int m_588;
    int m_592;
};

void CTelephonyFSM::onTimerNotifySIMRemoved()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTimerHasExpired, textNotifySIMRemoved);
    if (m_state == 59) {
        hbAssertFailed(2854, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textOnTimerNotifySIMRemoved);
        hbErrorMsg(2857, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_556 != 1 && isInState(14)) {
                trace.info(textTransition, stateWAITING_LOCKSTATE_505, stateWAITING_LOCKSTATE_505, stateCHECKING_LOCKSTATE_433);
                m_handler->v156();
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

void CTelephonyFSM::trigger_sendNetworkIdentifiersUpdate()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTriggerCalled, textTrigger_sendNetworkIdentifiersUpdate);
    if (m_state == 59) {
        hbAssertFailed(2505, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textTrigger_sendNetworkIdentifiersUpdate);
        hbErrorMsg(2508, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_588 == 1 && isInState(16)) {
                trace.info(textTransition, stateAS_PHONE_ON_510, stateAS_PHONE_ON_510, stateCHECKING_LOCKSTATE_433);
                m_handler->v172();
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

void CTelephonyFSM::trigger_AS_SWITCHING_ON()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTriggerCalled, textTrigger_AS_SWITCHING_ON);
    if (m_state == 59) {
        hbAssertFailed(1326, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textTrigger_AS_SWITCHING_ON);
        hbErrorMsg(1329, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(33)) {
                transition(31, 33, 34);
            } else if (isInState(25)) {
                transition(3, 25, 27);
            } else if (isInState(28)) {
                transition(3, 28, 27);
            } else if (isInState(30)) {
                transition(3, 30, 27);
            } else if (isInState(38)) {
                transition(3, 38, 27);
            } else if (m_592 != 4 && isInState(1)) {
                trace.info(textTransition, stateMAIN_EVENT_HANDLING_2607, stateMAIN_EVENT_HANDLING_2607, stateTelephony_0);
                m_handler->v140(0, m_592);
            } else if (m_592 == 4 && isInState(1)) {
                trace.info(textTransition, stateMAIN_EVENT_HANDLING_2607, stateMAIN_EVENT_HANDLING_2607, stateTelephony_0);
                m_handler->v140(0, m_592);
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

void CTelephonyFSM::trigger_AS_POWER_OFF()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTriggerCalled, textTrigger_AS_POWER_OFF);
    if (m_state == 59) {
        hbAssertFailed(1047, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textTrigger_AS_POWER_OFF);
        hbErrorMsg(1050, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(36)) {
                transition(31, 36, 37);
            } else if (isInState(27)) {
                trace.info(textTransition, stateAS_SWITCHING_ON_141, stateAS_POWER_OFF_138, statePHONE_SYSTEM_RUNNING_112);
                exitState(27);
                m_handler->v140(8, m_592);
                enterState(25);
                m_48 = 25;
            } else if (m_564 && isInState(26)) {
                trace.info(textTransition, stateAS_SWITCHING_OFF_139, stateAS_POWER_OFF_138, statePHONE_SYSTEM_RUNNING_112);
                exitState(26);
                m_handler->v140(0, m_592);
                enterState(25);
                m_48 = 25;
            } else if (!m_564 && isInState(26)) {
                trace.info(textTransition, stateAS_SWITCHING_OFF_139, stateLANGUAGE_SWITCH_OFF_2588, statePHONE_SYSTEM_RUNNING_112);
                exitState(26);
                m_handler->v140(0, m_592);
                enterState(38);
                m_48 = 38;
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

void CTelephonyFSM::trigger_switchPhonePowerOn()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTriggerCalled, textTrigger_switchPhonePowerOn);
    if (m_state == 59) {
        hbAssertFailed(575, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textTrigger_switchPhonePowerOn);
        hbErrorMsg(578, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(48)) {
                transition(45, 48, 47);
            } else if (isInState(34)) {
                transition(31, 34, 35);
            } else if (isInState(27)) {
                trace.info(textTransition, stateAS_SWITCHING_ON_141, statePHONE_ON_128, statePHONE_SYSTEM_RUNNING_112);
                exitState(27);
                m_handler->v140(0, m_592);
                enterState(4);
                m_48 = 4;
            } else if (isInState(26)) {
                trace.info(textTransition, stateAS_SWITCHING_OFF_139, statePHONE_ON_128, statePHONE_SYSTEM_RUNNING_112);
                exitState(26);
                m_handler->v140(8, m_592);
                enterState(4);
                m_48 = 4;
            } else if (isInState(45)) {
                trace.info(textTransition, stateRESET_FACTORY_SETTINGS_2573, statePHONE_SYSTEM_RUNNING_112, stateFSM_ACTIVATED_90);
                exitState(45);
                m_handler->v116();
                enterState(3);
                m_44 = 3;
            } else if (isInState(40)) {
                trace.info(textTransition, stateAS_NAD_NOT_FUNC_299, statePHONE_SYSTEM_RUNNING_112, stateFSM_ACTIVATED_90);
                exitState(40);
                m_handler->v140(0, m_592);
                enterState(3);
                m_44 = 3;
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

void CTelephonyFSM::trigger_AS_SWITCHING_OFF()
{
    CHBTrace trace(&traceCTelephonyFSM);
    trace.info(textTriggerCalled, textTrigger_AS_SWITCHING_OFF);
    if (m_state == 59) {
        hbAssertFailed(1215, textCTelephonyFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCTelephonyFSM, textTrigger_AS_SWITCHING_OFF);
        hbErrorMsg(1218, textCTelephonyFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(35)) {
                transition(31, 35, 36);
            } else if (isInState(33)) {
                transition(31, 33, 36);
            } else if (isInState(4)) {
                trace.info(textTransition, statePHONE_ON_128, stateAS_SWITCHING_OFF_139, statePHONE_SYSTEM_RUNNING_112);
                exitState(4);
                postEvent(27);
                enterState(26);
                m_48 = 26;
            } else if (m_592 != 1 && isInState(1)) {
                trace.info(textTransition, stateMAIN_EVENT_HANDLING_2607, stateMAIN_EVENT_HANDLING_2607, stateTelephony_0);
                m_handler->v140(0, m_592);
            } else if (m_592 == 1 && isInState(1)) {
                trace.info(textTransition, stateMAIN_EVENT_HANDLING_2607, stateMAIN_EVENT_HANDLING_2607, stateTelephony_0);
                m_handler->v140(0, m_592);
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
