/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

class CMixerEventTime;

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGEngineeringFSM __asm__("d_09cd8e70");
extern const char *const stateNames[] __asm__("d_094914a8");
extern const char textTimerHasExpired[] __asm__("s_09490d44");
extern const char textPollingTimer[] __asm__("s_09490d5c");
extern const char textCGEngineeringFSMCpp[] __asm__("s_09490d08");
extern const char textIllegalCall[] __asm__("s_09490d84");
extern const char textCGEngineeringFSM[] __asm__("s_09490db8");
extern const char textOnTimerPollingTimer[] __asm__("s_09490d6c");
extern const char textTransition[] __asm__("s_09490dcc");
extern const char stateEngineeringOn_11[] __asm__("s_09490cac");
extern const char stateWorking_2[] __asm__("s_09490c8c");
extern const char textNotProcessed[] __asm__("s_09490df4");
extern const char textTriggerCalled[] __asm__("s_09490e60");
extern const char textDeviceSeekThresholds[] __asm__("s_09490f08");
extern const char stateEngineeringTop_0[] __asm__("s_09490c70");
extern const char textDeviceTestData[] __asm__("s_09490fc8");
extern const char textDeviceDiversityMode[] __asm__("s_09490fdc");
extern const char stateReady_1[] __asm__("s_09490c84");
extern const char textUserSendPMBusCommand[] __asm__("s_0949101c");
extern const char stateGEngineering_0[] __asm__("s_09490c60");
extern const char textUserHDBlendingData[] __asm__("s_09491044");
extern const char textUserSetCommonFrequency[] __asm__("s_094910c0");
extern const char textUserSeekThresholds[] __asm__("s_094910f4");
extern const char textUserAntennaAvailability[] __asm__("s_09491128");
extern const char textUserSelectAntenna[] __asm__("s_09491164");
extern const char textUserRegionCode[] __asm__("s_09491184");
extern const char textUserGetAntennaState[] __asm__("s_094911b0");
extern const char textUserTunerFrequency[] __asm__("s_094911d0");
extern const char textUserGetFieldStrength[] __asm__("s_09491204");
extern const char textUserSelectTestMode[] __asm__("s_09491224");
extern const char textUserDiversityMode[] __asm__("s_09491260");
extern const char textUserAntenna[] __asm__("s_094912a4");
extern const char textEventReceived[] __asm__("s_0949130c");
extern const char textDesiredMode[] __asm__("s_09491328");
extern const char textOnEventDesiredMode[] __asm__("s_09491334");
extern const char stateEngineeringOff_10[] __asm__("s_09490c98");
extern const char textUserStartAntennaDiagnostics[] __asm__("s_094913a4");
extern const char stateAntennaDiagnosticsIdle_44[] __asm__("s_09490cc0");
extern const char stateAntennaDiagnosticsRunning_45[] __asm__("s_09490cdc");
extern const char textUserEnableEngineering[] __asm__("s_094913e0");
extern const char textReset[] __asm__("s_09491400");

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int count) __asm__("FUN_08094afc");

private:
    int m_0;
};

class CGEngineeringFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20(const int &, const signed char &);
    virtual void v24(const int &, const char &);
    virtual void v28(const int &, int);
    virtual void v32(int);
    virtual void v36(const int &);
    virtual void v40(int);
    virtual void v44(const int &, int, int);
    virtual void v48(int);
    virtual void v52(const int &, int);
    virtual void v56(const int &, int);
    virtual void v60(const int &, const signed char &);
    virtual void v64();
    virtual void v68(int);
    virtual void v72(const int &, int);
    virtual void v76();
    virtual void v80(const int &, const CMixerEventTime &);
    virtual void v84(int);
    virtual void v88(const int &);
    virtual void v92();
    virtual void v96(const int &);
    virtual void v100(const int &);
    virtual void v104(const int &);
    virtual void v108(const int &);
    virtual void v112(const int &);
    virtual void v116(const int &);
    virtual void v120(const int &);
    virtual void v124(const int &, const int &);
    virtual void v128(const int &);
    virtual void v132(const int &);
    virtual void v136(const int &);
    virtual void v140(const int &);
    virtual void v144(const int &);
};

