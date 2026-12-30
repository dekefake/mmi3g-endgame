/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo requestTrace __asm__("0x09d7eeb8");
extern const char sourceFile[] __asm__("s_099a72dc");
extern const char requestSelectServiceText[] __asm__("s_099a7f78");
extern const char requestSeekServiceText[] __asm__("s_099a7fa0");
extern const char requestTuneEnsembleText[] __asm__("s_099a7fc8");
extern const char requestSelectDataServiceText[] __asm__("s_099a7ff0");
extern const char requestAbortAnnouncementText[] __asm__("s_099a801c");
extern const char requestSwitchDRCText[] __asm__("s_099a8048");
extern const char requestSwitchLinkingText[] __asm__("s_099a806c");
extern const char requestSwitchLinkingDeviceUsageText[] __asm__("s_099a8094");
extern const char requestSwitchFrequencyTableText[] __asm__("s_099a80c8");
extern const char requestSwitchAnnouncementFilterText[] __asm__("s_099a80f8");
extern const char requestResetText[] __asm__("s_099a812c");

class CSPHDABTunerSAListener {
    char m_0[32];
};

class CSPHDABTunerSAProxy {
public:
    void requestSelectService(const int &value, int value2, unsigned short value3, unsigned char value4, unsigned short value5, unsigned char value6) __asm__("FUN_0916a574");
    void requestSeekService(const int &value) __asm__("FUN_0916a5f0");
    void requestTuneEnsemble(const int &value, unsigned short value2, unsigned char value3, int value4, const int &value5) __asm__("FUN_0916a628");
    void requestSelectDataService(unsigned short value, unsigned char value2, int value3, unsigned short value4) __asm__("FUN_0916a698");
    void requestAbortAnnouncement(const int &value) __asm__("FUN_0916a6f4");
    void requestSwitchDRC(int value) __asm__("FUN_0916a72c");
    void requestSwitchLinking(const int &value) __asm__("FUN_0916a764");
    void requestSwitchLinkingDeviceUsage(const int &value) __asm__("FUN_0916a79c");
    void requestSwitchFrequencyTable(const int &value) __asm__("FUN_0916a7d4");
    void requestSwitchAnnouncementFilter(unsigned short value) __asm__("FUN_0916a80c");
    void requestReset(const int &value) __asm__("FUN_0916a844");
};

struct CSPHDABTunerSARequest {
    short m_client;
    short m_type;
    char m_4[4];
    int m_selectServiceValue;
    int m_selectServiceValue2;
    unsigned short m_selectServiceValue3;
    unsigned char m_selectServiceValue4;
    char m_19[1];
    unsigned short m_selectServiceValue5;
    unsigned char m_selectServiceValue6;
    char m_23[1];
    int m_seekServiceValue;
    int m_tuneEnsembleValue;
    unsigned short m_tuneEnsembleValue2;
    unsigned char m_tuneEnsembleValue3;
    char m_35[1];
    int m_tuneEnsembleValue4;
    int m_tuneEnsembleValue5;
    unsigned short m_selectDataServiceValue;
    unsigned char m_selectDataServiceValue2;
    char m_47[1];
    int m_selectDataServiceValue3;
    unsigned short m_selectDataServiceValue4;
    char m_54[2];
    int m_abortAnnouncementValue;
    int m_switchDRCValue;
    int m_switchLinkingValue;
    int m_switchLinkingDeviceUsageValue;
    int m_switchFrequencyTableValue;
    unsigned short m_switchAnnouncementFilterValue;
    char m_78[2];
    int m_resetValue;
};

struct CSPHDABTunerSAMessage {
    char m_0[20];
    CSPHDABTunerSARequest m_request;
};

class CSPHDABTunerSA {
public:
    void onMessage(CSPHDABTunerSAMessage *const message) __asm__("FUN_090bef48");

private:
    bool isForeign(CSPHDABTunerSARequest *request) __asm__("FUN_086fd83c");
    const char *name() __asm__("FUN_086fcfd8");

    char m_0[148];
    CSPHDABTunerSAListener m_listener;
    CSPHDABTunerSAProxy *m_proxy;
};

void CSPHDABTunerSA::onMessage(CSPHDABTunerSAMessage *const message)
{
    CHBTrace trace(&requestTrace);
    CSPHDABTunerSARequest *request = &message->m_request;
    if (isForeign(request))
        return;
    if (request->m_type == 1000) {
        trace.info(requestSelectServiceText, name());
        if (!m_proxy)
            hbAssertFailed(1542, sourceFile);
        m_proxy->requestSelectService(request->m_selectServiceValue, request->m_selectServiceValue2, request->m_selectServiceValue3, request->m_selectServiceValue4, request->m_selectServiceValue5, request->m_selectServiceValue6);
    } else if (request->m_type == 1001) {
        trace.info(requestSeekServiceText, name());
        if (!m_proxy)
            hbAssertFailed(1550, sourceFile);
        m_proxy->requestSeekService(request->m_seekServiceValue);
    } else if (request->m_type == 1002) {
        trace.info(requestTuneEnsembleText, name());
        if (!m_proxy)
            hbAssertFailed(1558, sourceFile);
        m_proxy->requestTuneEnsemble(request->m_tuneEnsembleValue, request->m_tuneEnsembleValue2, request->m_tuneEnsembleValue3, request->m_tuneEnsembleValue4, request->m_tuneEnsembleValue5);
    } else if (request->m_type == 1003) {
        trace.info(requestSelectDataServiceText, name());
        if (!m_proxy)
            hbAssertFailed(1566, sourceFile);
        m_proxy->requestSelectDataService(request->m_selectDataServiceValue, request->m_selectDataServiceValue2, request->m_selectDataServiceValue3, request->m_selectDataServiceValue4);
    } else if (request->m_type == 1004) {
        trace.info(requestAbortAnnouncementText, name());
        if (!m_proxy)
            hbAssertFailed(1574, sourceFile);
        m_proxy->requestAbortAnnouncement(request->m_abortAnnouncementValue);
    } else if (request->m_type == 1005) {
        trace.info(requestSwitchDRCText, name());
        if (!m_proxy)
            hbAssertFailed(1582, sourceFile);
        m_proxy->requestSwitchDRC(request->m_switchDRCValue);
    } else if (request->m_type == 1006) {
        trace.info(requestSwitchLinkingText, name());
        if (!m_proxy)
            hbAssertFailed(1590, sourceFile);
        m_proxy->requestSwitchLinking(request->m_switchLinkingValue);
    } else if (request->m_type == 1007) {
        trace.info(requestSwitchLinkingDeviceUsageText, name());
        if (!m_proxy)
            hbAssertFailed(1598, sourceFile);
        m_proxy->requestSwitchLinkingDeviceUsage(request->m_switchLinkingDeviceUsageValue);
    } else if (request->m_type == 1008) {
        trace.info(requestSwitchFrequencyTableText, name());
        if (!m_proxy)
            hbAssertFailed(1606, sourceFile);
        m_proxy->requestSwitchFrequencyTable(request->m_switchFrequencyTableValue);
    } else if (request->m_type == 1009) {
        trace.info(requestSwitchAnnouncementFilterText, name());
        if (!m_proxy)
            hbAssertFailed(1614, sourceFile);
        m_proxy->requestSwitchAnnouncementFilter(request->m_switchAnnouncementFilterValue);
    } else if (request->m_type == 1010) {
        trace.info(requestResetText, name());
        if (!m_proxy)
            hbAssertFailed(1622, sourceFile);
        m_proxy->requestReset(request->m_resetValue);
    }
}
