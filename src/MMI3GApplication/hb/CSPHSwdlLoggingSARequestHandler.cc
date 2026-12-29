/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7fbd8");
extern const char sourceFile[] __asm__("s_099c4dd0");
extern const char requestGetHistoryText[] __asm__("s_099c5424");
extern const char requestSetUpdateText[] __asm__("s_099c544c");
extern const char requestSelectSubUpdateText[] __asm__("s_099c5470");
extern const char requestGetGeneralInformationText[] __asm__("s_099c549c");
extern const char requestGetUnusualEventsText[] __asm__("s_099c54cc");
extern const char requestGetUnusualEventText[] __asm__("s_099c54f8");

class CSPHSwdlLoggingSAListener {
    char m_0[32];
};

class CSPHSwdlLoggingSAProxy {
public:
    int requestGetHistory(CSPHSwdlLoggingSAListener *listener) __asm__("FUN_08723c94");
    int requestSetUpdate(CSPHSwdlLoggingSAListener *listener, const int &value) __asm__("FUN_08723cdc");
    void requestSelectSubUpdate(unsigned short value) __asm__("FUN_08723d40");
    int requestGetGeneralInformation(CSPHSwdlLoggingSAListener *listener) __asm__("FUN_08723d78");
    int requestGetUnusualEvents(CSPHSwdlLoggingSAListener *listener) __asm__("FUN_08723dc0");
    int requestGetUnusualEvent(CSPHSwdlLoggingSAListener *listener, unsigned short value) __asm__("FUN_08723e08");
};

struct CSPHSwdlLoggingSARequest {
    short m_client;
    short m_type;
    char m_4[8];
    int m_setUpdateValue;
    unsigned short m_selectSubUpdateValue;
    char m_18[2];
    unsigned short m_getUnusualEventValue;
};

struct CSPHSwdlLoggingSAMessage {
    char m_0[20];
    CSPHSwdlLoggingSARequest m_request;
};

class CSPHSwdlLoggingSA {
public:
    void onMessage(CSPHSwdlLoggingSAMessage *const message) __asm__("FUN_091047a0");

private:
    bool isForeign(CSPHSwdlLoggingSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHSwdlLoggingSAListener m_listener;
    CSPHSwdlLoggingSAProxy *m_proxy;
};

void CSPHSwdlLoggingSA::onMessage(CSPHSwdlLoggingSAMessage *const message)
{
    CHBTrace trace(&requestTrace);
    CSPHSwdlLoggingSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestGetHistoryText, name());
        if (!m_proxy)
            hbAssertFailed(450, sourceFile);
        m_proxy->requestGetHistory(&m_listener);
    } else if (request->m_type == 1001) {
        trace.info(requestSetUpdateText, name());
        if (!m_proxy)
            hbAssertFailed(458, sourceFile);
        m_proxy->requestSetUpdate(&m_listener, request->m_setUpdateValue);
    } else if (request->m_type == 1002) {
        trace.info(requestSelectSubUpdateText, name());
        if (!m_proxy)
            hbAssertFailed(466, sourceFile);
        m_proxy->requestSelectSubUpdate(request->m_selectSubUpdateValue);
    } else if (request->m_type == 1003) {
        trace.info(requestGetGeneralInformationText, name());
        if (!m_proxy)
            hbAssertFailed(474, sourceFile);
        m_proxy->requestGetGeneralInformation(&m_listener);
    } else if (request->m_type == 1004) {
        trace.info(requestGetUnusualEventsText, name());
        if (!m_proxy)
            hbAssertFailed(482, sourceFile);
        m_proxy->requestGetUnusualEvents(&m_listener);
    } else if (request->m_type == 1005) {
        trace.info(requestGetUnusualEventText, name());
        if (!m_proxy)
            hbAssertFailed(490, sourceFile);
        m_proxy->requestGetUnusualEvent(&m_listener, request->m_getUnusualEventValue);
    }
}
