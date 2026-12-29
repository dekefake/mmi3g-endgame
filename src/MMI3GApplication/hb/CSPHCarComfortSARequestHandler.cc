/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7ea58");
extern const char sourceFile[] __asm__("s_0999af04");
extern const char requestSetSeatMemorySpecialPositionText[] __asm__("s_0999c630");
extern const char requestSetSeatMemoryCoDriverDisplacementText[] __asm__("s_0999c668");
extern const char requestSetSeatMemoryEasyEntryRearLeftText[] __asm__("s_0999c6a4");
extern const char requestSetSeatMemoryEasyEntryRearRightText[] __asm__("s_0999c6e0");
extern const char requestSetSeatMemoryRadioKeyModeText[] __asm__("s_0999c71c");
extern const char requestSetSeatMemoryRadioKeyPosText[] __asm__("s_0999c750");
extern const char requestSetSeatMemoryRadioKeyAutoText[] __asm__("s_0999c784");
extern const char requestSetSeatMemoryFPIAutoText[] __asm__("s_0999c7b8");
extern const char requestSetRDKStatusText[] __asm__("s_0999c7e8");
extern const char requestRequestRDKEducateSensorsText[] __asm__("s_0999c810");
extern const char requestRequestRDKSavePressuresText[] __asm__("s_0999c844");
extern const char requestSetDoorLockingTheftWarningText[] __asm__("s_0999c878");
extern const char requestSetDoorLockingMirrorProtectionText[] __asm__("s_0999c8b0");
extern const char requestSetDoorLockingHeckLockText[] __asm__("s_0999c8ec");
extern const char requestSetDoorLockingAutoLockText[] __asm__("s_0999c920");
extern const char requestSetDoorLockingFunctionalityText[] __asm__("s_0999c954");
extern const char requestSetDoorLockingHeckrolloText[] __asm__("s_0999c98c");
extern const char requestSetDoorLockingSunRoofText[] __asm__("s_0999c9c0");
extern const char requestSetDoorLockingComfortText[] __asm__("s_0999c9f0");
extern const char requestSetWiperServicePositionText[] __asm__("s_0999ca20");
extern const char requestSetWiperWinterPositionText[] __asm__("s_0999ca54");
extern const char requestSetWiperTearsWipingText[] __asm__("s_0999ca88");
extern const char requestSetWiperRearWipingText[] __asm__("s_0999cab8");
extern const char requestSetWiperRainSensorText[] __asm__("s_0999cae8");
extern const char requestSetWiperRainSensorConfigText[] __asm__("s_0999cb18");

struct CarComfortValueA {
    int m_0[4];
};

struct CarComfortValueB {
    int m_0[2];
};

class CSPHCarComfortSAListener {
    char m_0[32];
};

class CSPHCarComfortSAProxy {
public:
    void requestSetSeatMemorySpecialPosition(const int &value) __asm__("FUN_0914eb20");
    void requestSetSeatMemoryCoDriverDisplacement(int value) __asm__("FUN_0914eb54");
    void requestSetSeatMemoryEasyEntryRearLeft(int value) __asm__("FUN_0914eb88");
    void requestSetSeatMemoryEasyEntryRearRight(int value) __asm__("FUN_0914ebbc");
    void requestSetSeatMemoryRadioKeyMode(const int &value) __asm__("FUN_0914ebf0");
    void requestSetSeatMemoryRadioKeyPos(const int &value) __asm__("FUN_0914ec28");
    void requestSetSeatMemoryRadioKeyAuto(int value) __asm__("FUN_0914ec60");
    void requestSetSeatMemoryFPIAuto(int value) __asm__("FUN_0914ec98");
    void requestSetRDKStatus(int value) __asm__("FUN_0914ecd0");
    void requestRequestRDKEducateSensors() __asm__("FUN_0914ed08");
    void requestRequestRDKSavePressures() __asm__("FUN_0914ed30");
    void requestSetDoorLockingTheftWarning(int value) __asm__("FUN_0914ed58");
    void requestSetDoorLockingMirrorProtection(int value) __asm__("FUN_0914ed8c");
    void requestSetDoorLockingHeckLock(int value) __asm__("FUN_0914edc0");
    void requestSetDoorLockingAutoLock(int value) __asm__("FUN_0914edf4");
    void requestSetDoorLockingFunctionality(const CarComfortValueA &value) __asm__("FUN_0914ee28");
    void requestSetDoorLockingHeckrollo(int value) __asm__("FUN_0914ee6c");
    void requestSetDoorLockingSunRoof(int value) __asm__("FUN_0914eea0");
    void requestSetDoorLockingComfort(const CarComfortValueB &value) __asm__("FUN_0914eed4");
    void requestSetWiperServicePosition(int value) __asm__("FUN_0914ef18");
    void requestSetWiperWinterPosition(int value) __asm__("FUN_0914ef50");
    void requestSetWiperTearsWiping(int value) __asm__("FUN_0914ef88");
    void requestSetWiperRearWiping(int value) __asm__("FUN_0914efc0");
    void requestSetWiperRainSensor(int value) __asm__("FUN_0914eff8");
    void requestSetWiperRainSensorConfig(const int &value) __asm__("FUN_0914f030");
};

