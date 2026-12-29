/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7e9b8");
extern const char sourceFile[] __asm__("s_09997aa4");
extern const char requestSetACTempFrontLeftText[] __asm__("s_09999734");
extern const char requestSetACTempFrontRightText[] __asm__("s_09999764");
extern const char requestSetACTempRearLeftText[] __asm__("s_09999794");
extern const char requestSetACTempRearRightText[] __asm__("s_099997c0");
extern const char requestSetACAirDistributionFrontLeftText[] __asm__("s_099997f0");
extern const char requestSetACAirDistributionFrontRightText[] __asm__("s_09999828");
extern const char requestSetACAirDistributionRearLeftText[] __asm__("s_09999864");
extern const char requestSetACAirDistributionRearRightText[] __asm__("s_0999989c");
extern const char requestSetACAirVolumeFrontLeftText[] __asm__("s_099998d4");
extern const char requestSetACAirVolumeFrontRightText[] __asm__("s_09999908");
extern const char requestSetACAirVolumeRearLeftText[] __asm__("s_0999993c");
extern const char requestSetACAirVolumeRearRightText[] __asm__("s_09999970");
extern const char requestSwitchACEconText[] __asm__("s_099999a4");
extern const char requestSwitchACAircirculationText[] __asm__("s_099999cc");
extern const char requestSetACSyncModeText[] __asm__("s_09999a00");
extern const char requestSetACMiddleExhaustionText[] __asm__("s_09999a28");
extern const char requestSwitchACIndirectAirVentilationText[] __asm__("s_09999a58");
extern const char requestSwitchACSolarText[] __asm__("s_09999a94");
extern const char requestSwitchAUXAuxHeaterText[] __asm__("s_09999abc");
extern const char requestSwitchAUXVentilationText[] __asm__("s_09999aec");
extern const char requestSwitchAUXHeaterText[] __asm__("s_09999b1c");
extern const char requestSwitchAUXQuickheaterText[] __asm__("s_09999b48");
extern const char requestSwitchAUXEnginePreHeaterText[] __asm__("s_09999b78");
extern const char requestSetAUXOperationTimeText[] __asm__("s_09999bac");
extern const char requestSwitchAUXTimerStatusText[] __asm__("s_09999bdc");
extern const char requestGetAuxTimerText[] __asm__("s_09999c0c");
extern const char requestSetAUXTimerText[] __asm__("s_09999c34");
extern const char requestSetSEATHeaterFrontLeftText[] __asm__("s_09999c5c");
extern const char requestSetSEATHeaterFrontRightText[] __asm__("s_09999c90");
extern const char requestSetSEATHeaterRearLeftText[] __asm__("s_09999cc4");
extern const char requestSetSEATHeaterRearRightText[] __asm__("s_09999cf4");
extern const char requestSetSEATVentilationFrontLeftText[] __asm__("s_09999d28");
extern const char requestSetSEATVentilationFrontRightText[] __asm__("s_09999d60");
extern const char requestSetSEATVentilationRearLeftText[] __asm__("s_09999d98");
extern const char requestSetSEATVentilationRearRightText[] __asm__("s_09999dd0");
extern const char requestShowPopupText[] __asm__("s_09999e08");
extern const char requestCancelPopupText[] __asm__("s_09999e2c");
extern const char requestQueuePopupText[] __asm__("s_09999e54");
extern const char requestRequestPopupText[] __asm__("s_09999e7c");
extern const char requestCancelPopupNewText[] __asm__("s_09999ea4");
extern const char requestHmiIsReadyText[] __asm__("s_09999ed0");
extern const char requestSetBlowerLoweringText[] __asm__("s_09999ef8");

struct CarClimateValueA {
    int m_0[5];
};

class CSPHCarClimateSAListener {
    char m_0[32];
};

