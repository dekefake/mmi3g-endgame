/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

#pragma interface

class SStationHD;

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo traceCGExclusiveFSM __asm__("d_09cd8e8c");
extern const char *const stateNames[] __asm__("d_09491bcc");
extern const char textTriggerCalled[] __asm__("s_09491800");
extern const char textUserTuneFrequency[] __asm__("s_09491830");
extern const char textCGExclusiveFSMCpp[] __asm__("s_09491678");
extern const char textIllegalCall[] __asm__("s_094916e8");
extern const char textCGExclusiveFSM[] __asm__("s_0949171c");
extern const char textTransition[] __asm__("s_0949172c");
extern const char stateIdle_3[] __asm__("s_094915a4");
extern const char stateWorking_2[] __asm__("s_09491598");
extern const char textNotProcessed[] __asm__("s_09491754");
extern const char textDevicePITuned[] __asm__("s_09491868");
extern const char statePI_28[] __asm__("s_094915c0");
extern const char textTimerHasExpired[] __asm__("s_09491894");
extern const char textTimoutStationInfo[] __asm__("s_094918ac");
extern const char textOnTimerTimoutStationInfo[] __asm__("s_094918c0");
extern const char stateStation_9[] __asm__("s_094915e4");
extern const char textStationAlreadyUpdated[] __asm__("s_0949192c");
extern const char stateWaveband2_7[] __asm__("s_094915c8");
extern const char textDeviceATPIError[] __asm__("s_09491960");
extern const char statePIFreqHandling_26[] __asm__("s_094915ac");
extern const char textDeviceStationList[] __asm__("s_09491974");
extern const char statePresetData_14[] __asm__("s_09491620");
extern const char textDeviceAutostoreResult[] __asm__("s_0949198c");
extern const char stateAbort_15[] __asm__("s_09491630");
extern const char stateAutstoreTA_42[] __asm__("s_0949164c");
extern const char stateAutostore_12[] __asm__("s_09491610");
extern const char textDeviceSeek[] __asm__("s_094919a8");
extern const char stateSeek_11[] __asm__("s_09491608");
extern const char stateSeekWaitForStation_10[] __asm__("s_094915f0");
extern const char textDeviceWaveband[] __asm__("s_094919bc");
extern const char textDeviceAnnouncement[] __asm__("s_094919f4");
extern const char stateWavebandTA_8[] __asm__("s_094915d4");
extern const char textDeviceStationInfo[] __asm__("s_09491a18");
extern const char textUserTuneStation[] __asm__("s_09491a40");
extern const char textDeviceHDStationSelect[] __asm__("s_09491a84");
extern const char stateHDSelection_22[] __asm__("s_0949165c");
extern const char textUserSelectStation[] __asm__("s_09491aa0");
extern const char textUserAutostoreAbort[] __asm__("s_09491ac0");
extern const char textUserAutostoreStart[] __asm__("s_09491ad8");
extern const char textUserSeekAbort[] __asm__("s_09491af0");
extern const char textUserSeek[] __asm__("s_09491b04");
extern const char textUserSetWaveband[] __asm__("s_09491b1c");
extern const char stateWaveband1_38[] __asm__("s_0949163c");

class CGExclusiveFSMActionHandler {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v12();
    virtual void v16();
    virtual void v20(const int &);
    virtual void v24(const int &, const int *);
    virtual void v28(const int &);
    virtual void v32(const int *);
    virtual void v36(const int *);
    virtual void v40();
    virtual void v44();
    virtual void v48(const int &);
    virtual void v52();
    virtual void v56();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v72();
    virtual void v76();
    virtual void v80(const int *);
    virtual void v84(const int &, const SStationHD &);
};

