/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7ec38");
extern const char sourceFile[] __asm__("s_099a0f9c");
extern const char requestSetExtLightComingHomeText[] __asm__("s_099a1c20");
extern const char requestSwitchExtLightLeavingHomeText[] __asm__("s_099a1c50");
extern const char requestSetExtLightSwitchOnSensitivityText[] __asm__("s_099a1c84");
extern const char requestSwitchExtLightFullBeamText[] __asm__("s_099a1cc0");
extern const char requestSwitchExtLightDayLightText[] __asm__("s_099a1cf4");
extern const char requestSwitchExtLightTouristLightText[] __asm__("s_099a1d28");
extern const char requestSetIntLightActiveProfileText[] __asm__("s_099a1d60");
extern const char requestSetIntLightStandardText[] __asm__("s_099a1d94");
extern const char requestSetIntLightHighwayText[] __asm__("s_099a1dc4");
extern const char requestSetIntLightCityText[] __asm__("s_099a1df4");
extern const char requestSetIntLightCockpitText[] __asm__("s_099a1e20");
extern const char requestSetIntLightFondText[] __asm__("s_099a1e50");
extern const char requestSetIntLightAddon1Text[] __asm__("s_099a1e7c");
extern const char requestSetIntLightAddon2Text[] __asm__("s_099a1ea8");

class CSPHCarLightSAListener {
    char m_0[32];
};

class CSPHCarLightSAProxy {
public:
    void requestSetExtLightComingHome(int value) __asm__("FUN_0915b320");
    void requestSwitchExtLightLeavingHome(int value) __asm__("FUN_0915b354");
    void requestSetExtLightSwitchOnSensitivity(const int &value) __asm__("FUN_0915b388");
    void requestSwitchExtLightFullBeam(int value) __asm__("FUN_0915b3c0");
    void requestSwitchExtLightDayLight(int value) __asm__("FUN_0915b3f4");
    void requestSwitchExtLightTouristLight(int value) __asm__("FUN_0915b428");
    void requestSetIntLightActiveProfile(const int &value) __asm__("FUN_0915b45c");
    void requestSetIntLightStandard(int value) __asm__("FUN_0915b494");
    void requestSetIntLightHighway(int value) __asm__("FUN_0915b4cc");
    void requestSetIntLightCity(int value) __asm__("FUN_0915b504");
    void requestSetIntLightCockpit(int value) __asm__("FUN_0915b53c");
    void requestSetIntLightFond(int value) __asm__("FUN_0915b574");
    void requestSetIntLightAddon1(int value) __asm__("FUN_0915b5ac");
    void requestSetIntLightAddon2(int value) __asm__("FUN_0915b5e4");
};

struct CSPHCarLightSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_setExtLightComingHomeValue;
    int m_switchExtLightLeavingHomeValue;
    int m_setExtLightSwitchOnSensitivityValue;
    int m_switchExtLightFullBeamValue;
    int m_switchExtLightDayLightValue;
    int m_switchExtLightTouristLightValue;
    int m_setIntLightActiveProfileValue;
    int m_setIntLightStandardValue;
    int m_setIntLightHighwayValue;
    int m_setIntLightCityValue;
    int m_setIntLightCockpitValue;
    int m_setIntLightFondValue;
    int m_setIntLightAddon1Value;
    int m_setIntLightAddon2Value;
};

struct CSPHCarLightSAMessage {
    char m_0[20];
    CSPHCarLightSARequest m_request;
};

class CSPHCarLightSA {
public:
    void onMessage(CSPHCarLightSAMessage *message) __asm__("FUN_090b2abc");

private:
    bool isForeign(CSPHCarLightSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHCarLightSAListener m_listener;
    CSPHCarLightSAProxy *m_proxy;
};

void CSPHCarLightSA::onMessage(CSPHCarLightSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHCarLightSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSetExtLightComingHomeText, name());
        if (!m_proxy)
            hbAssertFailed(767, sourceFile);
        m_proxy->requestSetExtLightComingHome(request->m_setExtLightComingHomeValue);
    } else if (request->m_type == 1001) {
        trace.info(requestSwitchExtLightLeavingHomeText, name());
        if (!m_proxy)
            hbAssertFailed(775, sourceFile);
        m_proxy->requestSwitchExtLightLeavingHome(request->m_switchExtLightLeavingHomeValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetExtLightSwitchOnSensitivityText, name());
        if (!m_proxy)
            hbAssertFailed(783, sourceFile);
        m_proxy->requestSetExtLightSwitchOnSensitivity(request->m_setExtLightSwitchOnSensitivityValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSwitchExtLightFullBeamText, name());
        if (!m_proxy)
            hbAssertFailed(791, sourceFile);
        m_proxy->requestSwitchExtLightFullBeam(request->m_switchExtLightFullBeamValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSwitchExtLightDayLightText, name());
        if (!m_proxy)
            hbAssertFailed(799, sourceFile);
        m_proxy->requestSwitchExtLightDayLight(request->m_switchExtLightDayLightValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSwitchExtLightTouristLightText, name());
        if (!m_proxy)
            hbAssertFailed(807, sourceFile);
        m_proxy->requestSwitchExtLightTouristLight(request->m_switchExtLightTouristLightValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetIntLightActiveProfileText, name());
        if (!m_proxy)
            hbAssertFailed(815, sourceFile);
        m_proxy->requestSetIntLightActiveProfile(request->m_setIntLightActiveProfileValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetIntLightStandardText, name());
        if (!m_proxy)
            hbAssertFailed(823, sourceFile);
        m_proxy->requestSetIntLightStandard(request->m_setIntLightStandardValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetIntLightHighwayText, name());
        if (!m_proxy)
            hbAssertFailed(831, sourceFile);
        m_proxy->requestSetIntLightHighway(request->m_setIntLightHighwayValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSetIntLightCityText, name());
        if (!m_proxy)
            hbAssertFailed(839, sourceFile);
        m_proxy->requestSetIntLightCity(request->m_setIntLightCityValue);
    } else if (request->m_type == 1010) {
        trace.info(requestSetIntLightCockpitText, name());
        if (!m_proxy)
            hbAssertFailed(847, sourceFile);
        m_proxy->requestSetIntLightCockpit(request->m_setIntLightCockpitValue);
    } else if (request->m_type == 1011) {
        trace.info(requestSetIntLightFondText, name());
        if (!m_proxy)
            hbAssertFailed(855, sourceFile);
        m_proxy->requestSetIntLightFond(request->m_setIntLightFondValue);
    } else if (request->m_type == 1012) {
        trace.info(requestSetIntLightAddon1Text, name());
        if (!m_proxy)
            hbAssertFailed(863, sourceFile);
        m_proxy->requestSetIntLightAddon1(request->m_setIntLightAddon1Value);
    } else if (request->m_type == 1013) {
        trace.info(requestSetIntLightAddon2Text, name());
        if (!m_proxy)
            hbAssertFailed(871, sourceFile);
        m_proxy->requestSetIntLightAddon2(request->m_setIntLightAddon2Value);
    }
}
