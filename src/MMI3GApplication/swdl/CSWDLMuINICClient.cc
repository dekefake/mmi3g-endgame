/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN21CSwdlDownloadModeListD1Ev=0x086c823c _ZN25CSwdlStartApplicationListD1Ev=0x086cab70 _ZTV21CSwdlDownloadModeList=0x095c78c4 _ZTV25CSwdlStartApplicationList=0x095c8390 */
#include "CHBTrace.h"

#pragma interface

class CASWDLStartAppListUnfinishedDLListener;
class CASWDownloadCtrlDataContainer;
class CHBJobDU;
class CSwdlDeviceJob;

class CSPSwdlClientClientBaseBroker {
public:
    static CSPSwdlClientClientBaseBroker *attach(const char *text, int value2) __asm__("FUN_086bfb68");
};

class CSPSwdlDevCtrlProxy {
public:
    static CSPSwdlDevCtrlProxy *attach(const char *text, int value2) __asm__("FUN_086c2c84");
};

class CSwdlDownloadModeList {
public:
    virtual ~CSwdlDownloadModeList();
    void clear() __asm__("FUN_086c818c");

    int m_value;
};

class CASWDLStartAppListUnfinishedDL {
public:
    void stopAllWork() __asm__("FUN_086c87f8");

    int m_pad[19];
    CASWDLStartAppListUnfinishedDLListener *m_swdlStartAppListUnfinishedDLListener;
    int m_pad2[2];
    int m_value;
    int m_value2;
    int m_value3;
    CASWDownloadCtrlDataContainer *m_swDownloadCtrlDataContainer;
};

class CASWDLStartAppListUnfinishedDLListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CASWDownloadCtrlDataContainer {
public:
    void setStartAppPending(bool) __asm__("FUN_08676680");
};

class CASWDLStartAppList {
public:
    virtual void v0();
    void destroyList() __asm__("FUN_086caac0");

};

class CSwdlStartApplicationList : public CASWDLStartAppList {
public:
    virtual ~CSwdlStartApplicationList();

    int m_value;
};

class CASWDLManagerStates {
public:
    int getGeneralState() __asm__("FUN_086cc810");

    int m_pad;
};

class CSWStateMap {
public:
    const int &key(int) __asm__("FUN_0866cc5c");
    const int &value(int) __asm__("FUN_086cc7f8");

    int m_value;
};

class CSwdlStateManager : public CASWDLManagerStates {
public:
    void continueUpdate() __asm__("FUN_086cc9fc");

    CSWStateMap m_swStateMap;
};

class CSWDLBthsClient {
public:
    void helperA() __asm__("FUN_086b1bd4");
    void helperB() __asm__("FUN_086b2e78");

    int m_pad[119];
};

class CSWDLDisplayClient : public CSWDLBthsClient {
public:
    void updateFailed(int) __asm__("FUN_086b1870");
    void onDisconnected() __asm__("FUN_086d6318");

    CHBJobDU *m_jobDU;
    int m_pad[8];
    int m_value;
};

class CSWDLMuINICClient : public CSWDLDisplayClient {
public:
    void reportError(int value2) __asm__("FUN_086d12c4");
    void onStartApplication() __asm__("FUN_086d1308");
};

class CHBJobDU {
public:
    void pauseJob() __asm__("FUN_08f9ec3c");
};

class CSWDLMainUClient {
public:
    void onBlockExReceived(int value2, int value3, int value4) __asm__("FUN_086d42b8");
    void onFileClosed() __asm__("FUN_086d4310");

    int m_pad[89];
    CSwdlDeviceJob *m_swdlDeviceJob;
};

class CSwdlDeviceJob {
public:
    void checkFiles() __asm__("FUN_086dcd54");
};

class CCOMProxyData {
public:
    int m_pad[4];
    int m_value;
};

