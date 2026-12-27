/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/browser */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN19CBrowserPreferencesC1Ev=0x08f663c4 _ZN19CBrowserPreferencesD1Ev=0x08f664c4 _ZN17CBrowserBarConfigC1Ev=0x08f66940 _ZN17CBrowserBarConfigD1Ev=0x08f66a64 _ZN23CBrowserScrollbarConfigC1Ev=0x08f66aa0 _ZN23CBrowserScrollbarConfigD1Ev=0x08f66b5c */
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceInitializeDC __asm__("d_09cfc65c");
extern const char msgInitializeDC[] __asm__("s_0965293c");
extern const char nameUserAgent[] __asm__("s_09652954");
extern const char msgBookmarkPath[] __asm__("s_09652964");
extern const char msgCookieDataPath[] __asm__("s_0965297c");
extern const char textTrue[] __asm__("s_09652998");
extern const char textFalse[] __asm__("s_096529a0");
extern const char msgUseProxy[] __asm__("s_096529a8");
extern const char msgProxyHost[] __asm__("s_096529c0");
extern const char msgProxyHttpPort[] __asm__("s_096529d8");
extern const char msgProxyHttpsPort[] __asm__("s_096529f4");
extern const char msgConnectTimeout[] __asm__("s_09652a10");
extern const char msgRequestTimeout[] __asm__("s_09652a2c");
extern const char msgResponseTimeout[] __asm__("s_09652a48");
extern const char msgUserAgent[] __asm__("s_09652a64");
extern const char msgFrameSet[] __asm__("s_09652a7c");
extern const char msgRunJavaScript[] __asm__("s_09652a98");
extern const char msgScrollbarSize[] __asm__("s_09652ab4");
extern const char msgFileAccess[] __asm__("s_09652ad0");
extern const char msgHttpAccess[] __asm__("s_09652ae8");
extern const char msgHttpsAccess[] __asm__("s_09652b00");
extern const char msgL1ContentSize[] __asm__("s_09652b18");
extern const char msgL1Entries[] __asm__("s_09652b34");
extern const char msgL1TotalSize[] __asm__("s_09652b4c");
extern const char msgProgressiveRendering[] __asm__("s_09652b64");
extern const char msgDefaultStyleSheet[] __asm__("s_09652b84");
extern const char msgRequestInitBrowser[] __asm__("s_09652ba4");
extern const char msgKeepMemory[] __asm__("s_09652bf8");

enum { PROXY_PORT = 8080 };
enum { SCROLLBAR_CUSTOM = 1 };
enum { SCROLLBAR_LEFT = 0, SCROLLBAR_BOTTOM = 3 };

struct CBrowserHeaderList {
    int m_0[8];
};

class CBrowserPreferences {
public:
    CBrowserPreferences();
    ~CBrowserPreferences();

