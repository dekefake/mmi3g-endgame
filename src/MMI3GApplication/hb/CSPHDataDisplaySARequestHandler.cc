/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7ef58");
extern const char sourceFile[] __asm__("s_099a8bb0");
extern const char requestShowFrameText[] __asm__("s_099a94ac");
extern const char requestHideFrameText[] __asm__("s_099a94d0");
extern const char requestSetStyleText[] __asm__("s_099a94f4");
extern const char requestSetManeuverText[] __asm__("s_099a9518");
extern const char requestSetDistanceBarText[] __asm__("s_099a9540");
extern const char requestSetStreetNameText[] __asm__("s_099a956c");
extern const char requestSetDistanceToManeuverText[] __asm__("s_099a9594");
extern const char requestSetEstimatedTimeOfArriveText[] __asm__("s_099a95c4");
extern const char requestSetDistanceToDestinationText[] __asm__("s_099a95f8");
extern const char requestSetStateLineText[] __asm__("s_099a962c");
extern const char requestSetTitleLineText[] __asm__("s_099a9654");
extern const char requestSetTextInListText[] __asm__("s_099a967c");
extern const char requestSetCursorText[] __asm__("s_099a96a4");
extern const char requestSetPhoneFieldStrengthText[] __asm__("s_099a96c8");

struct DataDisplayValueA {
    int m_0[4];
};

class CSPHDataDisplaySAListener {
    char m_0[32];
};

class CSPHDataDisplaySAProxy {
public:
    void requestShowFrame(const int &value) __asm__("FUN_09172164");
    void requestHideFrame(const int &value) __asm__("FUN_09172198");
    void requestSetStyle(const int &value) __asm__("FUN_091721cc");
    void requestSetManeuver(const DataDisplayValueA &value) __asm__("FUN_09172954");
    void requestSetDistanceBar(char value) __asm__("FUN_09172200");
    void requestSetStreetName(const int &value) __asm__("FUN_09172238");
    void requestSetDistanceToManeuver(const int &value) __asm__("FUN_0917227c");
    void requestSetEstimatedTimeOfArrive(const int &value) __asm__("FUN_091722c0");
    void requestSetDistanceToDestination(const int &value) __asm__("FUN_09172304");
    void requestSetStateLine(const int &value, const int &value2) __asm__("FUN_09172348");
    void requestSetTitleLine(const int &value) __asm__("FUN_0917239c");
    void requestSetTextInList(const int &value, const int &value2, int value3) __asm__("FUN_091723e0");
    void requestSetCursor(const int &value, int value2, int value3, int value4) __asm__("FUN_09172440");
    void requestSetPhoneFieldStrength(const int &value) __asm__("FUN_09172490");
};

struct CSPHDataDisplaySARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_showFrameValue;
    int m_hideFrameValue;
    int m_setStyleValue;
    DataDisplayValueA m_setManeuverValue;
    char m_setDistanceBarValue;
    char m_37[3];
    int m_setStreetNameValue;
    int m_setDistanceToManeuverValue;
    int m_setEstimatedTimeOfArriveValue;
    int m_setDistanceToDestinationValue;
    int m_setStateLineValue;
    int m_setStateLineValue2;
    int m_setTitleLineValue;
    int m_setTextInListValue;
    int m_setTextInListValue2;
    int m_setTextInListValue3;
    int m_setCursorValue;
    int m_setCursorValue2;
    int m_setCursorValue3;
    int m_setCursorValue4;
    int m_setPhoneFieldStrengthValue;
};

struct CSPHDataDisplaySAMessage {
    char m_0[20];
    CSPHDataDisplaySARequest m_request;
};

class CSPHDataDisplaySA {
public:
    void onMessage(CSPHDataDisplaySAMessage *const message) __asm__("FUN_090c2450");

private:
    bool isForeign(CSPHDataDisplaySARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHDataDisplaySAListener m_listener;
    CSPHDataDisplaySAProxy *m_proxy;
};

void CSPHDataDisplaySA::onMessage(CSPHDataDisplaySAMessage *const message)
{
    CHBTrace trace(&requestTrace);
    CSPHDataDisplaySARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestShowFrameText, name());
        if (!m_proxy)
            hbAssertFailed(748, sourceFile);
        m_proxy->requestShowFrame(request->m_showFrameValue);
    } else if (request->m_type == 1001) {
        trace.info(requestHideFrameText, name());
        if (!m_proxy)
            hbAssertFailed(756, sourceFile);
        m_proxy->requestHideFrame(request->m_hideFrameValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSetStyleText, name());
        if (!m_proxy)
            hbAssertFailed(764, sourceFile);
        m_proxy->requestSetStyle(request->m_setStyleValue);
    } else if (request->m_type == 1003) {
        trace.info(requestSetManeuverText, name());
        if (!m_proxy)
            hbAssertFailed(772, sourceFile);
        m_proxy->requestSetManeuver(request->m_setManeuverValue);
    } else if (request->m_type == 1004) {
        trace.info(requestSetDistanceBarText, name());
        if (!m_proxy)
            hbAssertFailed(780, sourceFile);
        m_proxy->requestSetDistanceBar(request->m_setDistanceBarValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSetStreetNameText, name());
        if (!m_proxy)
            hbAssertFailed(788, sourceFile);
        m_proxy->requestSetStreetName(request->m_setStreetNameValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSetDistanceToManeuverText, name());
        if (!m_proxy)
            hbAssertFailed(796, sourceFile);
        m_proxy->requestSetDistanceToManeuver(request->m_setDistanceToManeuverValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSetEstimatedTimeOfArriveText, name());
        if (!m_proxy)
            hbAssertFailed(804, sourceFile);
        m_proxy->requestSetEstimatedTimeOfArrive(request->m_setEstimatedTimeOfArriveValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSetDistanceToDestinationText, name());
        if (!m_proxy)
            hbAssertFailed(812, sourceFile);
        m_proxy->requestSetDistanceToDestination(request->m_setDistanceToDestinationValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSetStateLineText, name());
        if (!m_proxy)
            hbAssertFailed(820, sourceFile);
        m_proxy->requestSetStateLine(request->m_setStateLineValue, request->m_setStateLineValue2);
    } else if (request->m_type == 1010) {
        trace.info(requestSetTitleLineText, name());
        if (!m_proxy)
            hbAssertFailed(828, sourceFile);
        m_proxy->requestSetTitleLine(request->m_setTitleLineValue);
    } else if (request->m_type == 1011) {
        trace.info(requestSetTextInListText, name());
        if (!m_proxy)
            hbAssertFailed(836, sourceFile);
        m_proxy->requestSetTextInList(request->m_setTextInListValue, request->m_setTextInListValue2, request->m_setTextInListValue3);
    } else if (request->m_type == 1012) {
        trace.info(requestSetCursorText, name());
        if (!m_proxy)
            hbAssertFailed(844, sourceFile);
        m_proxy->requestSetCursor(request->m_setCursorValue, request->m_setCursorValue2, request->m_setCursorValue3, request->m_setCursorValue4);
    } else if (request->m_type == 1013) {
        trace.info(requestSetPhoneFieldStrengthText, name());
        if (!m_proxy)
            hbAssertFailed(852, sourceFile);
        m_proxy->requestSetPhoneFieldStrength(request->m_setPhoneFieldStrengthValue);
    }
}
