/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGMmeDvdImpl;
class CHBDmsSqlClient;

class CGMmeDevCtrl {
public:
    void stopPolling() __asm__("FUN_083d2ff0");
    short startEventWorker(CHBString &string, const char *text) __asm__("FUN_083d3d74");

    int m_pad[352];
    unsigned short m_value;
    int m_pad2[20];
    int m_value2;
};

class CGMmeRipImpl {
public:
    const char *abortStateName(int) __asm__("FUN_083d8814");
    void checkAndExecuteRequest() __asm__("FUN_083dd714");
    void setAbortState(int value) __asm__("FUN_083d886c");
    void postCheckRequests() __asm__("FUN_083d9f10");
    void onRequestAdded() __asm__("FUN_083dd7e0");

    int m_pad[75];
    int m_value;
    int m_pad2[65];
    int m_value2;
};

class CMmeDatabaseConnection {
public:
    void initialize() __asm__("FUN_083e2404");

    int m_pad;
    CHBDmsSqlClient *m_dmsSqlClient;
};

class CGMmeFolder {
public:
    void childNotDeleted() __asm__("FUN_083eefac");

    int m_pad;
    CHBString m_string;
    int m_pad2[4];
    int m_value;
};

class CGMmeDvdIf {
public:
    void requestDvd(const int &subtitle) __asm__("FUN_083f44e4");
    void requestDvd2(const int &angle) __asm__("FUN_083f4548");

    int m_pad[81];
    CGMmeDvdImpl *m_mmeDvdImpl;
    CHBString m_string;
};

class CGMmeDvdImpl {
public:
    void setAngle(const int &) __asm__("FUN_083f302c");
    void setSubtitle(const int &) __asm__("FUN_083f3890");
};

class CSGMmeBrowseStub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(const int *);
    void sendError(unsigned) __asm__("FUN_0845e2fc");

    int m_pad[35];
};

class CBrowseResponder : public CSGMmeBrowseStub {
public:
    void updateCapabilities(const int &value) __asm__("FUN_083f602c");
    void currentBrowseIdInvalid() __asm__("FUN_083f60e4");

    CHBString m_string;
};

class CGMmePlaybackSkipFSM {
public:
    void abort() __asm__("FUN_08401c5c");
};

class CGMmePlaybackMainFSM {
public:
    void trigger(const int &) __asm__("FUN_08406288");
};

class CGMmeDevCtrlData {
public:
    CGMmeDevCtrl *m_mmeDevCtrl;
    CHBString *m_string;
};

class CGMmeRipImplData {
public:
    int m_pad[3];
};

class CGMmePlaybackImplData {
public:
    int m_pad[7];
    CGMmePlaybackMainFSM m_mmePlaybackMainFSM;
    int m_pad2[89];
    CGMmePlaybackSkipFSM m_mmePlaybackSkipFSM;
};

class CGMmePlaybackImplData2 {
public:
    int m_value;
    int m_value2;
};

class CGMmePlaybackImplData3 {
public:
    int m_value;
    int m_value2;
};

void callback() __asm__("FUN_083d4350");
extern const CHBTraceInfo traceHandlePollingWorker __asm__("d_09cda0b4");
extern const CHBTraceInfo traceSetState __asm__("d_09cda27c");
extern const CHBTraceInfo traceRequestsQueue __asm__("d_09cda2a0");
extern const CHBTraceInfo traceGeneral __asm__("d_09cdab94");
extern const CHBTraceInfo traceRequestDvd __asm__("d_09cdaddc");
extern const CHBTraceInfo traceUpdateBrowse __asm__("d_09cdae58");
extern CHBString g_string __asm__("d_09d76acc");
extern const char sGlobalStoppedPollingWorkerReadyState[] __asm__("s_094f8944");
extern const char sGlobalPollingWorkerAlreadyStoppedReadyState[] __asm__("s_094f8974");
extern const char sAbortState[] __asm__("s_094fa1b0");
extern const char sSendRipReqEventSendInternalRipRequestEventQueueS[] __asm__("s_094fa5f8");
extern const char sSendRipReqEventNoRipRequestEventQueueIsEmpty[] __asm__("s_094fa63c");
extern const char sGlobalRipInternalRipRequestEvent[] __asm__("s_094fbf80");
extern const char sIncreasedNumberOfKeptSubfoldersToForDirectory[] __asm__("s_095017f4");
extern const char sZoneRequestSubtitle[] __asm__("s_09502510");
extern const char sZoneRequestAngle[] __asm__("s_09502530");
extern const char sZoneCapabilities[] __asm__("s_09502d78");
extern const char sZoneCurrentBrowseIdINVALID[] __asm__("s_09502dc0");

