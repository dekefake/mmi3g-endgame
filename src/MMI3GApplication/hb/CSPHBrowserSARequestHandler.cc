/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7e878");
extern const char sourceFile[] __asm__("s_09995930");
extern const char requestCancelLoadingText[] __asm__("s_0999631c");
extern const char requestFollowLinkText[] __asm__("s_09996344");
extern const char requestGetPreferenceText[] __asm__("s_0999636c");
extern const char requestGoBackText[] __asm__("s_09996394");
extern const char requestGoForwardText[] __asm__("s_099963b8");
extern const char requestGotoHomeUrlText[] __asm__("s_099963dc");
extern const char requestLoadUrlText[] __asm__("s_09996404");
extern const char requestNextFocusText[] __asm__("s_09996428");
extern const char requestPreviousFocusText[] __asm__("s_0999644c");
extern const char requestScrollText[] __asm__("s_09996474");
extern const char requestReloadUrlText[] __asm__("s_09996498");
extern const char requestSetPreferenceText[] __asm__("s_099964bc");
extern const char requestStartBrowserText[] __asm__("s_099964e4");
extern const char requestStopBrowserText[] __asm__("s_0999650c");
extern const char requestZoomText[] __asm__("s_09996534");
extern const char requestSuspendBrowserText[] __asm__("s_09996554");
extern const char requestResumeBrowserText[] __asm__("s_09996580");
extern const char requestSetLanguageText[] __asm__("s_099965a8");
extern const char requestDelHistoryText[] __asm__("s_099965d0");
extern const char requestSetMediumText[] __asm__("s_099965f8");

struct BrowserValueA {
    int m_0[2];
};

struct BrowserValueB {
    int m_0[2];
};

struct BrowserValueC {
    int m_0[2];
};

class CSPHBrowserSAListener {
    char m_0[32];
};

class CSPHBrowserSAProxy {
public:
    void requestCancelLoading() __asm__("FUN_0913e050");
    void requestFollowLink() __asm__("FUN_0913e078");
    int requestGetPreference(CSPHBrowserSAListener *listener, const BrowserValueA &value) __asm__("FUN_0913e0a0");
    void requestGoBack() __asm__("FUN_0913e0f4");
    void requestGoForward() __asm__("FUN_0913e11c");
    void requestGotoHomeUrl() __asm__("FUN_0913e144");
    void requestLoadUrl(const int &value) __asm__("FUN_0913e16c");
    void requestNextFocus(int value) __asm__("FUN_0913e1b0");
    void requestPreviousFocus(int value) __asm__("FUN_0913e1e8");
    void requestScroll(const int &value, int value2) __asm__("FUN_0913e220");
    void requestReloadUrl() __asm__("FUN_0913e260");
    void requestSetPreference(const int &value, int value2, const int &value3) __asm__("FUN_0913e288");
    void requestStartBrowser(const BrowserValueB &value) __asm__("FUN_0913e2e4");
    void requestStopBrowser() __asm__("FUN_0913e328");
    void requestZoom(int value) __asm__("FUN_0913e350");
    void requestSuspendBrowser() __asm__("FUN_0913e388");
    void requestResumeBrowser() __asm__("FUN_0913e3b0");
    void requestSetLanguage(const BrowserValueC &value) __asm__("FUN_0913e3d8");
    void requestDelHistory() __asm__("FUN_0913e41c");
    void requestSetMedium(int value) __asm__("FUN_0913e444");
};

struct CSPHBrowserSARequest {
    short m_client;
    short m_type;
    char m_4[8];
    BrowserValueA m_getPreferenceValue;
    int m_loadUrlValue;
    int m_nextFocusValue;
    int m_previousFocusValue;
    int m_scrollValue;
    int m_scrollValue2;
    char m_40[4];
    int m_setPreferenceValue;
    int m_setPreferenceValue2;
    int m_setPreferenceValue3;
    BrowserValueB m_startBrowserValue;
    int m_zoomValue;
    char m_68[4];
    BrowserValueC m_setLanguageValue;
    int m_setMediumValue;
};

struct CSPHBrowserSAMessage {
    char m_0[20];
    CSPHBrowserSARequest m_request;
};

