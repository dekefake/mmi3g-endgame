/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7e738");
extern const char sourceFile[] __asm__("s_09992d0c");
extern const char requestRequestConnectionText[] __asm__("s_099934dc");
extern const char requestReleaseConnectionText[] __asm__("s_09993508");
extern const char requestFadeToConnectionText[] __asm__("s_09993534");
extern const char requestRequestActiveConnectionText[] __asm__("s_09993560");
extern const char requestRequestActiveEntertainmentConnectionText[] __asm__("s_09993594");
extern const char requestStopAudioDoneText[] __asm__("s_099935d4");

class CSPHAudioManagementSAListener {
    char m_0[32];
};

class CSPHAudioManagementSAProxy {
public:
    void requestRequestConnection(const int &value) __asm__("FUN_09131e58");
    void requestReleaseConnection(const int &value) __asm__("FUN_09131e8c");
    void requestFadeToConnection(const int &value) __asm__("FUN_09131ec0");
    void requestRequestActiveConnection(const int &value) __asm__("FUN_09131ef4");
    void requestRequestActiveEntertainmentConnection(const int &value) __asm__("FUN_09131f28");
    void requestStopAudioDone(const int &value) __asm__("FUN_09131f5c");
};

struct CSPHAudioManagementSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_requestConnectionValue;
    int m_releaseConnectionValue;
    int m_fadeToConnectionValue;
    int m_requestActiveConnectionValue;
    int m_requestActiveEntertainmentConnectionValue;
    int m_stopAudioDoneValue;
};

struct CSPHAudioManagementSAMessage {
    char m_0[20];
    CSPHAudioManagementSARequest m_request;
};

class CSPHAudioManagementSA {
public:
    void onMessage(CSPHAudioManagementSAMessage *message) __asm__("FUN_09093eb4");

private:
    bool isForeign(CSPHAudioManagementSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHAudioManagementSAListener m_listener;
    CSPHAudioManagementSAProxy *m_proxy;
};

void CSPHAudioManagementSA::onMessage(CSPHAudioManagementSAMessage *message)
{
    CHBTrace trace(&requestTrace);
    CSPHAudioManagementSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestRequestConnectionText, name());
        if (!m_proxy)
            hbAssertFailed(480, sourceFile);
        m_proxy->requestRequestConnection(request->m_requestConnectionValue);
    } else if (request->m_type == 1001) {
        trace.info(requestReleaseConnectionText, name());
        if (!m_proxy)
            hbAssertFailed(488, sourceFile);
        m_proxy->requestReleaseConnection(request->m_releaseConnectionValue);
    } else if (request->m_type == 1002) {
        trace.info(requestFadeToConnectionText, name());
        if (!m_proxy)
            hbAssertFailed(496, sourceFile);
        m_proxy->requestFadeToConnection(request->m_fadeToConnectionValue);
    } else if (request->m_type == 1003) {
        trace.info(requestRequestActiveConnectionText, name());
        if (!m_proxy)
            hbAssertFailed(504, sourceFile);
        m_proxy->requestRequestActiveConnection(request->m_requestActiveConnectionValue);
    } else if (request->m_type == 1004) {
        trace.info(requestRequestActiveEntertainmentConnectionText, name());
        if (!m_proxy)
            hbAssertFailed(512, sourceFile);
        m_proxy->requestRequestActiveEntertainmentConnection(request->m_requestActiveEntertainmentConnectionValue);
    } else if (request->m_type == 1005) {
        trace.info(requestStopAudioDoneText, name());
        if (!m_proxy)
            hbAssertFailed(520, sourceFile);
        m_proxy->requestStopAudioDone(request->m_stopAudioDoneValue);
    }
}
