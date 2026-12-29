/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CSmsJobDeleteSMSListener;
class CSmsJobQueueData;
class CSmsJobResult;

class CSmsEntry {
public:
    CSmsEntry &operator=(CSmsEntry &smsEntry) __asm__("FUN_08961fb8");

    int m_value;
    int m_value2;
    CHBString m_string;
    CHBString m_string2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_pad;
    signed char m_flag;
    signed char m_flag2;
    signed char m_flag3;
};

class CSmsDeviceController {
public:
    void setGuard(int guard) __asm__("FUN_08967944");

    int m_pad[82];
    int m_value;
};

class CSmsPcGenFSM {
public:
    void trigger() __asm__("FUN_0897879c");
    void requestFailed() __asm__("FUN_08979fb4");
};

class CSmsPcGenController {
public:
    void smsDataFromOAavailable() __asm__("FUN_089680e0");
    void oaIsRunning() __asm__("FUN_08968130");

    int m_pad[9];
    CSmsPcGenFSM m_smsPcGenFSM;
};

class CSmsGenOAIfFSM {
public:
    void trigger() __asm__("FUN_08974f5c");
};

class CSmsGenObjectAccess {
public:
    void objectAccessReady(const int &value, const int &value2) __asm__("FUN_0896a634");
    void objectDeleted() __asm__("FUN_0896b14c");

    int m_pad;
    CSmsPcGenController *m_smsPcGenController;
    int m_pad2[9];
    CSmsGenOAIfFSM m_smsGenOAIfFSM;
    int m_pad3[36];
    int m_value;
};

class CSmsJob {
public:
    void response(CSmsJobResult &smsJobResult) __asm__("FUN_0896ea88");

    int m_pad;
};

class CSmsJobDeleteSMS : public CSmsJob {
public:
    void gen(CSmsJobResult *smsJobResult) __asm__("FUN_0896d44c");
    void sendAnswer() __asm__("FUN_0896d490");

    int m_value;
    int m_pad[2];
    CSmsJobDeleteSMSListener *m_smsJobDeleteSMSListener;
    int m_value2;
    int m_pad2[4];
    int m_value3;
};

class CSmsJobDeleteSMSListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int, int, void *);
};

class CSmsJobResult {
public:
    int m_pad;
    int m_value;
};

class CSmsJobList {
public:
    void append(CSmsJobQueueData *const *) __asm__("FUN_08968784");
};

class CSmsGenJob {
public:
    void sendAnswer() __asm__("FUN_0896ea34");

    int m_pad[3];
    int m_value;
};

class CDeviceSmsClient {
public:
    void connected() __asm__("FUN_0896efb0");
    void disconnected() __asm__("FUN_0896f054");
};

class CDeviceSmsClientBaseImpl : public CDeviceSmsClient {
public:
    void onSMSAvailableUpdate(const int &value, const int &value2) __asm__("FUN_0896f0f4");
    void getSupportedStorages() __asm__("FUN_0896f19c");
};

class CSmsJobQueueData {
public:
    int m_pad;
    int m_value;
    int m_pad2;
    int m_value2;
};

extern const CHBTraceInfo traceOaIsRunning __asm__("d_09d057dc");
extern const CHBTraceInfo traceSetCallbackGuard __asm__("d_09d05800");
extern const CHBTraceInfo traceSmsDataFromOAavailable __asm__("d_09d05860");
extern const CHBTraceInfo traceOaIsRunning2 __asm__("d_09d05904");
extern const CHBTraceInfo traceOnDeviceReadyUpdate __asm__("d_09d05a9c");
extern const CHBTraceInfo traceSendAnswer __asm__("d_09d05b5c");
extern const CHBTraceInfo traceAddResultDataGen __asm__("d_09d05b68");
extern const CHBTraceInfo traceAddJob __asm__("d_09d05c1c");
extern const CHBTraceInfo traceAddResultData __asm__("d_09d05c40");
extern const CHBTraceInfo traceSendAnswer2 __asm__("d_09d05c4c");
extern const CHBTraceInfo traceGetSupportedStorages __asm__("d_09d05d24");
extern const CHBTraceInfo traceOnSMSAvailableUpdate __asm__("d_09d05d54");
extern const char sGuardIs[] __asm__("s_096ed498");
extern const char sObjectAccessFailureAbortCurrentJob[] __asm__("s_096ed514");
extern const char sObjectAccessIsRunning[] __asm__("s_096ed53c");
extern const char sObjectAccessReady[] __asm__("s_096ee2b0");
extern const char sDeletedMessages[] __asm__("s_096ef560");
extern const char sJobFromTypeAndIdPushedToQueue[] __asm__("s_096efb00");
extern const char sTryingToAddNullPtrJob[] __asm__("s_096efb2c");
extern const char sRootImplemenationOfSendAnswerCalled[] __asm__("s_096efc2c");
extern const char sJobOfTypeHasNoImplementationOrCallsParent[] __asm__("s_096efc58");
extern const char sCouldNotAddResultDataOfTypeToBase[] __asm__("s_096efc90");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int handle(CDeviceSmsClientBaseImpl *) __asm__("FUN_0896ed28");
void set22L(CSmsJobList *smsJobList, CSmsJobQueueData *smsJobQueueData) __asm__("FUN_0896e7e4");