    int m_hasAntiAliasing;
    int m_hasAskLeaveSecure;
    int m_hasAuthDataPath;
    int m_hasAutomaticFocusing;
    int m_hasPopupBlockMode;
    int m_hasBookmarkPath;
    int m_hasCacheMode;
    int m_hasCloseConnections;
    int m_hasCookieDataPath;
    int m_hasCookieMode;
    int m_hasDefaultStyleSheet;
    int m_hasFrameSet;
    int m_hasFileAccess;
    int m_hasFocusOutlineWidth;
    int m_hasFrameBorder;
    int m_hasHttpAccess;
    int m_hasHttpsAccess;
    int m_hasConnectTimeout;
    int m_hasHeaders;
    int m_hasAccept;
    int m_hasRequestTimeout;
    int m_hasResponseTimeout;
    int m_hasL1ContentSize;
    int m_hasL1Entries;
    int m_hasL1TotalSize;
    int m_hasL2CacheDirectory;
    int m_hasL2ContentSize;
    int m_hasL2Entries;
    int m_hasL2TotalSize;
    int m_hasHistories;
    int m_hasMaximumFontSize;
    int m_hasStreams;
    int m_hasMinimumFontSize;
    int m_132;
    int m_hasProgressiveRendering;
    int m_hasProxyHttpPort;
    int m_hasProxyHttpsPort;
    int m_hasProxyHost;
    int m_hasProxyKeepAlive;
    int m_hasRunJavaScript;
    int m_hasScriptDisables;
    int m_hasScrollbarMode;
    int m_hasScrollbarSize;
    int m_hasScrollRange;
    int m_hasStartPage;
    int m_hasUseDefaultCss;
    int m_184;
    int m_hasUseIdn;
    int m_hasUseProxy;
    int m_hasUserAgent;
    int m_hasVisitDataPath;
    int m_hasWebDataPath;
    int m_hasWhitePageSuppression;
    int m_212;
    int m_antiAliasing;
    int m_askLeaveSecure;
    CHBString m_authDataPath;
    int m_automaticFocusing;
    int m_popupBlockMode;
    CHBString m_bookmarkPath;
    int m_cacheMode;
    int m_closeConnections;
    CHBString m_cookieDataPath;
    int m_cookieMode;
    CHBString m_defaultStyleSheet;
    int m_frameSet;
    int m_fileAccess;
    int m_focusOutlineWidth;
    int m_frameBorder;
    int m_httpAccess;
    int m_httpsAccess;
    int m_connectTimeout;
    CHBString m_accept;
    CBrowserHeaderList m_headers;
    int m_requestTimeout;
    int m_responseTimeout;
    int m_l1ContentSize;
    int m_l1Entries;
    int m_l1TotalSize;
    CHBString m_l2CacheDirectory;
    int m_l2ContentSize;
    int m_l2Entries;
    int m_l2TotalSize;
    int m_histories;
    int m_maximumFontSize;
    int m_streams;
    int m_minimumFontSize;
    int m_376;
    int m_progressiveRendering;
    int m_proxyHttpPort;
    int m_proxyHttpsPort;
    CHBString m_proxyHost;
    int m_proxyKeepAlive;
    int m_runJavaScript;
    int m_scriptDisables;
    int m_scrollbarMode;
    int m_scrollbarSize;
    int m_scrollRange;
    CHBString m_startPage;
    int m_useDefaultCss;
    int m_428;
    int m_useIdn;
    int m_useProxy;
    CHBString m_userAgent;
    CHBString m_visitDataPath;
    CHBString m_webDataPath;
    int m_whitePageSuppression;
    int m_456[3];
};

struct CBrowserBarConfig {
    CBrowserBarConfig();
    ~CBrowserBarConfig();
    CBrowserBarConfig &operator=(const CBrowserBarConfig &other) __asm__("FUN_08f669a4");

    int m_color;
    int m_4;
    int m_thickness;
    int m_left;
    int m_right;
    int m_top;
    int m_bottom;
    int m_headSize;
    int m_minimumBodySize;
    int m_tailSize;
    CHBString m_headPicture;
    CHBString m_bodyPicture;
    CHBString m_tailPicture;
    int m_location;
    int m_56[18];
    int m_hidden;
};

struct CBrowserScrollbarConfig {
    CBrowserScrollbarConfig();
    ~CBrowserScrollbarConfig();

    CBrowserBarConfig m_vertical;
    CBrowserBarConfig m_horizontal;
    int m_cornerColor;
};

class CHBBrowserMap;

class CBrowserPresCtrlStub {
    int m_0[51];
};

class CBrowserDevCtrl {
public:
    int requestInitBrowser(int width, int height, int context, const CBrowserPreferences &preferences,
                            const CHBBrowserMap &fonts, const CBrowserScrollbarConfig &scrollbars, int memorySize,
                            const int &scrollbarStyle, int skinIndex, const int &memoryHandling, int screenWidth,
                            int screenHeight) __asm__("FUN_088117ac");

private:
    int m_204;
};

class CBrowserActivation {
public:
    const char *name() const __asm__("FUN_0881f348");

private:
    int m_0[3];
};

class CBrowserPresCtrl : public CBrowserPresCtrlStub, public CBrowserDevCtrl {
public:
    void initializeDC() __asm__("FUN_08812970");

private:
    void prepareDC() __asm__("FUN_08811cd4");

