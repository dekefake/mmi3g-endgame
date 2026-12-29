/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7eaf8");
extern const char sourceFile[] __asm__("s_0999d9c8");
extern const char requestSetLDWSystemText[] __asm__("s_0999e8a4");
extern const char requestSetLDWWarningTimeText[] __asm__("s_0999e8cc");
extern const char requestSetLDWSteeringWheelVibrationText[] __asm__("s_0999e8f8");
extern const char requestSetHCASteeringWheelVibrationText[] __asm__("s_0999e930");
extern const char requestSetHCASteeringWheelInterventionText[] __asm__("s_0999e968");
extern const char requestSetSWASystemText[] __asm__("s_0999e9a4");
extern const char requestSetSWABrightnessText[] __asm__("s_0999e9cc");
extern const char requestSetSWAWarningTimeText[] __asm__("s_0999e9f8");
extern const char requestSetSWAFrequenceText[] __asm__("s_0999ea24");
extern const char requestSetACCGongVolumeText[] __asm__("s_0999ea50");
extern const char requestSetACCTimeGapText[] __asm__("s_0999ea7c");
extern const char requestSetACCDrivingProgramText[] __asm__("s_0999eaa4");
extern const char requestSetAWVSystemText[] __asm__("s_0999ead4");
extern const char requestSetAWVWarningText[] __asm__("s_0999eafc");
extern const char requestSetMKESystemOnOffText[] __asm__("s_0999eb24");

class CSPHCarDriverAssistanceSAListener {
    char m_0[32];
};

class CSPHCarDriverAssistanceSAProxy {
public:
    void requestSetLDWSystem(const int &value) __asm__("FUN_091526e8");
    void requestSetLDWWarningTime(const int &value) __asm__("FUN_0915271c");
    void requestSetLDWSteeringWheelVibration(const int &value) __asm__("FUN_09152750");
    void requestSetHCASteeringWheelVibration(int value) __asm__("FUN_09152788");
    void requestSetHCASteeringWheelIntervention(const int &value) __asm__("FUN_091527c0");
    void requestSetSWASystem(const int &value) __asm__("FUN_091527f8");
    void requestSetSWABrightness(const int &value) __asm__("FUN_0915282c");
    void requestSetSWAWarningTime(const int &value) __asm__("FUN_09152864");
    void requestSetSWAFrequence(const int &value) __asm__("FUN_0915289c");
    void requestSetACCGongVolume(const int &value) __asm__("FUN_091528d4");
    void requestSetACCTimeGap(const int &value) __asm__("FUN_0915290c");
    void requestSetACCDrivingProgram(const int &value) __asm__("FUN_09152944");
    void requestSetAWVSystem(const int &value) __asm__("FUN_0915297c");
    void requestSetAWVWarning(const int &value) __asm__("FUN_091529b4");
    void requestSetMKESystemOnOff(int value) __asm__("FUN_091529ec");
};

struct CSPHCarDriverAssistanceSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_setLDWSystemValue;
    int m_setLDWWarningTimeValue;
    int m_setLDWSteeringWheelVibrationValue;
    int m_setHCASteeringWheelVibrationValue;
    int m_setHCASteeringWheelInterventionValue;
    int m_setSWASystemValue;
    int m_setSWABrightnessValue;
    int m_setSWAWarningTimeValue;
    int m_setSWAFrequenceValue;
    int m_setACCGongVolumeValue;
    int m_setACCTimeGapValue;
    int m_setACCDrivingProgramValue;
    int m_setAWVSystemValue;
    int m_setAWVWarningValue;
    int m_setMKESystemOnOffValue;
};

struct CSPHCarDriverAssistanceSAMessage {
    char m_0[20];
    CSPHCarDriverAssistanceSARequest m_request;
};