CSmsEntry &CSmsEntry::operator=(CSmsEntry &smsEntry)
{
    m_value = smsEntry.m_value;
    m_value2 = smsEntry.m_value2;
    m_string = smsEntry.m_string;
    m_string2 = smsEntry.m_string2;
    m_value3 = smsEntry.m_value3;
    m_value4 = smsEntry.m_value4;
    copyMemory(&m_value5, &smsEntry.m_value5, 7);
    m_flag = smsEntry.m_flag;
    m_flag2 = smsEntry.m_flag2;
    m_flag3 = smsEntry.m_flag3;
    return *this;
}

void CSmsDeviceController::setGuard(int guard)
{
    CHBTrace trace(&traceSetCallbackGuard);
    trace.info(sGuardIs, guard);
    m_value = guard;
}

void CSmsPcGenController::smsDataFromOAavailable()
{
    CHBTrace trace(&traceSmsDataFromOAavailable);
    trace.info(sObjectAccessFailureAbortCurrentJob);
    m_smsPcGenFSM.requestFailed();
}

void CSmsPcGenController::oaIsRunning()
{
    CHBTrace trace(&traceOaIsRunning);
    trace.info(sObjectAccessIsRunning);
    m_smsPcGenFSM.trigger();
}

void CSmsGenObjectAccess::objectAccessReady(const int &value, const int &value2)
{
    CHBTrace trace(&traceOnDeviceReadyUpdate);
    if (value2 == 2 && value) {
        trace.info(sObjectAccessReady);
        m_smsGenOAIfFSM.trigger();
    }
}

void CSmsGenObjectAccess::objectDeleted()
{
    CHBTrace trace(&traceOaIsRunning2);
    m_value = 1;
    m_smsPcGenController->oaIsRunning();
}

void CSmsJobDeleteSMS::gen(CSmsJobResult *smsJobResult)
{
    CHBTrace trace(&traceAddResultDataGen);
    response(*smsJobResult);
}

void CSmsJobDeleteSMS::sendAnswer()
{
    CHBTrace trace(&traceSendAnswer);
    if (trace.isEnabled(64))
        trace.debug(sDeletedMessages, m_value3);
    CSmsJobDeleteSMSListener *smsJobDeleteSMSListener = m_smsJobDeleteSMSListener;
    smsJobDeleteSMSListener->v8(m_value, m_value2, &m_value3);
}

void set22L(CSmsJobList *smsJobList, CSmsJobQueueData *smsJobQueueData)
{
    CHBTrace trace(&traceAddJob);
    CSmsJobQueueData *smsJobQueueData2 = smsJobQueueData;
    if (smsJobQueueData2) {
        trace.info(sJobFromTypeAndIdPushedToQueue, smsJobQueueData2->m_value2, smsJobQueueData2->m_value);
        smsJobList->append(&smsJobQueueData);
    } else {
        trace.error(sTryingToAddNullPtrJob);
    }
}

void CSmsGenJob::sendAnswer()
{
    CHBTrace trace(&traceSendAnswer2);
    trace.warning(sRootImplemenationOfSendAnswerCalled);
    trace.warning(sJobOfTypeHasNoImplementationOrCallsParent, m_value);
}

void CSmsJob::response(CSmsJobResult &smsJobResult)
{
    CHBTrace trace(&traceAddResultData);
    trace.warning(sCouldNotAddResultDataOfTypeToBase, smsJobResult.m_value);
}

void CDeviceSmsClientBaseImpl::onSMSAvailableUpdate(const int &value, const int &value2)
{
    CHBTrace trace(&traceOnSMSAvailableUpdate);
    if (value2 == 2) {
        if (value)
            connected();
        else
            disconnected();
    }
}

void CDeviceSmsClientBaseImpl::getSupportedStorages()
{
    CHBTrace trace(&traceGetSupportedStorages);
    handle(this);
}