    int m_208[117];
    int m_context;
    int m_680[2];
    CHBBrowserMap *m_fontMap;
    int m_slsMode;
    int m_696[2];
    int m_workingMemory;
    int m_scrollbarStyle;
    int m_horColorFg;
    int m_horColorBg;
    int m_verColorFg;
    int m_verColorBg;
    int m_cornerColorBg;
    CHBString m_horImageHead;
    CHBString m_horImageBody;
    CHBString m_horImageTail;
    CHBString m_verImageHead;
    CHBString m_verImageBody;
    CHBString m_verImageTail;
    int m_horMarginLeft;
    int m_horMarginRight;
    int m_horMarginTop;
    int m_horMarginBottom;
    int m_horHeadSize;
    int m_horBodyMinSize;
    int m_horTailSize;
    int m_verMarginLeft;
    int m_verMarginRight;
    int m_verMarginTop;
    int m_verMarginBottom;
    int m_verHeadSize;
    int m_verBodyMinSize;
    int m_verTailSize;
    int m_horSize;
    int m_verSize;
    int m_scrollbarSize;
    CHBString m_bookmarkPath;
    CHBString m_cookiePath;
    CHBString m_homeUrl;
    CHBString m_urlTemplate;
    CHBString m_fileNotFoundUrl;
    CHBString m_proxy;
    int m_useProxy;
    CHBString m_defaultInput;
    int m_windowLayout;
    int m_progressiveRendering;
    int m_antiAlias;
    int m_deleteImageContent;
    int m_872;
    int m_zoomInitial;
    int m_zoomMin;
    int m_zoomMax;
    int m_zoomFactor;
    int m_892;
    int m_cacheContentSize;
    int m_cacheEntries;
    int m_cacheTotalSize;
    int m_connectTimeout;
    int m_requestTimeout;
    int m_responseTimeout;
    int m_dynamicMediaChange;
    int m_checkFiles;
    CHBString m_defaultCss;
    int m_932[37];
    CBrowserActivation m_activation;
    int m_1092;
    int m_layerX;
    int m_layerY;
    int m_layerWidth;
    int m_layerHeight;
    int m_1112[35];
    int m_isInitializing;
};