class CGEngineeringFSM {
public:
    void onTimerPollingTimer() __asm__("FUN_0834dd9c");
    void deviceSeekThresholds(const int &arrayPosition) __asm__("FUN_0834e5c0");
    void deviceTestData() __asm__("FUN_0834eef8");
    void deviceDiversityMode(const int &configDCSzenarios) __asm__("FUN_0834f044");
    void userSendPMBusCommand(int commandStream) __asm__("FUN_0834f324");
    void userHDBlendingData(const int &requestType, const CMixerEventTime &blendingSettings) __asm__("FUN_0834f4bc");
    void userSetCommonFrequency(int force, const int &configDCScenarios) __asm__("FUN_0834f934");
    void userSeekThresholds(const int &requestType, int seekThresholds) __asm__("FUN_0834fac8");
    void userAntennaAvailability(const int &requestType, const signed char &numberOfAntennas) __asm__("FUN_0834fca0");
    void userSelectAntenna(int antenna) __asm__("FUN_0834fe70");
    void userRegionCode(const int &requestType, int regionCode) __asm__("FUN_08350004");
    void userGetAntennaState(int tuner) __asm__("FUN_083501cc");
    void userTunerFrequency(const int &requestType, int tuner, int frequency) __asm__("FUN_0835035c");
    void userGetFieldStrength(int tuner) __asm__("FUN_08350540");
    void userSelectTestMode(const int &testMode, int index, const int &configDCScenarios) __asm__("FUN_083506d0");
    void userDiversityMode(const int &requestType, const char &diversityMode, const int &configDCScenarios) __asm__("FUN_083508b0");
    void userAntenna(const int &requestType, const signed char &antennaBitMask) __asm__("FUN_08350ad0");
    void onEventDesiredMode() __asm__("FUN_08351138");
    void userStartAntennaDiagnostics(int duration, const int &configDCScenarios) __asm__("FUN_08351310");
    void userEnableEngineering(const int &enable) __asm__("FUN_083514cc");
    void reset() __asm__("FUN_08351694");

private:
    int isInState(int state) __asm__("FUN_0834da80");
    void transition(int parent, int from, int to) __asm__("FUN_08350e54");
    void exitState(int state) __asm__("FUN_0834dabc");
    void enterState(int state) __asm__("FUN_08350d7c");

    int m_pad0[8];
    CGEngineeringFSMActionHandler *m_handler;
    int m_pad36[1];
    int m_40;
    int m_pad44[1];
    int m_48;
    int m_pad52[1];
    int m_56;
    int m_pad60[3];
    int m_state;
    int m_isProcessing;
    CHBTimer m_80;
    int m_pad84[3];
    int m_96;
    int m_100;
    int m_104;
};

