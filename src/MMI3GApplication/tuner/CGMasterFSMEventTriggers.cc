/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGMasterFSM __asm__("d_09cd8ef0");
extern const char *const stateNames[] __asm__("d_09492914");
extern const char textTriggerCalled[] __asm__("s_094926bc");
extern const char textInterProfile[] __asm__("s_094926d4");
extern const char textCGMasterFSMCpp[] __asm__("s_09492648");
extern const char textIllegalCall[] __asm__("s_094926f0");
extern const char textCGMasterFSM[] __asm__("s_09492724");
extern const char textTransition[] __asm__("s_09492694");
extern const char stateStarted_6[] __asm__("s_09492604");
extern const char stateProfile_5[] __asm__("s_094925f8");
extern const char stateWorking_98[] __asm__("s_094925c0");
extern const char textNotProcessed[] __asm__("s_09492730");
extern const char textDeviceProfile[] __asm__("s_0949274c");
extern const char textDeviceDisconnected[] __asm__("s_09492760");
extern const char stateNotifications_4[] __asm__("s_094925e8");
extern const char stateRegionCodeInfo_3[] __asm__("s_094925d4");
extern const char stateInit_1[] __asm__("s_094925cc");
extern const char textDeviceProfileComplete[] __asm__("s_09492778");
extern const char textDeviceNotificationComplete[] __asm__("s_09492794");
extern const char textDeviceRegionCodeInfo[] __asm__("s_094927c0");
extern const char textDeviceRegionCode[] __asm__("s_094927f0");
extern const char stateRegionCode_1[] __asm__("s_09492610");
extern const char textDeviceConnected[] __asm__("s_09492830");
extern const char textAudioAudioManagementAvailable[] __asm__("s_09492868");
extern const char textReset[] __asm__("s_0949288c");
extern const char stateReady_0[] __asm__("s_09492620");
extern const char stateGMaster_0[] __asm__("s_094925b4");

class CGMasterFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20();
    virtual void v24(const int &);
    virtual void v28(const int &);
    virtual void v32();
};

class CGMasterFSM {
public:
    void interProfile(const int &bNewProfile) __asm__("FUN_0835819c");
    void deviceProfile() __asm__("FUN_08358308");
    void deviceDisconnected() __asm__("FUN_08358444");
    void deviceProfileComplete() __asm__("FUN_08358648");
    void deviceNotificationComplete(const int &bNewProfile) __asm__("FUN_0835879c");
    void deviceRegionCodeInfo(const int &bAudioManagementReady) __asm__("FUN_0835894c");
    void deviceRegionCode(const int &regionCodeInfoNeeded, const int &bAudioManagementReady) __asm__("FUN_08358aa4");
    void deviceConnected(const int &useRegionCode, const int &audioManagementReady) __asm__("FUN_08358c50");
    void audioAudioManagementAvailable() __asm__("FUN_08358e30");
    void reset() __asm__("FUN_08358fc0");

private:
    int isInState(int state) __asm__("FUN_0835801c");
    void exitState(int state) __asm__("FUN_08358054");
    void enterState(int state) __asm__("FUN_08357f14");

    int m_pad0[1];
    CGMasterFSMActionHandler *m_handler;
    int m_8;
    int m_12;
    int m_pad16[8];
    int m_state;
    int m_isProcessing;
};