class CSPHBrowserSA {
public:
    void onMessage(CSPHBrowserSAMessage *message) __asm__("FUN_0909a3f8");

private:
    bool isForeign(CSPHBrowserSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHBrowserSAListener m_listener;
    CSPHBrowserSAProxy *m_proxy;
};

void CSPHBrowserSA::onMessage(CSPHBrowserSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHBrowserSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestCancelLoadingText, name());
        if (!m_proxy)
            hbAssertFailed(689, sourceFile);
        m_proxy->requestCancelLoading();
    } else if (request->m_type == 1001) {
        trace.info(requestFollowLinkText, name());
        if (!m_proxy)
            hbAssertFailed(697, sourceFile);
        m_proxy->requestFollowLink();
    } else if (request->m_type == 1002) {
        trace.info(requestGetPreferenceText, name());
        if (!m_proxy)
            hbAssertFailed(705, sourceFile);
        m_proxy->requestGetPreference(&m_listener, request->m_getPreferenceValue);
    } else if (request->m_type == 1003) {
        trace.info(requestGoBackText, name());
        if (!m_proxy)
            hbAssertFailed(713, sourceFile);
        m_proxy->requestGoBack();
    } else if (request->m_type == 1004) {
        trace.info(requestGoForwardText, name());
        if (!m_proxy)
            hbAssertFailed(721, sourceFile);
        m_proxy->requestGoForward();
    } else if (request->m_type == 1005) {
        trace.info(requestGotoHomeUrlText, name());
        if (!m_proxy)
            hbAssertFailed(729, sourceFile);
        m_proxy->requestGotoHomeUrl();
    } else if (request->m_type == 1006) {
        trace.info(requestLoadUrlText, name());
        if (!m_proxy)
            hbAssertFailed(737, sourceFile);
        m_proxy->requestLoadUrl(request->m_loadUrlValue);
    } else if (request->m_type == 1007) {
        trace.info(requestNextFocusText, name());
        if (!m_proxy)
            hbAssertFailed(745, sourceFile);
        m_proxy->requestNextFocus(request->m_nextFocusValue);
    } else if (request->m_type == 1008) {
        trace.info(requestPreviousFocusText, name());
        if (!m_proxy)
            hbAssertFailed(753, sourceFile);
        m_proxy->requestPreviousFocus(request->m_previousFocusValue);
    } else if (request->m_type == 1009) {
        trace.info(requestScrollText, name());
        if (!m_proxy)
            hbAssertFailed(761, sourceFile);
        m_proxy->requestScroll(request->m_scrollValue, request->m_scrollValue2);
    } else if (request->m_type == 1010) {
        trace.info(requestReloadUrlText, name());
        if (!m_proxy)
            hbAssertFailed(769, sourceFile);
        m_proxy->requestReloadUrl();
    } else if (request->m_type == 1011) {
        trace.info(requestSetPreferenceText, name());
        if (!m_proxy)
            hbAssertFailed(777, sourceFile);
        m_proxy->requestSetPreference(request->m_setPreferenceValue, request->m_setPreferenceValue2, request->m_setPreferenceValue3);
    } else if (request->m_type == 1012) {
        trace.info(requestStartBrowserText, name());
        if (!m_proxy)
            hbAssertFailed(785, sourceFile);
        m_proxy->requestStartBrowser(request->m_startBrowserValue);
    } else if (request->m_type == 1013) {
        trace.info(requestStopBrowserText, name());
        if (!m_proxy)
            hbAssertFailed(793, sourceFile);
        m_proxy->requestStopBrowser();
    } else if (request->m_type == 1014) {
        trace.info(requestZoomText, name());
        if (!m_proxy)
            hbAssertFailed(801, sourceFile);
        m_proxy->requestZoom(request->m_zoomValue);
    } else if (request->m_type == 1016) {
        trace.info(requestSuspendBrowserText, name());
        if (!m_proxy)
            hbAssertFailed(809, sourceFile);
        m_proxy->requestSuspendBrowser();
    } else if (request->m_type == 1017) {
        trace.info(requestResumeBrowserText, name());
        if (!m_proxy)
            hbAssertFailed(817, sourceFile);
        m_proxy->requestResumeBrowser();
    } else if (request->m_type == 1018) {
        trace.info(requestSetLanguageText, name());
        if (!m_proxy)
            hbAssertFailed(825, sourceFile);
        m_proxy->requestSetLanguage(request->m_setLanguageValue);
    } else if (request->m_type == 1015) {
        trace.info(requestDelHistoryText, name());
        if (!m_proxy)
            hbAssertFailed(833, sourceFile);
        m_proxy->requestDelHistory();
    } else if (request->m_type == 1019) {
        trace.info(requestSetMediumText, name());
        if (!m_proxy)
            hbAssertFailed(841, sourceFile);
        m_proxy->requestSetMedium(request->m_setMediumValue);
    }
}