class CSPHCarClimateSAProxy {
public:
    void requestSetACTempFrontLeft(int value) __asm__("FUN_09148228");
    void requestSetACTempFrontRight(int value) __asm__("FUN_0914825c");
    void requestSetACTempRearLeft(int value) __asm__("FUN_09148290");
    void requestSetACTempRearRight(int value) __asm__("FUN_091482c4");
    void requestSetACAirDistributionFrontLeft(const int &value) __asm__("FUN_091482f8");
    void requestSetACAirDistributionFrontRight(const int &value) __asm__("FUN_0914832c");
    void requestSetACAirDistributionRearLeft(const int &value) __asm__("FUN_09148364");
    void requestSetACAirDistributionRearRight(const int &value) __asm__("FUN_0914839c");
    void requestSetACAirVolumeFrontLeft(int value) __asm__("FUN_091483d4");
    void requestSetACAirVolumeFrontRight(int value) __asm__("FUN_0914840c");
    void requestSetACAirVolumeRearLeft(int value) __asm__("FUN_09148444");
    void requestSetACAirVolumeRearRight(int value) __asm__("FUN_0914847c");
    void requestSwitchACEcon(int value) __asm__("FUN_091484b4");
    void requestSwitchACAircirculation(int value) __asm__("FUN_091484ec");
    void requestSetACSyncMode(const int &value) __asm__("FUN_09148524");
    void requestSetACMiddleExhaustion(int value) __asm__("FUN_0914855c");
    void requestSwitchACIndirectAirVentilation(int value) __asm__("FUN_09148594");
    void requestSwitchACSolar(int value) __asm__("FUN_091485cc");
    void requestSwitchAUXAuxHeater(int value) __asm__("FUN_09148604");
    void requestSwitchAUXVentilation(int value) __asm__("FUN_0914863c");
    void requestSwitchAUXHeater(const int &value) __asm__("FUN_09148674");
    void requestSwitchAUXQuickheater(const int &value) __asm__("FUN_091486ac");
    void requestSwitchAUXEnginePreHeater(int value) __asm__("FUN_091486e4");
    void requestSetAUXOperationTime(int value) __asm__("FUN_0914871c");
    void requestSwitchAUXTimerStatus(const int &value) __asm__("FUN_09148754");
    void requestGetAuxTimer(int value) __asm__("FUN_0914878c");
    void requestSetAUXTimer(int value, const CarClimateValueA &value2) __asm__("FUN_091487c4");
    void requestSetSEATHeaterFrontLeft(int value) __asm__("FUN_09148814");
    void requestSetSEATHeaterFrontRight(int value) __asm__("FUN_0914884c");
    void requestSetSEATHeaterRearLeft(int value) __asm__("FUN_09148884");
    void requestSetSEATHeaterRearRight(int value) __asm__("FUN_091488bc");
    void requestSetSEATVentilationFrontLeft(int value) __asm__("FUN_091488f4");
    void requestSetSEATVentilationFrontRight(int value) __asm__("FUN_0914892c");
    void requestSetSEATVentilationRearLeft(int value) __asm__("FUN_09148964");
    void requestSetSEATVentilationRearRight(int value) __asm__("FUN_0914899c");
    void requestShowPopup(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_091489d4");
    void requestCancelPopup(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_09148a28");
    void requestQueuePopup(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_09148a7c");
    void requestRequestPopup(const int &value, const int &value2, const int &value3, const int &value4) __asm__("FUN_09148ad0");
    void requestCancelPopupNew(const int &value, const int &value2, const int &value3, const int &value4, int value5) __asm__("FUN_09148b24");
    void requestHmiIsReady(int value) __asm__("FUN_09148b7c");
    void requestSetBlowerLowering(int value) __asm__("FUN_09148bb4");
};

struct CSPHCarClimateSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_setACTempFrontLeftValue;
    int m_setACTempFrontRightValue;
    int m_setACTempRearLeftValue;
    int m_setACTempRearRightValue;
    int m_setACAirDistributionFrontLeftValue;
    int m_setACAirDistributionFrontRightValue;
    int m_setACAirDistributionRearLeftValue;
    int m_setACAirDistributionRearRightValue;
    int m_setACAirVolumeFrontLeftValue;
    int m_setACAirVolumeFrontRightValue;
    int m_setACAirVolumeRearLeftValue;
    int m_setACAirVolumeRearRightValue;
    int m_switchACEconValue;
    int m_switchACAircirculationValue;
    int m_setACSyncModeValue;
    int m_setACMiddleExhaustionValue;
    int m_switchACIndirectAirVentilationValue;
    int m_switchACSolarValue;
    int m_switchAUXAuxHeaterValue;
    int m_switchAUXVentilationValue;
    int m_switchAUXHeaterValue;
    int m_switchAUXQuickheaterValue;
    int m_switchAUXEnginePreHeaterValue;
    int m_setAUXOperationTimeValue;
    int m_switchAUXTimerStatusValue;
    int m_getAuxTimerValue;
    int m_setAUXTimerValue;
    CarClimateValueA m_setAUXTimerValue2;
    int m_setSEATHeaterFrontLeftValue;
    int m_setSEATHeaterFrontRightValue;
    int m_setSEATHeaterRearLeftValue;
    int m_setSEATHeaterRearRightValue;
    int m_setSEATVentilationFrontLeftValue;
    int m_setSEATVentilationFrontRightValue;
    int m_setSEATVentilationRearLeftValue;
    int m_setSEATVentilationRearRightValue;
    int m_showPopupValue;
    int m_showPopupValue2;
    int m_showPopupValue3;
    int m_showPopupValue4;
    int m_cancelPopupValue;
    int m_cancelPopupValue2;
    int m_cancelPopupValue3;
    int m_cancelPopupValue4;
    int m_queuePopupValue;
    int m_queuePopupValue2;
    int m_queuePopupValue3;
    int m_queuePopupValue4;
    int m_requestPopupValue;
    int m_requestPopupValue2;
    int m_requestPopupValue3;
    int m_requestPopupValue4;
    int m_cancelPopupNewValue;
    int m_cancelPopupNewValue2;
    int m_cancelPopupNewValue3;
    int m_cancelPopupNewValue4;
    int m_cancelPopupNewValue5;
    int m_hmiIsReadyValue;
    int m_setBlowerLoweringValue;
};

struct CSPHCarClimateSAMessage {
    char m_0[20];
    CSPHCarClimateSARequest m_request;
};

class CSPHCarClimateSA {
public:
    void onMessage(CSPHCarClimateSAMessage *message) __asm__("FUN_090a0db8");

private:
    bool isForeign(CSPHCarClimateSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHCarClimateSAListener m_listener;
    CSPHCarClimateSAProxy *m_proxy;
};

void CSPHCarClimateSA::onMessage(CSPHCarClimateSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHCarClimateSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSetACTempFrontLeftText, name());
        if (!m_proxy)
            hbAssertFailed(1932, sourceFile);
        m_proxy->requestSetACTempFrontLeft(request->m_setACTempFrontLeftValue);
    } else if (request->m_type == 1001) {
        trace.info(requestSetACTempFrontRightText, name());
        if (!m_proxy)
            hbAssertFailed(1940, sourceFile);
        m_proxy->requestSetACTempFrontRight(request->m_setACTempFrontRightValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetACTempRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(1948, sourceFile);
        m_proxy->requestSetACTempRearLeft(request->m_setACTempRearLeftValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSetACTempRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(1956, sourceFile);
        m_proxy->requestSetACTempRearRight(request->m_setACTempRearRightValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSetACAirDistributionFrontLeftText, name());
        if (!m_proxy)
            hbAssertFailed(1964, sourceFile);
        m_proxy->requestSetACAirDistributionFrontLeft(request->m_setACAirDistributionFrontLeftValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSetACAirDistributionFrontRightText, name());
        if (!m_proxy)
            hbAssertFailed(1972, sourceFile);
        m_proxy->requestSetACAirDistributionFrontRight(request->m_setACAirDistributionFrontRightValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetACAirDistributionRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(1980, sourceFile);
        m_proxy->requestSetACAirDistributionRearLeft(request->m_setACAirDistributionRearLeftValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetACAirDistributionRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(1988, sourceFile);
        m_proxy->requestSetACAirDistributionRearRight(request->m_setACAirDistributionRearRightValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetACAirVolumeFrontLeftText, name());
        if (!m_proxy)
            hbAssertFailed(1996, sourceFile);
        m_proxy->requestSetACAirVolumeFrontLeft(request->m_setACAirVolumeFrontLeftValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSetACAirVolumeFrontRightText, name());
        if (!m_proxy)
            hbAssertFailed(2004, sourceFile);
        m_proxy->requestSetACAirVolumeFrontRight(request->m_setACAirVolumeFrontRightValue);
    } else if (request->m_type == 1010) {
        trace.info(requestSetACAirVolumeRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2012, sourceFile);
        m_proxy->requestSetACAirVolumeRearLeft(request->m_setACAirVolumeRearLeftValue);
    } else if (request->m_type == 1011) {
        trace.info(requestSetACAirVolumeRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(2020, sourceFile);
        m_proxy->requestSetACAirVolumeRearRight(request->m_setACAirVolumeRearRightValue);
    } else if (request->m_type == 1012) {
        trace.info(requestSwitchACEconText, name());
        if (!m_proxy)
            hbAssertFailed(2028, sourceFile);
        m_proxy->requestSwitchACEcon(request->m_switchACEconValue);
    } else if (request->m_type == 1013) {
        trace.info(requestSwitchACAircirculationText, name());
        if (!m_proxy)
            hbAssertFailed(2036, sourceFile);
        m_proxy->requestSwitchACAircirculation(request->m_switchACAircirculationValue);
    } else if (request->m_type == 1014) {
        trace.info(requestSetACSyncModeText, name());
        if (!m_proxy)
            hbAssertFailed(2044, sourceFile);
        m_proxy->requestSetACSyncMode(request->m_setACSyncModeValue);
    } else if (request->m_type == 1015) {
        trace.info(requestSetACMiddleExhaustionText, name());
        if (!m_proxy)
            hbAssertFailed(2052, sourceFile);
        m_proxy->requestSetACMiddleExhaustion(request->m_setACMiddleExhaustionValue);
    } else if (request->m_type == 1016) {
        trace.info(requestSwitchACIndirectAirVentilationText, name());
        if (!m_proxy)
            hbAssertFailed(2060, sourceFile);
        m_proxy->requestSwitchACIndirectAirVentilation(request->m_switchACIndirectAirVentilationValue);
    } else if (request->m_type == 1017) {
        trace.info(requestSwitchACSolarText, name());
        if (!m_proxy)
            hbAssertFailed(2068, sourceFile);
        m_proxy->requestSwitchACSolar(request->m_switchACSolarValue);
    } else if (request->m_type == 1018) {
        trace.info(requestSwitchAUXAuxHeaterText, name());
        if (!m_proxy)
            hbAssertFailed(2076, sourceFile);
        m_proxy->requestSwitchAUXAuxHeater(request->m_switchAUXAuxHeaterValue);
    } else if (request->m_type == 1019) {
        trace.info(requestSwitchAUXVentilationText, name());
        if (!m_proxy)
            hbAssertFailed(2084, sourceFile);
        m_proxy->requestSwitchAUXVentilation(request->m_switchAUXVentilationValue);
    } else if (request->m_type == 1020) {
        trace.info(requestSwitchAUXHeaterText, name());
        if (!m_proxy)
            hbAssertFailed(2092, sourceFile);
        m_proxy->requestSwitchAUXHeater(request->m_switchAUXHeaterValue);
    } else if (request->m_type == 1021) {
        trace.info(requestSwitchAUXQuickheaterText, name());
        if (!m_proxy)
            hbAssertFailed(2100, sourceFile);
        m_proxy->requestSwitchAUXQuickheater(request->m_switchAUXQuickheaterValue);
    } else if (request->m_type == 1022) {
        trace.info(requestSwitchAUXEnginePreHeaterText, name());
        if (!m_proxy)
            hbAssertFailed(2108, sourceFile);
        m_proxy->requestSwitchAUXEnginePreHeater(request->m_switchAUXEnginePreHeaterValue);
    } else if (request->m_type == 1023) {
        trace.info(requestSetAUXOperationTimeText, name());
        if (!m_proxy)
            hbAssertFailed(2116, sourceFile);
        m_proxy->requestSetAUXOperationTime(request->m_setAUXOperationTimeValue);
    } else if (request->m_type == 1024) {
        trace.info(requestSwitchAUXTimerStatusText, name());
        if (!m_proxy)
            hbAssertFailed(2124, sourceFile);
        m_proxy->requestSwitchAUXTimerStatus(request->m_switchAUXTimerStatusValue);
    } else if (request->m_type == 1025) {
        trace.info(requestGetAuxTimerText, name());
        if (!m_proxy)
            hbAssertFailed(2132, sourceFile);
        m_proxy->requestGetAuxTimer(request->m_getAuxTimerValue);
    } else if (request->m_type == 1026) {
        trace.info(requestSetAUXTimerText, name());
        if (!m_proxy)
            hbAssertFailed(2140, sourceFile);
        m_proxy->requestSetAUXTimer(request->m_setAUXTimerValue, request->m_setAUXTimerValue2);
    } else if (request->m_type == 1027) {
        trace.info(requestSetSEATHeaterFrontLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2148, sourceFile);
        m_proxy->requestSetSEATHeaterFrontLeft(request->m_setSEATHeaterFrontLeftValue);
    } else if (request->m_type == 1028) {
        trace.info(requestSetSEATHeaterFrontRightText, name());
        if (!m_proxy)
            hbAssertFailed(2156, sourceFile);
        m_proxy->requestSetSEATHeaterFrontRight(request->m_setSEATHeaterFrontRightValue);
    } else if (request->m_type == 1029) {
        trace.info(requestSetSEATHeaterRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2164, sourceFile);
        m_proxy->requestSetSEATHeaterRearLeft(request->m_setSEATHeaterRearLeftValue);
    } else if (request->m_type == 1030) {
        trace.info(requestSetSEATHeaterRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(2172, sourceFile);
        m_proxy->requestSetSEATHeaterRearRight(request->m_setSEATHeaterRearRightValue);
    } else if (request->m_type == 1031) {
        trace.info(requestSetSEATVentilationFrontLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2180, sourceFile);
        m_proxy->requestSetSEATVentilationFrontLeft(request->m_setSEATVentilationFrontLeftValue);
    } else if (request->m_type == 1032) {
        trace.info(requestSetSEATVentilationFrontRightText, name());
        if (!m_proxy)
            hbAssertFailed(2188, sourceFile);
        m_proxy->requestSetSEATVentilationFrontRight(request->m_setSEATVentilationFrontRightValue);
    } else if (request->m_type == 1033) {
        trace.info(requestSetSEATVentilationRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2196, sourceFile);
        m_proxy->requestSetSEATVentilationRearLeft(request->m_setSEATVentilationRearLeftValue);
    } else if (request->m_type == 1034) {
        trace.info(requestSetSEATVentilationRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(2204, sourceFile);
        m_proxy->requestSetSEATVentilationRearRight(request->m_setSEATVentilationRearRightValue);
    } else if (request->m_type == 1035) {
        trace.info(requestShowPopupText, name());
        if (!m_proxy)
            hbAssertFailed(2212, sourceFile);
        m_proxy->requestShowPopup(request->m_showPopupValue, request->m_showPopupValue2, request->m_showPopupValue3, request->m_showPopupValue4);
    } else if (request->m_type == 1036) {
        trace.info(requestCancelPopupText, name());
        if (!m_proxy)
            hbAssertFailed(2220, sourceFile);
        m_proxy->requestCancelPopup(request->m_cancelPopupValue, request->m_cancelPopupValue2, request->m_cancelPopupValue3, request->m_cancelPopupValue4);
    } else if (request->m_type == 1037) {
        trace.info(requestQueuePopupText, name());
        if (!m_proxy)
            hbAssertFailed(2228, sourceFile);
        m_proxy->requestQueuePopup(request->m_queuePopupValue, request->m_queuePopupValue2, request->m_queuePopupValue3, request->m_queuePopupValue4);
    } else if (request->m_type == 1038) {
        trace.info(requestRequestPopupText, name());
        if (!m_proxy)
            hbAssertFailed(2236, sourceFile);
        m_proxy->requestRequestPopup(request->m_requestPopupValue, request->m_requestPopupValue2, request->m_requestPopupValue3, request->m_requestPopupValue4);
    } else if (request->m_type == 1039) {
        trace.info(requestCancelPopupNewText, name());
        if (!m_proxy)
            hbAssertFailed(2244, sourceFile);
        m_proxy->requestCancelPopupNew(request->m_cancelPopupNewValue, request->m_cancelPopupNewValue2, request->m_cancelPopupNewValue3, request->m_cancelPopupNewValue4, request->m_cancelPopupNewValue5);
    } else if (request->m_type == 1040) {
        trace.info(requestHmiIsReadyText, name());
        if (!m_proxy)
            hbAssertFailed(2252, sourceFile);
        m_proxy->requestHmiIsReady(request->m_hmiIsReadyValue);
    } else if (request->m_type == 1041) {
        trace.info(requestSetBlowerLoweringText, name());
        if (!m_proxy)
            hbAssertFailed(2260, sourceFile);
        m_proxy->requestSetBlowerLowering(request->m_setBlowerLoweringValue);
    }
}
