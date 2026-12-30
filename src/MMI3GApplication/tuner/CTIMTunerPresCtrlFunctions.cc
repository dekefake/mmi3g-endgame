/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CTIMRecordTimerC1Ev=0x0907c4b8 _ZN20CTIMMessageFrequencyC1Ev=0x0907c540 */
#include "CHBTrace.h"

class CTunerAnnouncementPresCtrlData;

class CTIMRecordTimerList {
public:
    void clear() __asm__("FUN_089a6458");
};

class CTIMRecordTimer {
public:
    CTIMRecordTimer();

    int m_pad[2];
};

class CTIMMessageFrequencyList {
public:
    void clear() __asm__("FUN_089a69f4");
};

class CTIMMessageFrequency {
public:
    CTIMMessageFrequency();

    int m_pad[2];
};

class CTunerAnnouncementPresCtrl {
public:
    void updateAvailability() __asm__("FUN_089ace54");
    void updateSource() __asm__("FUN_089ad9c4");
    void processDABStatusServiceState() __asm__("FUN_089adce0");

    int m_pad[61];
    CTunerAnnouncementPresCtrlData *m_tunerAnnouncementPresCtrlData;
    int m_pad2[12];
    int m_value;
};

class CTunerAnnouncementPresCtrlData {
public:
    int m_pad[100];
    int m_value;
};

class CTIMTunerPresCtrl {
public:
    void printDebugHelp() __asm__("FUN_089a3da4");
};

extern const CHBTraceInfo tracePrintDebugHelp __asm__("d_09d07b4c");
extern const CHBTraceInfo traceProcessDABStatusSync __asm__("d_09d07fb0");
extern const char sCommand0PrintThisHelp[] __asm__("s_0970e498");
extern const char sCommand1StartRecordingRightNow[] __asm__("s_0970e4b8");
extern const char sCommand2StopRecordingRightNow[] __asm__("s_0970e4e4");
extern const char sCommand3DeleteAllRecordedMessages[] __asm__("s_0970e510");
extern const char sCommand10ControlReplayMechanism[] __asm__("s_0970e540");
extern const char sParam11STOP2PLAY3PAUSE4FFWD5FBW[] __asm__("s_0970e56c");
extern const char sParam2MessageIDRelevantForPLAYFFWDAndFBWD[] __asm__("s_0970e5a4");
extern const char sCommand11StopReplay[] __asm__("s_0970e5e4");
extern const char sCommand12SetTimer[] __asm__("s_0970e600");
extern const char sParam10x0000FF00ThisByteIsUsedAsTimerID0And1AreP[] __asm__("s_0970e61c");
extern const char sParam10x000000FFThisByteIsUsedSwitchTheTimerOnOr[] __asm__("s_0970e678");
extern const char sParam20x0000FF00ThisByteIsUsedToSetTheHourOfTheT[] __asm__("s_0970e6d8");
extern const char sParam20x000000FFThisByteIsUsedToSetTheMinutesOfT[] __asm__("s_0970e728");
extern const char sCommand20PrintTheListOfRecordedMessages[] __asm__("s_0970e778");
extern const char sCommand100TriggerResetToDefault[] __asm__("s_0970e7ac");
extern const char sCommand200TriggerResetAnonymize[] __asm__("s_0970e7d8");
extern const char sDAB[] __asm__("s_0971339c");

void resize(CTIMRecordTimerList *, int, CTIMRecordTimer *) __asm__("FUN_089a63dc");
void resize2(CTIMMessageFrequencyList *, int, CTIMMessageFrequency *) __asm__("FUN_089a6978");
const char *dabServiceStateName(int) __asm__("FUN_089acfb4");

void CTIMTunerPresCtrl::printDebugHelp()
{
    CHBTrace trace(&tracePrintDebugHelp);
    trace.info(sCommand0PrintThisHelp);
    trace.info(sCommand1StartRecordingRightNow);
    trace.info(sCommand2StopRecordingRightNow);
    trace.info(sCommand3DeleteAllRecordedMessages);
    trace.info(sCommand10ControlReplayMechanism);
    trace.info(sParam11STOP2PLAY3PAUSE4FFWD5FBW);
    trace.info(sParam2MessageIDRelevantForPLAYFFWDAndFBWD);
    trace.info(sCommand11StopReplay);
    trace.info(sCommand12SetTimer);
    trace.info(sParam10x0000FF00ThisByteIsUsedAsTimerID0And1AreP);
    trace.info(sParam10x000000FFThisByteIsUsedSwitchTheTimerOnOr);
    trace.info(sParam20x0000FF00ThisByteIsUsedToSetTheHourOfTheT);
    trace.info(sParam20x000000FFThisByteIsUsedToSetTheMinutesOfT);
    trace.info(sCommand20PrintTheListOfRecordedMessages);
    trace.info(sCommand100TriggerResetToDefault);
    trace.info(sCommand200TriggerResetAnonymize);
}

void CTIMRecordTimerList::clear()
{
    CTIMRecordTimer timRecordTimer;
    resize(this, 0, &timRecordTimer);
}

void CTIMMessageFrequencyList::clear()
{
    CTIMMessageFrequency timMessageFrequency;
    resize2(this, 0, &timMessageFrequency);
}

void CTunerAnnouncementPresCtrl::processDABStatusServiceState()
{
    CHBTrace trace(&traceProcessDABStatusSync);
    CTunerAnnouncementPresCtrlData *tunerAnnouncementPresCtrlData = m_tunerAnnouncementPresCtrlData;
    if (tunerAnnouncementPresCtrlData) {
        m_value = tunerAnnouncementPresCtrlData->m_value;
        if (trace.isEnabled(64))
            trace.debug(sDAB, dabServiceStateName(m_value));
        updateSource();
        updateAvailability();
    }
}
