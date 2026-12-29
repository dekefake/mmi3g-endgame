/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7e698");
extern const char sourceFile[] __asm__("s_09991830");
extern const char requestTuneWavebandText[] __asm__("s_099922bc");
extern const char requestTuneFrequencyStepsText[] __asm__("s_099922e4");
extern const char requestSelectStationText[] __asm__("s_09992314");
extern const char requestSeekStationText[] __asm__("s_0999233c");
extern const char requestAutostoreText[] __asm__("s_09992364");
extern const char requestSwitchAFText[] __asm__("s_09992388");
extern const char requestSwitchREGText[] __asm__("s_099923ac");
extern const char requestSwitchLinkingDeviceUsageText[] __asm__("s_099923d0");
extern const char requestResetText[] __asm__("s_09992404");
extern const char requestSelectStationHDText[] __asm__("s_09992424");
extern const char requestSetModeHDText[] __asm__("s_09992450");

class CSPHAMFMTunerSAListener {
    char m_0[32];
};

class CSPHAMFMTunerSAProxy {
public:
    void requestTuneWaveband(const int &value) __asm__("FUN_0912bd58");
    void requestTuneFrequencySteps(int value) __asm__("FUN_0912bd8c");
    void requestSelectStation(int value, unsigned short value2) __asm__("FUN_0912bdc0");
    void requestSeekStation(const int &value) __asm__("FUN_0912be04");
    void requestAutostore(const int &value) __asm__("FUN_0912be3c");
    void requestSwitchAF(int value) __asm__("FUN_0912be74");
    void requestSwitchREG(const int &value) __asm__("FUN_0912beac");
    void requestSwitchLinkingDeviceUsage(const int &value) __asm__("FUN_0912bee4");
    void requestReset(const int &value) __asm__("FUN_0912bf1c");
    void requestSelectStationHD(int value, const int &value2, unsigned short value3) __asm__("FUN_0912bf54");
    void requestSetModeHD(const int &value) __asm__("FUN_0912bfa0");
};

struct CSPHAMFMTunerSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_tuneWavebandValue;
    int m_tuneFrequencyStepsValue;
    int m_selectStationValue;
    unsigned short m_selectStationValue2;
    char m_22[2];
    int m_seekStationValue;
    int m_autostoreValue;
    int m_switchAFValue;
    int m_switchREGValue;
    int m_switchLinkingDeviceUsageValue;
    int m_resetValue;
    int m_selectStationHDValue;
    int m_selectStationHDValue2;
    unsigned short m_selectStationHDValue3;
    char m_58[2];
    int m_setModeHDValue;
};

struct CSPHAMFMTunerSAMessage {
    char m_0[20];
    CSPHAMFMTunerSARequest m_request;
};

class CSPHAMFMTunerSA {
public:
    void onMessage(CSPHAMFMTunerSAMessage *const message) __asm__("FUN_09091768");

private:
    bool isForeign(CSPHAMFMTunerSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHAMFMTunerSAListener m_listener;
    CSPHAMFMTunerSAProxy *m_proxy;
};

void CSPHAMFMTunerSA::onMessage(CSPHAMFMTunerSAMessage *const message)
{
    CHBTrace trace(&requestTrace);
    CSPHAMFMTunerSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestTuneWavebandText, name());
        if (!m_proxy)
            hbAssertFailed(1332, sourceFile);
        m_proxy->requestTuneWaveband(request->m_tuneWavebandValue);
    } else if (request->m_type == 1001) {
        trace.info(requestTuneFrequencyStepsText, name());
        if (!m_proxy)
            hbAssertFailed(1340, sourceFile);
        m_proxy->requestTuneFrequencySteps(request->m_tuneFrequencyStepsValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSelectStationText, name());
        if (!m_proxy)
            hbAssertFailed(1348, sourceFile);
        m_proxy->requestSelectStation(request->m_selectStationValue, request->m_selectStationValue2);
    } else if (request->m_type == 1003) {
        trace.info(requestSeekStationText, name());
        if (!m_proxy)
            hbAssertFailed(1356, sourceFile);
        m_proxy->requestSeekStation(request->m_seekStationValue);
    } else if (request->m_type == 1004) {
        trace.info(requestAutostoreText, name());
        if (!m_proxy)
            hbAssertFailed(1364, sourceFile);
        m_proxy->requestAutostore(request->m_autostoreValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSwitchAFText, name());
        if (!m_proxy)
            hbAssertFailed(1372, sourceFile);
        m_proxy->requestSwitchAF(request->m_switchAFValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSwitchREGText, name());
        if (!m_proxy)
            hbAssertFailed(1380, sourceFile);
        m_proxy->requestSwitchREG(request->m_switchREGValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSwitchLinkingDeviceUsageText, name());
        if (!m_proxy)
            hbAssertFailed(1388, sourceFile);
        m_proxy->requestSwitchLinkingDeviceUsage(request->m_switchLinkingDeviceUsageValue);
    } else if (request->m_type == 1008) {
        trace.info(requestResetText, name());
        if (!m_proxy)
            hbAssertFailed(1396, sourceFile);
        m_proxy->requestReset(request->m_resetValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSelectStationHDText, name());
        if (!m_proxy)
            hbAssertFailed(1404, sourceFile);
        m_proxy->requestSelectStationHD(request->m_selectStationHDValue, request->m_selectStationHDValue2, request->m_selectStationHDValue3);
    } else if (request->m_type == 1010) {
        trace.info(requestSetModeHDText, name());
        if (!m_proxy)
            hbAssertFailed(1412, sourceFile);
        m_proxy->requestSetModeHD(request->m_setModeHDValue);
    }
}