void CGEngineeringFSM::onTimerPollingTimer()
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTimerHasExpired, textPollingTimer);
    if (m_state == 8) {
        hbAssertFailed(2406, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textOnTimerPollingTimer);
        hbErrorMsg(2409, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v64();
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

void CGEngineeringFSM::deviceSeekThresholds(const int &arrayPosition)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textDeviceSeekThresholds);
    if (m_state == 8) {
        hbAssertFailed(2046, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textDeviceSeekThresholds);
        hbErrorMsg(2049, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v124(1, arrayPosition);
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

void CGEngineeringFSM::deviceTestData()
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textDeviceTestData);
    if (m_state == 8) {
        hbAssertFailed(1682, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textDeviceTestData);
        hbErrorMsg(1685, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v88(0);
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

void CGEngineeringFSM::deviceDiversityMode(const int &configDCSzenarios)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textDeviceDiversityMode);
    if (m_state == 8) {
        hbAssertFailed(1614, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textDeviceDiversityMode);
        hbErrorMsg(1617, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v100(1);
            } else if (configDCSzenarios && isInState(2)) {
                trace.info(textTransition, stateReady_1, stateReady_1, stateEngineeringTop_0);
                m_handler->v100(1);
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

void CGEngineeringFSM::userSendPMBusCommand(int commandStream)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserSendPMBusCommand);
    if (m_state == 8) {
        hbAssertFailed(1495, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserSendPMBusCommand);
        hbErrorMsg(1498, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v84(commandStream);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v140(0);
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

void CGEngineeringFSM::userHDBlendingData(const int &requestType, const CMixerEventTime &blendingSettings)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserHDBlendingData);
    if (m_state == 8) {
        hbAssertFailed(1411, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserHDBlendingData);
        hbErrorMsg(1414, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v80(2, blendingSettings);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v80(requestType, blendingSettings);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v136(0);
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

void CGEngineeringFSM::userSetCommonFrequency(int force, const int &configDCScenarios)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserSetCommonFrequency);
    if (m_state == 8) {
        hbAssertFailed(1166, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserSetCommonFrequency);
        hbErrorMsg(1169, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (configDCScenarios && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v68(force);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v132(0);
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

void CGEngineeringFSM::userSeekThresholds(const int &requestType, int seekThresholds)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserSeekThresholds);
    if (m_state == 8) {
        hbAssertFailed(1082, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserSeekThresholds);
        hbErrorMsg(1085, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v56(2, seekThresholds);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v56(requestType, seekThresholds);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v124(0, 0);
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

void CGEngineeringFSM::userAntennaAvailability(const int &requestType, const signed char &numberOfAntennas)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserAntennaAvailability);
    if (m_state == 8) {
        hbAssertFailed(998, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserAntennaAvailability);
        hbErrorMsg(1001, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v60(2, numberOfAntennas);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v60(requestType, numberOfAntennas);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v128(0);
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

void CGEngineeringFSM::userSelectAntenna(int antenna)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserSelectAntenna);
    if (m_state == 8) {
        hbAssertFailed(931, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserSelectAntenna);
        hbErrorMsg(934, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v32(antenna);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v120(0);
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

void CGEngineeringFSM::userRegionCode(const int &requestType, int regionCode)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserRegionCode);
    if (m_state == 8) {
        hbAssertFailed(847, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserRegionCode);
        hbErrorMsg(850, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v52(requestType, regionCode);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v52(requestType, regionCode);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v116(0);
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

void CGEngineeringFSM::userGetAntennaState(int tuner)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserGetAntennaState);
    if (m_state == 8) {
        hbAssertFailed(780, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserGetAntennaState);
        hbErrorMsg(783, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v48(tuner);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v112(0);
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

void CGEngineeringFSM::userTunerFrequency(const int &requestType, int tuner, int frequency)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserTunerFrequency);
    if (m_state == 8) {
        hbAssertFailed(696, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserTunerFrequency);
        hbErrorMsg(699, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v44(2, tuner, frequency);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v44(requestType, tuner, frequency);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v108(0);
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

void CGEngineeringFSM::userGetFieldStrength(int tuner)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserGetFieldStrength);
    if (m_state == 8) {
        hbAssertFailed(629, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserGetFieldStrength);
        hbErrorMsg(632, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v40(tuner);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v104(0);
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

void CGEngineeringFSM::userSelectTestMode(const int &testMode, int index, const int &configDCScenarios)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserSelectTestMode);
    if (m_state == 8) {
        hbAssertFailed(544, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserSelectTestMode);
        hbErrorMsg(547, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!configDCScenarios && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v28(testMode, index);
            } else if (configDCScenarios && testMode == 9 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_80.start(m_96, -1);
            } else if (configDCScenarios && testMode != 9 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_80.stop();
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

void CGEngineeringFSM::userDiversityMode(const int &requestType, const char &diversityMode, const int &configDCScenarios)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserDiversityMode);
    if (m_state == 8) {
        hbAssertFailed(444, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserDiversityMode);
        hbErrorMsg(447, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v24(2, diversityMode);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v24(requestType, diversityMode);
            } else if (requestType == 1 && configDCScenarios && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v24(2, diversityMode);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v100(0);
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

void CGEngineeringFSM::userAntenna(const int &requestType, const signed char &antennaBitMask)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserAntenna);
    if (m_state == 8) {
        hbAssertFailed(360, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserAntenna);
        hbErrorMsg(363, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (requestType == 1 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v20(requestType, antennaBitMask);
            } else if (!requestType && isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateWorking_2, stateEngineeringTop_0);
                m_handler->v20(requestType, antennaBitMask);
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v96(0);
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

void CGEngineeringFSM::onEventDesiredMode()
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textEventReceived, textDesiredMode);
    if (m_state == 8) {
        hbAssertFailed(2458, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textOnEventDesiredMode);
        hbErrorMsg(2461, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (m_104 && isInState(4)) {
                transition(3, 4, 5);
            } else if (!m_104 && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOff_10, stateWorking_2);
                exitState(5);
                m_handler->v12();
                enterState(4);
                m_48 = 4;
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

void CGEngineeringFSM::userStartAntennaDiagnostics(int duration, const int &configDCScenarios)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserStartAntennaDiagnostics);
    if (m_state == 8) {
        hbAssertFailed(1234, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserStartAntennaDiagnostics);
        hbErrorMsg(1237, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (configDCScenarios && isInState(6)) {
                trace.info(textTransition, stateAntennaDiagnosticsIdle_44, stateAntennaDiagnosticsRunning_45, stateEngineeringOn_11);
                exitState(6);
                m_handler->v72(0, duration);
                enterState(7);
                m_56 = 7;
            } else if (isInState(1)) {
                trace.info(textTransition, stateEngineeringTop_0, stateEngineeringTop_0, stateGEngineering_0);
                m_handler->v144(1);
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

void CGEngineeringFSM::userEnableEngineering(const int &enable)
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textUserEnableEngineering);
    if (m_state == 8) {
        hbAssertFailed(274, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textUserEnableEngineering);
        hbErrorMsg(277, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (enable && isInState(4)) {
                transition(3, 4, 5);
            } else if (!enable && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOff_10, stateWorking_2);
                exitState(5);
                m_handler->v12();
                enterState(4);
                m_48 = 4;
            } else if (enable && isInState(5)) {
                trace.info(textTransition, stateEngineeringOn_11, stateEngineeringOn_11, stateWorking_2);
                m_handler->v36(m_100);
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

void CGEngineeringFSM::reset()
{
    CHBTrace trace(&traceCGEngineeringFSM);
    trace.info(textTriggerCalled, textReset);
    if (m_state == 8) {
        hbAssertFailed(217, textCGEngineeringFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGEngineeringFSM, textReset);
        hbErrorMsg(220, textCGEngineeringFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateWorking_2, stateReady_1, stateEngineeringTop_0);
                exitState(3);
                m_handler->v16();
                enterState(2);
                m_40 = 2;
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