void CGMasterFSM::interProfile(const int &bNewProfile)
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textInterProfile);
    if (m_state == 9) {
        hbAssertFailed(866, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textInterProfile);
        hbErrorMsg(869, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (bNewProfile && isInState(6)) {
                trace.info(textTransition, stateStarted_6, stateProfile_5, stateWorking_98);
                exitState(6);
                m_handler->v28(1);
                enterState(5);
                m_12 = 5;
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

void CGMasterFSM::deviceProfile()
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceProfile);
    if (m_state == 9) {
        hbAssertFailed(814, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceProfile);
        hbErrorMsg(817, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateProfile_5, stateProfile_5, stateWorking_98);
                m_handler->v28(0);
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

void CGMasterFSM::deviceDisconnected()
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceDisconnected);
    if (m_state == 9) {
        hbAssertFailed(702, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceDisconnected);
        hbErrorMsg(705, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(6)) {
                trace.info(textTransition, stateStarted_6, stateNotifications_4, stateWorking_98);
                exitState(6);
                m_handler->v12();
                enterState(4);
                m_12 = 4;
            } else if (isInState(5)) {
                trace.info(textTransition, stateProfile_5, stateNotifications_4, stateWorking_98);
                exitState(5);
                m_handler->v12();
                enterState(4);
                m_12 = 4;
            } else if (isInState(4)) {
                trace.info(textTransition, stateNotifications_4, stateNotifications_4, stateWorking_98);
                m_handler->v12();
            } else if (isInState(3)) {
                trace.info(textTransition, stateRegionCodeInfo_3, stateInit_1, stateWorking_98);
                exitState(3);
                m_handler->v12();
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

void CGMasterFSM::deviceProfileComplete()
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceProfileComplete);
    if (m_state == 9) {
        hbAssertFailed(645, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceProfileComplete);
        hbErrorMsg(648, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateProfile_5, stateStarted_6, stateWorking_98);
                exitState(5);
                m_handler->v8();
                enterState(6);
                m_12 = 6;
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

void CGMasterFSM::deviceNotificationComplete(const int &bNewProfile)
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceNotificationComplete);
    if (m_state == 9) {
        hbAssertFailed(566, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceNotificationComplete);
        hbErrorMsg(569, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (bNewProfile && isInState(4)) {
                trace.info(textTransition, stateNotifications_4, stateProfile_5, stateWorking_98);
                exitState(4);
                m_handler->v28(0);
                enterState(5);
                m_12 = 5;
            } else if (!bNewProfile && isInState(4)) {
                trace.info(textTransition, stateNotifications_4, stateStarted_6, stateWorking_98);
                exitState(4);
                m_handler->v8();
                enterState(6);
                m_12 = 6;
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

void CGMasterFSM::deviceRegionCodeInfo(const int &bAudioManagementReady)
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceRegionCodeInfo);
    if (m_state == 9) {
        hbAssertFailed(509, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceRegionCodeInfo);
        hbErrorMsg(512, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateRegionCodeInfo_3, stateNotifications_4, stateWorking_98);
                exitState(3);
                m_handler->v24(bAudioManagementReady);
                enterState(4);
                m_12 = 4;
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

void CGMasterFSM::deviceRegionCode(const int &regionCodeInfoNeeded, const int &bAudioManagementReady)
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceRegionCode);
    if (m_state == 9) {
        hbAssertFailed(430, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceRegionCode);
        hbErrorMsg(433, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (regionCodeInfoNeeded && isInState(7)) {
                trace.info(textTransition, stateRegionCode_1, stateRegionCodeInfo_3, stateWorking_98);
                exitState(7);
                m_handler->v20();
                enterState(3);
                m_12 = 3;
            } else if (!regionCodeInfoNeeded && isInState(7)) {
                trace.info(textTransition, stateRegionCode_1, stateNotifications_4, stateWorking_98);
                exitState(7);
                m_handler->v24(bAudioManagementReady);
                enterState(4);
                m_12 = 4;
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

void CGMasterFSM::deviceConnected(const int &useRegionCode, const int &audioManagementReady)
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textDeviceConnected);
    if (m_state == 9) {
        hbAssertFailed(336, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textDeviceConnected);
        hbErrorMsg(339, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!useRegionCode && isInState(2)) {
                trace.info(textTransition, stateInit_1, stateRegionCodeInfo_3, stateWorking_98);
                exitState(2);
                m_handler->v20();
                enterState(3);
                m_12 = 3;
            } else if (isInState(4)) {
                trace.info(textTransition, stateNotifications_4, stateNotifications_4, stateWorking_98);
                m_handler->v24(audioManagementReady);
            } else if (useRegionCode && isInState(2)) {
                trace.info(textTransition, stateInit_1, stateRegionCode_1, stateWorking_98);
                exitState(2);
                m_handler->v16();
                enterState(7);
                m_12 = 7;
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

void CGMasterFSM::audioAudioManagementAvailable()
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textAudioAudioManagementAvailable);
    if (m_state == 9) {
        hbAssertFailed(254, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textAudioAudioManagementAvailable);
        hbErrorMsg(257, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(4)) {
                trace.info(textTransition, stateNotifications_4, stateNotifications_4, stateWorking_98);
                m_handler->v32();
            } else if (isInState(6)) {
                trace.info(textTransition, stateStarted_6, stateStarted_6, stateWorking_98);
                m_handler->v32();
            } else if (isInState(5)) {
                trace.info(textTransition, stateProfile_5, stateProfile_5, stateWorking_98);
                m_handler->v32();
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

void CGMasterFSM::reset()
{
    CHBTrace trace(&traceCGMasterFSM);
    trace.info(textTriggerCalled, textReset);
    if (m_state == 9) {
        hbAssertFailed(197, textCGMasterFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGMasterFSM, textReset);
        hbErrorMsg(200, textCGMasterFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(1)) {
                trace.info(textTransition, stateWorking_98, stateReady_0, stateGMaster_0);
                exitState(1);
                m_handler->v12();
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