struct CSPHCarComfortSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_setSeatMemorySpecialPositionValue;
    int m_setSeatMemoryCoDriverDisplacementValue;
    int m_setSeatMemoryEasyEntryRearLeftValue;
    int m_setSeatMemoryEasyEntryRearRightValue;
    int m_setSeatMemoryRadioKeyModeValue;
    int m_setSeatMemoryRadioKeyPosValue;
    int m_setSeatMemoryRadioKeyAutoValue;
    int m_setSeatMemoryFPIAutoValue;
    int m_setRDKStatusValue;
    char m_44[4];
    int m_setDoorLockingTheftWarningValue;
    int m_setDoorLockingMirrorProtectionValue;
    int m_setDoorLockingHeckLockValue;
    int m_setDoorLockingAutoLockValue;
    CarComfortValueA m_setDoorLockingFunctionalityValue;
    int m_setDoorLockingHeckrolloValue;
    int m_setDoorLockingSunRoofValue;
    CarComfortValueB m_setDoorLockingComfortValue;
    int m_setWiperServicePositionValue;
    int m_setWiperWinterPositionValue;
    int m_setWiperTearsWipingValue;
    int m_setWiperRearWipingValue;
    int m_setWiperRainSensorValue;
    int m_setWiperRainSensorConfigValue;
};

struct CSPHCarComfortSAMessage {
    char m_0[20];
    CSPHCarComfortSARequest m_request;
};