short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
int hbCancelThread(unsigned short) __asm__("FUN_080836a4");
void handle2(CGMmeRipImplData *) __asm__("FUN_083d9ef0");
void handle(CGMmeRipImplData *, int, int) __asm__("FUN_083e8064");
void handle3(CGMmeRipImplData *) __asm__("FUN_083e80a0");
int assign(const int *, const int *) __asm__("FUN_083f1138");
CHBDmsSqlClient *dmsSqlClient(CHBString &) __asm__("FUN_08f5b488");
const char *readyStateName(int) __asm__("FUN_08f75968");
void trigger(CGMmePlaybackImplData *mmePlaybackImplData, int value) __asm__("FUN_083f6808");
CGMmePlaybackImplData2 &operatorValue(CGMmePlaybackImplData2 *mmePlaybackImplData2, CGMmePlaybackImplData3 *mmePlaybackImplData3) __asm__("FUN_083fba10");

void CGMmeDevCtrl::stopPolling()
{
    CHBTrace trace(&traceHandlePollingWorker);
    unsigned short value = m_value;
    if (value != 32767) {
        hbCancelThread(value);
        m_value = 32767;
        if (trace.isEnabled(64))
            trace.debug(sGlobalStoppedPollingWorkerReadyState, readyStateName(m_value2));
    } else if (trace.isEnabled(32))
        trace.notice(sGlobalPollingWorkerAlreadyStoppedReadyState, readyStateName(m_value2));
}

short CGMmeDevCtrl::startEventWorker(CHBString &string, const char *text)
{
    CGMmeDevCtrlData mmeDevCtrlData;
    mmeDevCtrlData.m_mmeDevCtrl = this;
    mmeDevCtrlData.m_string = &string;
    return createThread(callback, &mmeDevCtrlData, text);
}

void CGMmeRipImpl::setAbortState(int value)
{
    CHBTrace trace(&traceSetState);
    trace.info(sAbortState, abortStateName(m_value2), abortStateName(value));
    m_value2 = value;
}

void CGMmeRipImpl::postCheckRequests()
{
    CHBTrace trace(&traceRequestsQueue);
    int queueSize = m_value;
    if (queueSize > 0) {
        trace.info(sSendRipReqEventSendInternalRipRequestEventQueueS, queueSize);
        CGMmeRipImplData mmeRipImplData;
        handle(&mmeRipImplData, 0, 0);
        handle2(&mmeRipImplData);
        handle3(&mmeRipImplData);
    } else {
        trace.info(sSendRipReqEventNoRipRequestEventQueueIsEmpty);
    }
}

void CGMmeRipImpl::onRequestAdded()
{
    CHBTrace trace(&traceRequestsQueue);
    trace.info(sGlobalRipInternalRipRequestEvent);
    checkAndExecuteRequest();
}

void CMmeDatabaseConnection::initialize()
{
    if (!m_dmsSqlClient) {
        CHBString string(g_string.c_str());
        m_dmsSqlClient = dmsSqlClient(string);
    }
}

void CGMmeFolder::childNotDeleted()
{
    CHBTrace trace(&traceGeneral);
    m_value++;
    if (trace.isEnabled(64))
        trace.debug(sIncreasedNumberOfKeptSubfoldersToForDirectory, m_value, m_string.c_str());
}

void CGMmeDvdIf::requestDvd(const int &subtitle)
{
    CHBTrace trace(&traceRequestDvd);
    trace.info(sZoneRequestSubtitle, m_string.c_str(), subtitle);
    m_mmeDvdImpl->setSubtitle(subtitle);
}

void CGMmeDvdIf::requestDvd2(const int &angle)
{
    CHBTrace trace(&traceRequestDvd);
    trace.info(sZoneRequestAngle, m_string.c_str(), angle);
    m_mmeDvdImpl->setAngle(angle);
}

void CBrowseResponder::updateCapabilities(const int &value)
{
    CHBTrace trace(&traceUpdateBrowse);
    trace.info(sZoneCapabilities, m_string.c_str());
    v6(&value);
}

void CBrowseResponder::currentBrowseIdInvalid()
{
    CHBTrace trace(&traceUpdateBrowse);
    trace.info(sZoneCurrentBrowseIdINVALID, m_string.c_str());
    sendError(0xC0000001);
}

void trigger(CGMmePlaybackImplData *mmePlaybackImplData, int value)
{
    mmePlaybackImplData->m_mmePlaybackSkipFSM.abort();
    mmePlaybackImplData->m_mmePlaybackMainFSM.trigger(value);
}

CGMmePlaybackImplData2 &operatorValue(CGMmePlaybackImplData2 *mmePlaybackImplData2, CGMmePlaybackImplData3 *mmePlaybackImplData3)
{
    mmePlaybackImplData2->m_value = mmePlaybackImplData3->m_value;
    assign(&mmePlaybackImplData2->m_value2, &mmePlaybackImplData3->m_value2);
    return *mmePlaybackImplData2;
}