class CGExclusiveFSM {
public:
    void userTuneFrequency(const int *i32Frequency) __asm__("FUN_083524a8");
    void devicePITuned() __asm__("FUN_08352840");
    void onTimerTimoutStationInfo() __asm__("FUN_08352c10");
    void stationAlreadyUpdated(const int &bCorrectATStationFrequency) __asm__("FUN_08352dd0");
    void deviceATPIError() __asm__("FUN_08352f48");
    void deviceStationList() __asm__("FUN_08353130");
    void deviceAutostoreResult() __asm__("FUN_08353294");
    void deviceSeek(const int &bOn) __asm__("FUN_08353480");
    void deviceWaveband(const int &activeWaveband, const int &bStateAnnouncement) __asm__("FUN_08353620");
    void deviceAnnouncement(const int &announcement) __asm__("FUN_08353860");
    void deviceStationInfo(const int &bStateAnnouncement) __asm__("FUN_08353a50");
    void userTuneStation(const int *station, const int &useATPIFreq) __asm__("FUN_08353c64");
    void deviceHDStationSelect() __asm__("FUN_08353ed4");
    void userSelectStation(const SStationHD &station) __asm__("FUN_08354038");
    void userAutostoreAbort() __asm__("FUN_083541b8");
    void userAutostoreStart() __asm__("FUN_08354370");
    void userSeekAbort() __asm__("FUN_083544dc");
    void userSeek(const int &seekMode) __asm__("FUN_08354628");
    void userSetWaveband(const int &activeWaveband, const int &waveband, const int *station) __asm__("FUN_083547d0");

private:
    int isInState(int state) __asm__("FUN_08351b5c");
    void transition(int parent, int from, int to) __asm__("FUN_083527ac");
    void exitState(int state) __asm__("FUN_08351b98");
    void enterState(int state) __asm__("FUN_083526d4");
    void postEvent(int event) __asm__("FUN_0835269c");

    int m_pad0[8];
    CGExclusiveFSMActionHandler *m_handler;
    int m_pad36[2];
    int m_44;
    int m_48;
    int m_pad52[14];
    int m_state;
    int m_isProcessing;
    int m_pad116[5];
    int m_136;
    int m_140;
    int m_pad144[1];
    int m_148;
    int m_pad152[1];
    int m_156;
    int m_160;
    int m_164;
};