class CSPHCarComfortSA {
public:
    void onMessage(CSPHCarComfortSAMessage *message) __asm__("FUN_090a74d0");

private:
    bool isForeign(CSPHCarComfortSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHCarComfortSAListener m_listener;
    CSPHCarComfortSAProxy *m_proxy;
};

void CSPHCarComfortSA::onMessage(CSPHCarComfortSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHCarComfortSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSetSeatMemorySpecialPositionText, name());
        if (!m_proxy)
            hbAssertFailed(2123, sourceFile);
        m_proxy->requestSetSeatMemorySpecialPosition(request->m_setSeatMemorySpecialPositionValue);
    } else if (request->m_type == 1001) {
        trace.info(requestSetSeatMemoryCoDriverDisplacementText, name());
        if (!m_proxy)
            hbAssertFailed(2131, sourceFile);
        m_proxy->requestSetSeatMemoryCoDriverDisplacement(request->m_setSeatMemoryCoDriverDisplacementValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetSeatMemoryEasyEntryRearLeftText, name());
        if (!m_proxy)
            hbAssertFailed(2139, sourceFile);
        m_proxy->requestSetSeatMemoryEasyEntryRearLeft(request->m_setSeatMemoryEasyEntryRearLeftValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSetSeatMemoryEasyEntryRearRightText, name());
        if (!m_proxy)
            hbAssertFailed(2147, sourceFile);
        m_proxy->requestSetSeatMemoryEasyEntryRearRight(request->m_setSeatMemoryEasyEntryRearRightValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSetSeatMemoryRadioKeyModeText, name());
        if (!m_proxy)
            hbAssertFailed(2155, sourceFile);
        m_proxy->requestSetSeatMemoryRadioKeyMode(request->m_setSeatMemoryRadioKeyModeValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSetSeatMemoryRadioKeyPosText, name());
        if (!m_proxy)
            hbAssertFailed(2163, sourceFile);
        m_proxy->requestSetSeatMemoryRadioKeyPos(request->m_setSeatMemoryRadioKeyPosValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetSeatMemoryRadioKeyAutoText, name());
        if (!m_proxy)
            hbAssertFailed(2171, sourceFile);
        m_proxy->requestSetSeatMemoryRadioKeyAuto(request->m_setSeatMemoryRadioKeyAutoValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetSeatMemoryFPIAutoText, name());
        if (!m_proxy)
            hbAssertFailed(2179, sourceFile);
        m_proxy->requestSetSeatMemoryFPIAuto(request->m_setSeatMemoryFPIAutoValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetRDKStatusText, name());
        if (!m_proxy)
            hbAssertFailed(2187, sourceFile);
        m_proxy->requestSetRDKStatus(request->m_setRDKStatusValue);
    } else if (request->m_type == 1009) {
        trace.info(requestRequestRDKEducateSensorsText, name());
        if (!m_proxy)
            hbAssertFailed(2195, sourceFile);
        m_proxy->requestRequestRDKEducateSensors();
    } else if (request->m_type == 1010) {
        trace.info(requestRequestRDKSavePressuresText, name());
        if (!m_proxy)
            hbAssertFailed(2203, sourceFile);
        m_proxy->requestRequestRDKSavePressures();
    } else if (request->m_type == 1011) {
        trace.info(requestSetDoorLockingTheftWarningText, name());
        if (!m_proxy)
            hbAssertFailed(2211, sourceFile);
        m_proxy->requestSetDoorLockingTheftWarning(request->m_setDoorLockingTheftWarningValue);
    } else if (request->m_type == 1012) {
        trace.info(requestSetDoorLockingMirrorProtectionText, name());
        if (!m_proxy)
            hbAssertFailed(2219, sourceFile);
        m_proxy->requestSetDoorLockingMirrorProtection(request->m_setDoorLockingMirrorProtectionValue);
    } else if (request->m_type == 1013) {
        trace.info(requestSetDoorLockingHeckLockText, name());
        if (!m_proxy)
            hbAssertFailed(2227, sourceFile);
        m_proxy->requestSetDoorLockingHeckLock(request->m_setDoorLockingHeckLockValue);
    } else if (request->m_type == 1014) {
        trace.info(requestSetDoorLockingAutoLockText, name());
        if (!m_proxy)
            hbAssertFailed(2235, sourceFile);
        m_proxy->requestSetDoorLockingAutoLock(request->m_setDoorLockingAutoLockValue);
    } else if (request->m_type == 1015) {
        trace.info(requestSetDoorLockingFunctionalityText, name());
        if (!m_proxy)
            hbAssertFailed(2243, sourceFile);
        m_proxy->requestSetDoorLockingFunctionality(request->m_setDoorLockingFunctionalityValue);
    } else if (request->m_type == 1016) {
        trace.info(requestSetDoorLockingHeckrolloText, name());
        if (!m_proxy)
            hbAssertFailed(2251, sourceFile);
        m_proxy->requestSetDoorLockingHeckrollo(request->m_setDoorLockingHeckrolloValue);
    } else if (request->m_type == 1017) {
        trace.info(requestSetDoorLockingSunRoofText, name());
        if (!m_proxy)
            hbAssertFailed(2259, sourceFile);
        m_proxy->requestSetDoorLockingSunRoof(request->m_setDoorLockingSunRoofValue);
    } else if (request->m_type == 1018) {
        trace.info(requestSetDoorLockingComfortText, name());
        if (!m_proxy)
            hbAssertFailed(2267, sourceFile);
        m_proxy->requestSetDoorLockingComfort(request->m_setDoorLockingComfortValue);
    } else if (request->m_type == 1019) {
        trace.info(requestSetWiperServicePositionText, name());
        if (!m_proxy)
            hbAssertFailed(2275, sourceFile);
        m_proxy->requestSetWiperServicePosition(request->m_setWiperServicePositionValue);
    } else if (request->m_type == 1020) {
        trace.info(requestSetWiperWinterPositionText, name());
        if (!m_proxy)
            hbAssertFailed(2283, sourceFile);
        m_proxy->requestSetWiperWinterPosition(request->m_setWiperWinterPositionValue);
    } else if (request->m_type == 1021) {
        trace.info(requestSetWiperTearsWipingText, name());
        if (!m_proxy)
            hbAssertFailed(2291, sourceFile);
        m_proxy->requestSetWiperTearsWiping(request->m_setWiperTearsWipingValue);
    } else if (request->m_type == 1022) {
        trace.info(requestSetWiperRearWipingText, name());
        if (!m_proxy)
            hbAssertFailed(2299, sourceFile);
        m_proxy->requestSetWiperRearWiping(request->m_setWiperRearWipingValue);
    } else if (request->m_type == 1023) {
        trace.info(requestSetWiperRainSensorText, name());
        if (!m_proxy)
            hbAssertFailed(2307, sourceFile);
        m_proxy->requestSetWiperRainSensor(request->m_setWiperRainSensorValue);
    } else if (request->m_type == 1024) {
        trace.info(requestSetWiperRainSensorConfigText, name());
        if (!m_proxy)
            hbAssertFailed(2315, sourceFile);
        m_proxy->requestSetWiperRainSensorConfig(request->m_setWiperRainSensorConfigValue);
    }
}
