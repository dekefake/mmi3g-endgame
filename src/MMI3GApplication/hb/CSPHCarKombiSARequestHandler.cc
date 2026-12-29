/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7eb98");
extern const char sourceFile[] __asm__("s_0999f574");
extern const char requestInspectionResetText[] __asm__("s_099a02dc");
extern const char requestSetClockDateText[] __asm__("s_099a0308");
extern const char requestSetClockTimeText[] __asm__("s_099a0330");
extern const char requestSetClockSourceText[] __asm__("s_099a0358");
extern const char requestSetBCDisplayDataText[] __asm__("s_099a0384");
extern const char requestResetBCDisplayDataText[] __asm__("s_099a03b0");
extern const char requestSetWarningVelocityDataText[] __asm__("s_099a03e0");
extern const char requestSetShiftUpIndicationText[] __asm__("s_099a0414");
extern const char requestSetLanguageText[] __asm__("s_099a0444");
extern const char requestSetPressureUnitText[] __asm__("s_099a046c");
extern const char requestSetVolumeUnitText[] __asm__("s_099a0498");
extern const char requestSetTemperatureUnitText[] __asm__("s_099a04c0");
extern const char requestSetDistanceUnitText[] __asm__("s_099a04f0");
extern const char requestSetDistanceSpeedUnitText[] __asm__("s_099a051c");
extern const char requestSetConsumptionUnitText[] __asm__("s_099a054c");
extern const char requestSetClockFormatText[] __asm__("s_099a057c");
extern const char requestSetDateFormatText[] __asm__("s_099a05a8");
extern const char requestSetBcLanguageText[] __asm__("s_099a05d0");

struct CarKombiValueA {
    int m_0[4];
};

struct CarKombiValueB {
    int m_0[2];
};

struct CarKombiValueC {
    int m_0[16];
};

struct CarKombiValueD {
    int m_0[12];
};

struct CarKombiValueE {
    int m_0[3];
};

class CSPHCarKombiSAListener {
    char m_0[32];
};

class CSPHCarKombiSAProxy {
public:
    void requestInspectionReset(const CarKombiValueA &value) __asm__("FUN_09157a38");
    void requestSetClockDate(const int &value) __asm__("FUN_09157a7c");
    void requestSetClockTime(const CarKombiValueB &value) __asm__("FUN_09157ac0");
    void requestSetClockSource(const int &value) __asm__("FUN_09157b04");
    void requestSetBCDisplayData(const CarKombiValueC &value) __asm__("FUN_09157b3c");
    void requestResetBCDisplayData(const CarKombiValueD &value) __asm__("FUN_09157b80");
    void requestSetWarningVelocityData(const CarKombiValueE &value) __asm__("FUN_09157bc4");
    void requestSetShiftUpIndication(int value) __asm__("FUN_09157c0c");
    void requestSetLanguage(const int &value) __asm__("FUN_09157c44");
    void requestSetPressureUnit(const int &value) __asm__("FUN_09157c7c");
    void requestSetVolumeUnit(const int &value) __asm__("FUN_09157cb4");
    void requestSetTemperatureUnit(const int &value) __asm__("FUN_09157cec");
    void requestSetDistanceUnit(const int &value) __asm__("FUN_09157d24");
    void requestSetDistanceSpeedUnit(const int &value) __asm__("FUN_09157d5c");
    void requestSetConsumptionUnit(const int &value) __asm__("FUN_09157d94");
    void requestSetClockFormat(const int &value) __asm__("FUN_09157dcc");
    void requestSetDateFormat(const int &value) __asm__("FUN_09157e04");
    void requestSetBcLanguage(const int &value) __asm__("FUN_09157e3c");
};

struct CSPHCarKombiSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    CarKombiValueA m_inspectionResetValue;
    int m_setClockDateValue;
    CarKombiValueB m_setClockTimeValue;
    int m_setClockSourceValue;
    CarKombiValueC m_setBCDisplayDataValue;
    CarKombiValueD m_resetBCDisplayDataValue;
    CarKombiValueE m_setWarningVelocityDataValue;
    int m_setShiftUpIndicationValue;
    int m_setLanguageValue;
    int m_setPressureUnitValue;
    int m_setVolumeUnitValue;
    int m_setTemperatureUnitValue;
    int m_setDistanceUnitValue;
    int m_setDistanceSpeedUnitValue;
    int m_setConsumptionUnitValue;
    int m_setClockFormatValue;
    int m_setDateFormatValue;
    int m_setBcLanguageValue;
};