void CGExclusiveFSM::userTuneFrequency(const int *i32Frequency)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserTuneFrequency);
    if (m_state == 17) {
        hbAssertFailed(490, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserTuneFrequency);
        hbErrorMsg(493, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateIdle_3, stateWorking_2);
                m_handler->v36(i32Frequency);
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

void CGExclusiveFSM::devicePITuned()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDevicePITuned);
    if (m_state == 17) {
        hbAssertFailed(1481, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDevicePITuned);
        hbErrorMsg(1484, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_160 && isInState(5)) {
                transition(3, 5, 4);
            } else if (m_160 && isInState(5)) {
                trace.info(textTransition, statePI_28, statePI_28, stateIdle_3);
                m_handler->v80(&m_156);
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

void CGExclusiveFSM::onTimerTimoutStationInfo()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTimerHasExpired, textTimoutStationInfo);
    if (m_state == 17) {
        hbAssertFailed(1713, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textOnTimerTimoutStationInfo);
        hbErrorMsg(1716, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(8)) {
                trace.info(textTransition, stateStation_9, stateIdle_3, stateWorking_2);
                exitState(8);
                m_handler->v28(1);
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

void CGExclusiveFSM::stationAlreadyUpdated(const int &bCorrectATStationFrequency)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textStationAlreadyUpdated);
    if (m_state == 17) {
        hbAssertFailed(1603, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textStationAlreadyUpdated);
        hbErrorMsg(1606, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (bCorrectATStationFrequency && isInState(6)) {
                trace.info(textTransition, stateWaveband2_7, stateIdle_3, stateWorking_2);
                exitState(6);
                m_handler->v28(1);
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

void CGExclusiveFSM::deviceATPIError()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceATPIError);
    if (m_state == 17) {
        hbAssertFailed(1392, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceATPIError);
        hbErrorMsg(1395, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_160 && isInState(5)) {
                trace.info(textTransition, statePI_28, statePIFreqHandling_26, stateIdle_3);
                exitState(5);
                m_handler->v36(&m_148);
                enterState(4);
                m_48 = 4;
            } else if (m_160 && isInState(5)) {
                trace.info(textTransition, statePI_28, statePI_28, stateIdle_3);
                m_handler->v80(&m_156);
            } else if (isInState(8)) {
                trace.info(textTransition, stateStation_9, stateStation_9, stateWorking_2);
                m_handler->v36(&m_140);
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

void CGExclusiveFSM::deviceStationList()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceStationList);
    if (m_state == 17) {
        hbAssertFailed(1335, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceStationList);
        hbErrorMsg(1338, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(12)) {
                trace.info(textTransition, statePresetData_14, stateIdle_3, stateWorking_2);
                exitState(12);
                m_handler->v68();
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

void CGExclusiveFSM::deviceAutostoreResult()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceAutostoreResult);
    if (m_state == 17) {
        hbAssertFailed(1238, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceAutostoreResult);
        hbErrorMsg(1241, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(13)) {
                trace.info(textTransition, stateAbort_15, stateIdle_3, stateWorking_2);
                exitState(13);
                m_handler->v60();
                enterState(3);
                m_44 = 3;
            } else if (isInState(15)) {
                trace.info(textTransition, stateAutstoreTA_42, stateIdle_3, stateWorking_2);
                exitState(15);
                m_handler->v68();
                enterState(3);
                m_44 = 3;
            } else if (isInState(11)) {
                trace.info(textTransition, stateAutostore_12, statePresetData_14, stateWorking_2);
                exitState(11);
                m_handler->v64();
                enterState(12);
                m_44 = 12;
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

void CGExclusiveFSM::deviceSeek(const int &bOn)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceSeek);
    if (m_state == 17) {
        hbAssertFailed(1164, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceSeek);
        hbErrorMsg(1167, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!bOn && isInState(10)) {
                trace.info(textTransition, stateSeek_11, stateSeekWaitForStation_10, stateWorking_2);
                exitState(10);
                m_handler->v72();
                enterState(9);
                m_44 = 9;
            } else if (bOn && isInState(10)) {
                trace.info(textTransition, stateSeek_11, stateSeek_11, stateWorking_2);
                m_handler->v44();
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

void CGExclusiveFSM::deviceWaveband(const int &activeWaveband, const int &bStateAnnouncement)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceWaveband);
    if (m_state == 17) {
        hbAssertFailed(1061, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceWaveband);
        hbErrorMsg(1064, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!m_140 && isInState(6)) {
                trace.info(textTransition, stateWaveband2_7, stateIdle_3, stateWorking_2);
                exitState(6);
                m_handler->v28(1);
                enterState(3);
                m_44 = 3;
            } else if (m_140 && !bStateAnnouncement && isInState(6)) {
                trace.info(textTransition, stateWaveband2_7, stateStation_9, stateWorking_2);
                exitState(6);
                m_handler->v32(&m_140);
                enterState(8);
                m_44 = 8;
            } else if (activeWaveband == m_136 && isInState(14)) {
                transition(2, 14, 6);
            } else if (m_140 && bStateAnnouncement && isInState(6)) {
                transition(2, 6, 7);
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

void CGExclusiveFSM::deviceAnnouncement(const int &announcement)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceAnnouncement);
    if (m_state == 17) {
        hbAssertFailed(970, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceAnnouncement);
        hbErrorMsg(973, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!announcement && isInState(7)) {
                trace.info(textTransition, stateWavebandTA_8, stateStation_9, stateWorking_2);
                exitState(7);
                m_handler->v32(&m_140);
                enterState(8);
                m_44 = 8;
            } else if (announcement && isInState(11)) {
                transition(2, 11, 15);
            } else if (announcement && !m_164 && isInState(12)) {
                trace.info(textTransition, statePresetData_14, stateIdle_3, stateWorking_2);
                exitState(12);
                m_handler->v68();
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

void CGExclusiveFSM::deviceStationInfo(const int &bStateAnnouncement)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceStationInfo);
    if (m_state == 17) {
        hbAssertFailed(863, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceStationInfo);
        hbErrorMsg(866, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateIdle_3, stateWorking_2);
                m_handler->v20(bStateAnnouncement);
            } else if (isInState(8)) {
                trace.info(textTransition, stateStation_9, stateIdle_3, stateWorking_2);
                exitState(8);
                m_handler->v28(1);
                enterState(3);
                m_44 = 3;
            } else if (isInState(9)) {
                trace.info(textTransition, stateSeekWaitForStation_10, stateIdle_3, stateWorking_2);
                exitState(9);
                m_handler->v40();
                enterState(3);
                m_44 = 3;
            } else if (isInState(10)) {
                trace.info(textTransition, stateSeek_11, stateSeek_11, stateWorking_2);
                m_handler->v20(0);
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

void CGExclusiveFSM::userTuneStation(const int *station, const int &useATPIFreq)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserTuneStation);
    if (m_state == 17) {
        hbAssertFailed(400, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserTuneStation);
        hbErrorMsg(403, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (!useATPIFreq && station[1] > 0 && isInState(4)) {
                trace.info(textTransition, statePIFreqHandling_26, statePI_28, stateIdle_3);
                exitState(4);
                m_handler->v80(station);
                enterState(5);
                m_48 = 5;
            } else if (useATPIFreq && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateIdle_3, stateWorking_2);
                m_handler->v32(station);
            } else if (!useATPIFreq && station[1] <= 0 && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateIdle_3, stateWorking_2);
                m_handler->v36(station);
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

void CGExclusiveFSM::deviceHDStationSelect()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textDeviceHDStationSelect);
    if (m_state == 17) {
        hbAssertFailed(1546, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textDeviceHDStationSelect);
        hbErrorMsg(1549, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(16)) {
                trace.info(textTransition, stateHDSelection_22, stateIdle_3, stateWorking_2);
                exitState(16);
                postEvent(1);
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

void CGExclusiveFSM::userSelectStation(const SStationHD &station)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserSelectStation);
    if (m_state == 17) {
        hbAssertFailed(805, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserSelectStation);
        hbErrorMsg(808, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateHDSelection_22, stateWorking_2);
                exitState(3);
                m_handler->v84(1, station);
                postEvent(2);
                enterState(16);
                m_44 = 16;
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

void CGExclusiveFSM::userAutostoreAbort()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserAutostoreAbort);
    if (m_state == 17) {
        hbAssertFailed(727, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserAutostoreAbort);
        hbErrorMsg(730, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(11)) {
                trace.info(textTransition, stateAutostore_12, stateAbort_15, stateWorking_2);
                exitState(11);
                m_handler->v76();
                postEvent(0);
                enterState(13);
                m_44 = 13;
            } else if (isInState(12)) {
                trace.info(textTransition, statePresetData_14, stateIdle_3, stateWorking_2);
                exitState(12);
                m_handler->v68();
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

void CGExclusiveFSM::userAutostoreStart()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserAutostoreStart);
    if (m_state == 17) {
        hbAssertFailed(669, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserAutostoreStart);
        hbErrorMsg(672, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateAutostore_12, stateWorking_2);
                exitState(3);
                m_handler->v56();
                postEvent(2);
                enterState(11);
                m_44 = 11;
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

void CGExclusiveFSM::userSeekAbort()
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserSeekAbort);
    if (m_state == 17) {
        hbAssertFailed(616, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserSeekAbort);
        hbErrorMsg(619, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (isInState(10)) {
                trace.info(textTransition, stateSeek_11, stateSeek_11, stateWorking_2);
                m_handler->v52();
                postEvent(0);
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

void CGExclusiveFSM::userSeek(const int &seekMode)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserSeek);
    if (m_state == 17) {
        hbAssertFailed(542, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserSeek);
        hbErrorMsg(545, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if ((unsigned)(seekMode + -3) > (unsigned)1 && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateSeek_11, stateWorking_2);
                exitState(3);
                m_handler->v48(seekMode);
                postEvent(2);
                enterState(10);
                m_44 = 10;
            } else if (isInState(10)) {
                trace.info(textTransition, stateSeek_11, stateSeek_11, stateWorking_2);
                m_handler->v48(seekMode);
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

void CGExclusiveFSM::userSetWaveband(const int &activeWaveband, const int &waveband, const int *station)
{
    CHBTrace trace(&traceCGExclusiveFSM);
    trace.info(textTriggerCalled, textUserSetWaveband);
    if (m_state == 17) {
        hbAssertFailed(303, textCGExclusiveFSMCpp);
    } else if (m_isProcessing) {
        CHBFormatString msg(textIllegalCall, textCGExclusiveFSM, textUserSetWaveband);
        hbErrorMsg(306, textCGExclusiveFSMCpp, msg.c_str());
    } else {
        bool done = false;
        do {
            m_isProcessing = 1;
            bool processed = true;
            if (waveband == activeWaveband && station[0] && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateStation_9, stateWorking_2);
                exitState(3);
                m_handler->v32(station);
                postEvent(2);
                enterState(8);
                m_44 = 8;
            } else if (waveband != activeWaveband && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateWaveband1_38, stateWorking_2);
                exitState(3);
                m_handler->v24(waveband, station);
                postEvent(2);
                enterState(14);
                m_44 = 14;
            } else if (waveband == activeWaveband && !station[0] && isInState(3)) {
                trace.info(textTransition, stateIdle_3, stateIdle_3, stateWorking_2);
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