void CBrowserPresCtrl::initializeDC()
{
    CHBTrace trace(&traceInitializeDC);
    if (trace.isEnabled(64))
        trace.debug(msgInitializeDC, m_activation.name());
    prepareDC();
    CBrowserPreferences preferences;
    preferences.m_hasFileAccess = 1;
    preferences.m_hasHttpAccess = 1;
    preferences.m_hasHttpsAccess = 1;
    preferences.m_hasUseProxy = 1;
    preferences.m_hasProxyHost = 1;
    preferences.m_hasProxyHttpPort = 1;
    preferences.m_hasProxyHttpsPort = 1;
    preferences.m_hasConnectTimeout = 1;
    preferences.m_hasRequestTimeout = 1;
    preferences.m_hasResponseTimeout = 1;
    preferences.m_hasFrameSet = 1;
    preferences.m_hasBookmarkPath = 1;
    preferences.m_hasRunJavaScript = 1;
    preferences.m_hasL1ContentSize = 1;
    preferences.m_hasL1Entries = 1;
    preferences.m_hasL2CacheDirectory = 0;
    preferences.m_hasCookieDataPath = 1;
    preferences.m_hasStartPage = 0;
    preferences.m_hasUserAgent = 1;
    preferences.m_hasScrollbarSize = 1;
    preferences.m_hasL1TotalSize = 1;
    preferences.m_hasProgressiveRendering = 1;
    preferences.m_hasDefaultStyleSheet = 1;
    preferences.m_hasAntiAliasing = 1;
    preferences.m_bookmarkPath = m_bookmarkPath;
    preferences.m_cookieDataPath = m_cookiePath;
    preferences.m_useProxy = m_useProxy;
    preferences.m_proxyHost = m_proxy;
    preferences.m_proxyHttpPort = PROXY_PORT;
    preferences.m_proxyHttpsPort = PROXY_PORT;
    preferences.m_connectTimeout = m_connectTimeout;
    preferences.m_requestTimeout = m_requestTimeout;
    preferences.m_responseTimeout = m_responseTimeout;
    preferences.m_userAgent = CHBString(nameUserAgent);
    preferences.m_frameSet = 1;
    preferences.m_runJavaScript = 1;
    preferences.m_scrollbarSize = m_scrollbarSize;
    preferences.m_fileAccess = 1;
    preferences.m_httpAccess = 1;
    preferences.m_httpsAccess = 1;
    preferences.m_l1ContentSize = m_cacheContentSize;
    preferences.m_l1Entries = m_cacheEntries;
    preferences.m_l1TotalSize = m_cacheTotalSize;
    preferences.m_progressiveRendering = m_progressiveRendering;
    preferences.m_defaultStyleSheet = m_defaultCss;
    preferences.m_antiAliasing = m_antiAlias;
    if (trace.isEnabled(64))
        trace.debug(msgBookmarkPath, m_bookmarkPath.c_str());
    if (trace.isEnabled(64))
        trace.debug(msgCookieDataPath, m_cookiePath.c_str());
    trace.info(msgUseProxy, m_useProxy ? textTrue : textFalse);
    if (trace.isEnabled(64))
        trace.debug(msgProxyHost, m_proxy.c_str());
    trace.info(msgProxyHttpPort, PROXY_PORT);
    trace.info(msgProxyHttpsPort, PROXY_PORT);
    trace.info(msgConnectTimeout, m_connectTimeout);
    trace.info(msgRequestTimeout, m_requestTimeout);
    trace.info(msgResponseTimeout, m_responseTimeout);
    trace.info(msgUserAgent, nameUserAgent);
    trace.info(msgFrameSet, textTrue);
    trace.info(msgRunJavaScript, textTrue);
    trace.info(msgScrollbarSize, m_scrollbarSize);
    trace.info(msgFileAccess, textTrue);
    trace.info(msgHttpAccess, textTrue);
    trace.info(msgHttpsAccess, textTrue);
    trace.info(msgL1ContentSize, m_cacheContentSize);
    trace.info(msgL1Entries, m_cacheEntries);
    trace.info(msgL1TotalSize, m_cacheTotalSize);
    trace.info(msgProgressiveRendering, m_progressiveRendering);
    if (trace.isEnabled(64))
        trace.debug(msgDefaultStyleSheet, m_defaultCss.c_str());
    CBrowserBarConfig horizontal;
    CBrowserBarConfig vertical;
    CBrowserScrollbarConfig scrollbars;
    if (m_scrollbarStyle == SCROLLBAR_CUSTOM) {
        horizontal.m_color = m_horColorBg;
        horizontal.m_4 = m_horColorFg;
        horizontal.m_thickness = m_horSize;
        horizontal.m_left = m_horMarginLeft;
        horizontal.m_right = m_horMarginRight;
        horizontal.m_top = m_horMarginTop;
        horizontal.m_bottom = m_horMarginBottom;
        horizontal.m_headSize = m_horHeadSize;
        horizontal.m_minimumBodySize = m_horBodyMinSize;
        horizontal.m_tailSize = m_horTailSize;
        horizontal.m_headPicture = m_horImageHead;
        horizontal.m_bodyPicture = m_horImageBody;
        horizontal.m_tailPicture = m_horImageTail;
        horizontal.m_location = SCROLLBAR_BOTTOM;
        vertical.m_color = m_verColorBg;
        vertical.m_4 = m_verColorFg;
        vertical.m_thickness = m_verSize;
        vertical.m_left = m_verMarginLeft;
        vertical.m_right = m_verMarginRight;
        vertical.m_top = m_verMarginTop;
        vertical.m_bottom = m_verMarginBottom;
        vertical.m_headSize = m_verHeadSize;
        vertical.m_minimumBodySize = m_verBodyMinSize;
        vertical.m_tailSize = m_verTailSize;
        vertical.m_headPicture = m_verImageHead;
        vertical.m_bodyPicture = m_verImageBody;
        vertical.m_tailPicture = m_verImageTail;
        vertical.m_location = SCROLLBAR_LEFT;
        scrollbars.m_vertical = vertical;
        scrollbars.m_horizontal = horizontal;
        scrollbars.m_cornerColor = m_cornerColorBg;
    }
    trace.info(msgRequestInitBrowser, m_layerWidth, m_layerHeight, m_context, m_workingMemory, m_scrollbarStyle);
    trace.info(msgKeepMemory);
    m_isInitializing = 1;
    requestInitBrowser(m_layerWidth, m_layerHeight, m_context, preferences, *m_fontMap, scrollbars, m_workingMemory,
                       m_scrollbarStyle, 0, 1, 0, 0);
}