void createProxy() __asm__("FUN_086bfd08");
void createProxy2() __asm__("FUN_086c36d4");
extern const CHBTraceInfo traceDtor __asm__("d_09ce5288");
extern const CHBTraceInfo traceStopAllWork __asm__("d_09ce5324");
extern const CHBTraceInfo traceDtorCASWDLStartAppList __asm__("d_09ce53c0");
extern const CHBTraceInfo traceDumpStates __asm__("d_09ce53fc");
extern const CHBTraceInfo traceOnStartApplication __asm__("d_09ce54a8");
extern const CHBTraceInfo traceReportError __asm__("d_09ce54b4");
extern const CHBTraceInfo traceOnFileClosed __asm__("d_09ce55c8");
extern const CHBTraceInfo traceOnBlockExReceived __asm__("d_09ce55d4");
extern const CHBTraceInfo traceOnDisconnected __asm__("d_09ce5634");
extern const char sSPSwdlClient[] __asm__("s_095c69a8");
extern const char sSPSwdlDevCtrl[] __asm__("s_095c6d20");
extern const char sSWDLStartAppUnfinDL[] __asm__("s_095c7b8c");
extern const char sStopAllWork[] __asm__("s_095c7bcc");
extern const char sKillTimer[] __asm__("s_095c7bdc");
extern const char sFinishedStopAllWork[] __asm__("s_095c7bec");
extern const char sCASWDLManagerStatesDumpStates[] __asm__("s_095c8d38");
extern const char sCASWDLManagerStatesDumpStatesGeneral[] __asm__("s_095c8d60");
extern const char sCSWDLDisplayClientCpp[] __asm__("s_095cb47c");
extern const char sDUDisconnectedRuns[] __asm__("s_095cb558");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(const int *, int, const int &) __asm__("FUN_086bd750");
void handle2(const int *) __asm__("FUN_086c7a58");
void handle3(const int *) __asm__("FUN_086c9c8c");
void handle4(CSwdlDeviceJob *, int, int, int) __asm__("FUN_086dbe6c");
void set(CCOMProxyData *comProxyData, int value2, int value3) __asm__("FUN_086bd7b4");

void set(CCOMProxyData *comProxyData, int value2, int value3)
{
    handle(&comProxyData->m_value, value2, value3);
}

CSPSwdlClientClientBaseBroker *CSPSwdlClientClientBaseBroker::attach(const char *text, int value2)
{
    return (CSPSwdlClientClientBaseBroker *)hbGetProxyMajor(sSPSwdlClient, text, createProxy, value2, 1);
}

CSPSwdlDevCtrlProxy *CSPSwdlDevCtrlProxy::attach(const char *text, int value2)
{
    return (CSPSwdlDevCtrlProxy *)hbGetProxyMajor(sSPSwdlDevCtrl, text, createProxy2, value2, 1);
}

CSwdlDownloadModeList::~CSwdlDownloadModeList()
{
    {
        CHBTrace trace(&traceDtor);
        clear();
    }
    handle2(&m_value);
}

void CASWDLStartAppListUnfinishedDL::stopAllWork()
{
    CHBTrace trace(&traceStopAllWork);
    trace.info(sStopAllWork, sSWDLStartAppUnfinDL);
    trace.info(sKillTimer, sSWDLStartAppUnfinDL);
    CASWDLStartAppListUnfinishedDLListener *swdlStartAppListUnfinishedDLListener = m_swdlStartAppListUnfinishedDLListener;
    swdlStartAppListUnfinishedDLListener->v4();
    m_value3 = 1;
    m_value2 = 0;
    m_value = 0;
    trace.info(sFinishedStopAllWork, sSWDLStartAppUnfinDL);
    m_swDownloadCtrlDataContainer->setStartAppPending(0);
}

CSwdlStartApplicationList::~CSwdlStartApplicationList()
{
    {
        CHBTrace trace(&traceDtorCASWDLStartAppList);
        destroyList();
    }
    handle3(&m_value);
}

void CSwdlStateManager::continueUpdate()
{
    CHBTrace trace(&traceDumpStates);
    for (int i = 0; i < m_swStateMap.m_value; i++) {
        if (trace.isEnabled(64))
            trace.debug(sCASWDLManagerStatesDumpStates, m_swStateMap.key(i), m_swStateMap.value(i));
    }
    if (trace.isEnabled(64))
        trace.debug(sCASWDLManagerStatesDumpStatesGeneral, getGeneralState());
}

void CSWDLMuINICClient::reportError(int value2)
{
    CHBTrace trace(&traceReportError);
    updateFailed(value2);
}

void CSWDLMuINICClient::onStartApplication()
{
    CHBTrace trace(&traceOnStartApplication);
    helperB();
}

void CSWDLMainUClient::onBlockExReceived(int value2, int value3, int value4)
{
    CHBTrace trace(&traceOnBlockExReceived);
    handle4(m_swdlDeviceJob, value2, value3, value4);
}

void CSWDLMainUClient::onFileClosed()
{
    CHBTrace trace(&traceOnFileClosed);
    m_swdlDeviceJob->checkFiles();
}

void CSWDLDisplayClient::onDisconnected()
{
    CHBTrace trace(&traceOnDisconnected);
    trace.info(sDUDisconnectedRuns, m_value);
    if (m_value) {
        if (!m_jobDU)
            hbAssertFailed(234, sCSWDLDisplayClientCpp);
        m_jobDU->pauseJob();
    }
    helperA();
}
