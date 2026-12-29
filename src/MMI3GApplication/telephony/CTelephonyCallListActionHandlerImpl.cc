/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN30CSuppServicesActionHandlerImplC1Ei=0x0899aed4 _ZN34CSuppServicesActionHandlerImplBaseC2Ev=0x092182a4 _ZTV30CSuppServicesActionHandlerImpl=0x0970a130 */
#include "CHBTrace.h"

#pragma interface

class CPdcDmsClientListener;
class CPhonebookDownloadCtrl;
class CPhonebookDownloadCtrlImplListener;
class CPhonebookFSM;
class CTelephonyActionHandlerImplData;
class CTelephonyPresCtrl;

class CSGTelephonyClientBaseImpl {
public:
    void setNotifications(int) __asm__("FUN_08994450");

    int m_pad[8];
};

class CSGBTTelephonyClientBase {
public:
    void request(int, bool) __asm__("FUN_08fb758c");
};

class CSGTelephonyClientBaseBTImpl : public CSGTelephonyClientBaseImpl {
public:
    void connect() __asm__("FUN_08993d10");

    CSGBTTelephonyClientBase m_btTelephonyClientBase;
};

class CTelephonyCallListActionHandlerImpl {
public:
    void checkHandsFreeMode() __asm__("FUN_08995af0");
    void reloadCallStacks() __asm__("FUN_08995dd4");

    int m_pad[2];
    CTelephonyPresCtrl *m_telephonyPresCtrl;
};

class CTelephonyPhone {
public:
    int isDialInProgress() __asm__("FUN_0897e8a8");

    int m_pad[683];
};

class CTelephonyCallListsImpl {
public:
    void triggerDownload() __asm__("FUN_08988bd8");
};

class CTelephonyPresCtrl : public CTelephonyPhone {
public:
    void checkHandsFreeMode() __asm__("FUN_0897e654");

    CTelephonyCallListsImpl m_telephonyCallListsImpl;
};

class CTelephonyActionHandlerImpl {
public:
    void readCDMASetting() __asm__("FUN_08999f90");

    int m_pad[2];
    CTelephonyActionHandlerImplData *m_telephonyActionHandlerImplData;
};

class CSPHPersistenceClientBase {
public:
    void requestReadInt(int, int, int) __asm__("FUN_08589018");
};

class CTelephonyActionHandlerImplData {
public:
    int m_pad[865];
    CSPHPersistenceClientBase m_persistenceClientBase;
};

class CSuppServicesActionHandlerImplBase {
public:
    CSuppServicesActionHandlerImplBase();
    virtual void v0();

    int m_pad;
};

class CSuppServicesActionHandlerImpl : public CSuppServicesActionHandlerImplBase {
public:
    CSuppServicesActionHandlerImpl(int value);

    int m_value;
};

class CPdcDmsClient {
public:
    void transactionResult(const int &reason) __asm__("FUN_0899d75c");

    int m_pad;
    CPhonebookDownloadCtrl *m_phonebookDownloadCtrl;
    int m_pad2;
    CPdcDmsClientListener *m_pdcDmsClientListener;
};

class CPdcDmsClientListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CPhonebookDownloadCtrl {
public:
    CPhonebookFSM &fsm() __asm__("FUN_089a26f0");
};

class CPhonebookDownloadCtrlImpl {
public:
    void responseDownloadedEntries(int downloaded) __asm__("FUN_089a0e40");
    void info(const int &service, int value) __asm__("FUN_089a0f28");

    int m_pad[7];
    CPhonebookDownloadCtrlImplListener *m_phonebookDownloadCtrlImplListener;
    int m_pad2[5];
    int m_value;
};

class CPhonebookDownloadCtrlImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(const unsigned &);
    virtual void v13(const int *, const int *);
};