class CSPHCarDriverAssistanceSA {
public:
    void onMessage(CSPHCarDriverAssistanceSAMessage *message) __asm__("FUN_090ab598");

private:
    bool isForeign(CSPHCarDriverAssistanceSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHCarDriverAssistanceSAListener m_listener;
    CSPHCarDriverAssistanceSAProxy *m_proxy;
};

void CSPHCarDriverAssistanceSA::onMessage(CSPHCarDriverAssistanceSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHCarDriverAssistanceSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSetLDWSystemText, name());
        if (!m_proxy)
            hbAssertFailed(907, sourceFile);
        m_proxy->requestSetLDWSystem(request->m_setLDWSystemValue);
    } else if (request->m_type == 1001) {
        trace.info(requestSetLDWWarningTimeText, name());
        if (!m_proxy)
            hbAssertFailed(915, sourceFile);
        m_proxy->requestSetLDWWarningTime(request->m_setLDWWarningTimeValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetLDWSteeringWheelVibrationText, name());
        if (!m_proxy)
            hbAssertFailed(923, sourceFile);
        m_proxy->requestSetLDWSteeringWheelVibration(request->m_setLDWSteeringWheelVibrationValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSetHCASteeringWheelVibrationText, name());
        if (!m_proxy)
            hbAssertFailed(931, sourceFile);
        m_proxy->requestSetHCASteeringWheelVibration(request->m_setHCASteeringWheelVibrationValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSetHCASteeringWheelInterventionText, name());
        if (!m_proxy)
            hbAssertFailed(939, sourceFile);
        m_proxy->requestSetHCASteeringWheelIntervention(request->m_setHCASteeringWheelInterventionValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSetSWASystemText, name());
        if (!m_proxy)
            hbAssertFailed(947, sourceFile);
        m_proxy->requestSetSWASystem(request->m_setSWASystemValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetSWABrightnessText, name());
        if (!m_proxy)
            hbAssertFailed(955, sourceFile);
        m_proxy->requestSetSWABrightness(request->m_setSWABrightnessValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetSWAWarningTimeText, name());
        if (!m_proxy)
            hbAssertFailed(963, sourceFile);
        m_proxy->requestSetSWAWarningTime(request->m_setSWAWarningTimeValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetSWAFrequenceText, name());
        if (!m_proxy)
            hbAssertFailed(971, sourceFile);
        m_proxy->requestSetSWAFrequence(request->m_setSWAFrequenceValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSetACCGongVolumeText, name());
        if (!m_proxy)
            hbAssertFailed(979, sourceFile);
        m_proxy->requestSetACCGongVolume(request->m_setACCGongVolumeValue);
    } else if (request->m_type == 1010) {
        trace.info(requestSetACCTimeGapText, name());
        if (!m_proxy)
            hbAssertFailed(987, sourceFile);
        m_proxy->requestSetACCTimeGap(request->m_setACCTimeGapValue);
    } else if (request->m_type == 1011) {
        trace.info(requestSetACCDrivingProgramText, name());
        if (!m_proxy)
            hbAssertFailed(995, sourceFile);
        m_proxy->requestSetACCDrivingProgram(request->m_setACCDrivingProgramValue);
    } else if (request->m_type == 1012) {
        trace.info(requestSetAWVSystemText, name());
        if (!m_proxy)
            hbAssertFailed(1003, sourceFile);
        m_proxy->requestSetAWVSystem(request->m_setAWVSystemValue);
    } else if (request->m_type == 1013) {
        trace.info(requestSetAWVWarningText, name());
        if (!m_proxy)
            hbAssertFailed(1011, sourceFile);
        m_proxy->requestSetAWVWarning(request->m_setAWVWarningValue);
    } else if (request->m_type == 1014) {
        trace.info(requestSetMKESystemOnOffText, name());
        if (!m_proxy)
            hbAssertFailed(1019, sourceFile);
        m_proxy->requestSetMKESystemOnOff(request->m_setMKESystemOnOffValue);
    }
}