struct CSPHCarKombiSAMessage {
    char m_0[20];
    CSPHCarKombiSARequest m_request;
};

class CSPHCarKombiSA {
public:
    void onMessage(CSPHCarKombiSAMessage *message) __asm__("FUN_090af654");

private:
    bool isForeign(CSPHCarKombiSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHCarKombiSAListener m_listener;
    CSPHCarKombiSAProxy *m_proxy;
};

void CSPHCarKombiSA::onMessage(CSPHCarKombiSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHCarKombiSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestInspectionResetText, name());
        if (!m_proxy)
            hbAssertFailed(2143, sourceFile);
        m_proxy->requestInspectionReset(request->m_inspectionResetValue);
    } else if (request->m_type == 1001) {
        trace.info(requestSetClockDateText, name());
        if (!m_proxy)
            hbAssertFailed(2151, sourceFile);
        m_proxy->requestSetClockDate(request->m_setClockDateValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetClockTimeText, name());
        if (!m_proxy)
            hbAssertFailed(2159, sourceFile);
        m_proxy->requestSetClockTime(request->m_setClockTimeValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSetClockSourceText, name());
        if (!m_proxy)
            hbAssertFailed(2167, sourceFile);
        m_proxy->requestSetClockSource(request->m_setClockSourceValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSetBCDisplayDataText, name());
        if (!m_proxy)
            hbAssertFailed(2175, sourceFile);
        m_proxy->requestSetBCDisplayData(request->m_setBCDisplayDataValue);
    } else if (request->m_type == 1005) {
        trace.info(requestResetBCDisplayDataText, name());
        if (!m_proxy)
            hbAssertFailed(2183, sourceFile);
        m_proxy->requestResetBCDisplayData(request->m_resetBCDisplayDataValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetWarningVelocityDataText, name());
        if (!m_proxy)
            hbAssertFailed(2191, sourceFile);
        m_proxy->requestSetWarningVelocityData(request->m_setWarningVelocityDataValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetShiftUpIndicationText, name());
        if (!m_proxy)
            hbAssertFailed(2199, sourceFile);
        m_proxy->requestSetShiftUpIndication(request->m_setShiftUpIndicationValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetLanguageText, name());
        if (!m_proxy)
            hbAssertFailed(2207, sourceFile);
        m_proxy->requestSetLanguage(request->m_setLanguageValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSetPressureUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2215, sourceFile);
        m_proxy->requestSetPressureUnit(request->m_setPressureUnitValue);
    } else if (request->m_type == 1010) {
        trace.info(requestSetVolumeUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2223, sourceFile);
        m_proxy->requestSetVolumeUnit(request->m_setVolumeUnitValue);
    } else if (request->m_type == 1011) {
        trace.info(requestSetTemperatureUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2231, sourceFile);
        m_proxy->requestSetTemperatureUnit(request->m_setTemperatureUnitValue);
    } else if (request->m_type == 1012) {
        trace.info(requestSetDistanceUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2239, sourceFile);
        m_proxy->requestSetDistanceUnit(request->m_setDistanceUnitValue);
    } else if (request->m_type == 1013) {
        trace.info(requestSetDistanceSpeedUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2247, sourceFile);
        m_proxy->requestSetDistanceSpeedUnit(request->m_setDistanceSpeedUnitValue);
    } else if (request->m_type == 1014) {
        trace.info(requestSetConsumptionUnitText, name());
        if (!m_proxy)
            hbAssertFailed(2255, sourceFile);
        m_proxy->requestSetConsumptionUnit(request->m_setConsumptionUnitValue);
    } else if (request->m_type == 1015) {
        trace.info(requestSetClockFormatText, name());
        if (!m_proxy)
            hbAssertFailed(2263, sourceFile);
        m_proxy->requestSetClockFormat(request->m_setClockFormatValue);
    } else if (request->m_type == 1016) {
        trace.info(requestSetDateFormatText, name());
        if (!m_proxy)
            hbAssertFailed(2271, sourceFile);
        m_proxy->requestSetDateFormat(request->m_setDateFormatValue);
    } else if (request->m_type == 1017) {
        trace.info(requestSetBcLanguageText, name());
        if (!m_proxy)
            hbAssertFailed(2279, sourceFile);
        m_proxy->requestSetBcLanguage(request->m_setBcLanguageValue);
    }
}