extern const CHBTraceInfo traceConnect __asm__("d_09d0708c");
extern const CHBTraceInfo traceReloadCallStacks __asm__("d_09d07224");
extern const CHBTraceInfo traceCheckHandsFreeMode __asm__("d_09d07230");
extern const CHBTraceInfo traceReadCDMASetting __asm__("d_09d0738c");
extern const CHBTraceInfo traceCtor __asm__("d_09d075a8");
extern const CHBTraceInfo traceTransactionResult __asm__("d_09d0765c");
extern const CHBTraceInfo traceInformationAuthenticationRequiredInfo __asm__("d_09d078d8");
extern const CHBTraceInfo traceResponseDownloadedEntries __asm__("d_09d07944");
extern const char sTransactionSucceeded[] __asm__("s_0970ad84");
extern const char sTransactionFailedReason[] __asm__("s_0970ad9c");
extern const char sDownloadedPbEntries[] __asm__("s_0970d030");
extern const char sNoPropagation[] __asm__("s_0970d04c");
extern const char sAuthenticationRequestForServiceUserIdRequired[] __asm__("s_0970d07c");

void trigger(CPhonebookFSM *) __asm__("FUN_092201fc");

void CSGTelephonyClientBaseBTImpl::connect()
{
    CHBTrace trace(&traceConnect);
    m_btTelephonyClientBase.request(0xC0000000, 1);
    setNotifications(1);
}

void CTelephonyCallListActionHandlerImpl::checkHandsFreeMode()
{
    CHBTrace trace(&traceCheckHandsFreeMode);
    m_telephonyPresCtrl->checkHandsFreeMode();
}

void CTelephonyCallListActionHandlerImpl::reloadCallStacks()
{
    CHBTrace trace(&traceReloadCallStacks);
    if (!m_telephonyPresCtrl->isDialInProgress())
        m_telephonyPresCtrl->m_telephonyCallListsImpl.triggerDownload();
}

void CTelephonyActionHandlerImpl::readCDMASetting()
{
    CHBTrace trace(&traceReadCDMASetting);
    m_telephonyActionHandlerImplData->m_persistenceClientBase.requestReadInt(4, 196609, 0);
}

CSuppServicesActionHandlerImpl::CSuppServicesActionHandlerImpl(int value)
{
    m_value = value;
    CHBTrace trace(&traceCtor);
}

void CPdcDmsClient::transactionResult(const int &reason)
{
    CHBTrace trace(&traceTransactionResult);
    if (m_pdcDmsClientListener) {
        CPdcDmsClientListener *result;
        if (!reason) {
            trace.info(sTransactionSucceeded);
            trigger(&m_phonebookDownloadCtrl->fsm());
            result = m_pdcDmsClientListener;
        } else {
            if (trace.isEnabled(64))
                trace.debug(sTransactionFailedReason, reason);
            trigger(&m_phonebookDownloadCtrl->fsm());
            result = m_pdcDmsClientListener;
        }
        result->v4();
        m_pdcDmsClientListener = 0;
    }
}

void CPhonebookDownloadCtrlImpl::responseDownloadedEntries(int downloaded)
{
    CHBTrace trace(&traceResponseDownloadedEntries);
    trace.info(sDownloadedPbEntries, downloaded);
    if (m_value) {
        CPhonebookDownloadCtrlImplListener *phonebookDownloadCtrlImplListener = m_phonebookDownloadCtrlImplListener;
        phonebookDownloadCtrlImplListener->v12(downloaded);
    } else {
        trace.info(sNoPropagation);
    }
}

void CPhonebookDownloadCtrlImpl::info(const int &service, int value)
{
    CHBTrace trace(&traceInformationAuthenticationRequiredInfo);
    trace.info(sAuthenticationRequestForServiceUserIdRequired, service, value);
    CPhonebookDownloadCtrlImplListener *phonebookDownloadCtrlImplListener = m_phonebookDownloadCtrlImplListener;
    phonebookDownloadCtrlImplListener->v13(&service, &value);
}
