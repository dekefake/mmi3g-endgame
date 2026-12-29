/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN29CTelPhonebookStorageTHBVectorD1Ev=0x084bea9c _ZN29CTelPhonebookStorageTHBVectorC1Ei=0x08988ff8 */
#include "CHBTrace.h"

#pragma interface

class CPhonebookDeviceClient;
class CPhonebookDownloadCtrl;
class CTelPhonebookStorageTHBVector;
class TelPhonebookStorage;

class CPhonebookDownloadCtrlActionHandlerImpl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(CTelPhonebookStorageTHBVector *);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27(const int *);
    void notifyIgnoredDownload() __asm__("FUN_0899eb44");
    void notifyIgnoredAbort() __asm__("FUN_0899eb88");
    void notifyDownloadAbort() __asm__("FUN_0899ebcc");
    void updateDMSTable() __asm__("FUN_0899edbc");
    void setDLRunningFlag(const int &flag) __asm__("FUN_0899ef10");
    void downloadDC() __asm__("FUN_0899f760");
    void earlyCallStackDownload() __asm__("FUN_0899fb14");

    int m_pad;
    CPhonebookDownloadCtrl *m_phonebookDownloadCtrl;
};

class CPhonebookDownloadCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int);
    void responseDownload(const int &) __asm__("FUN_089a25bc");
    void responseAbort(const int &) __asm__("FUN_089a260c");
    CPhonebookDeviceClient *getClient() __asm__("FUN_089a2636");
};

class CTelPhonebookStorageTHBVector {
public:
    ~CTelPhonebookStorageTHBVector();
    CTelPhonebookStorageTHBVector(int);
    void append(TelPhonebookStorage &) __asm__("FUN_084bf96c");

    int m_pad[4];
};

class CPdcDmsClient {
public:
    void updateDev2StorageID() __asm__("FUN_0899d83c");
};

class TelPhonebookStorage {
public:
    int m_value;
};

class CPhonebookDeviceClient {
public:
    void setDownloadAll(int) __asm__("FUN_089a1068");
};

extern const CHBTraceInfo traceDownloadDC __asm__("d_09d076d4");
extern const CHBTraceInfo traceSetDLRunningFlag __asm__("d_09d07770");
extern const CHBTraceInfo traceEarlyCallStackDownload __asm__("d_09d0777c");
extern const CHBTraceInfo traceNotifyIgnoredAbort __asm__("d_09d077a0");
extern const CHBTraceInfo traceNotifyIgnoredDownload __asm__("d_09d077ac");
extern const CHBTraceInfo traceUpdateDMSTable __asm__("d_09d077b8");
extern const CHBTraceInfo traceNotifyDownloadAbort __asm__("d_09d07818");
extern const char sSettingDlRunningFlagTo[] __asm__("s_0970b700");
extern const char sDownloadLD[] __asm__("s_0970ba58");

CPdcDmsClient *handle(CPhonebookDownloadCtrl *) __asm__("FUN_089a27d6");

void CPhonebookDownloadCtrlActionHandlerImpl::notifyIgnoredDownload()
{
    CHBTrace trace(&traceNotifyIgnoredDownload);
    int value = 3;
    m_phonebookDownloadCtrl->responseDownload(value);
}

void CPhonebookDownloadCtrlActionHandlerImpl::notifyIgnoredAbort()
{
    CHBTrace trace(&traceNotifyIgnoredAbort);
    int value = 0;
    m_phonebookDownloadCtrl->responseAbort(value);
}

void CPhonebookDownloadCtrlActionHandlerImpl::notifyDownloadAbort()
{
    CHBTrace trace(&traceNotifyDownloadAbort);
    int value = 0;
    v27(&value);
    int value2 = 2;
    m_phonebookDownloadCtrl->responseDownload(value2);
    CPhonebookDownloadCtrl *phonebookDownloadCtrl = m_phonebookDownloadCtrl;
    int value3 = 0;
    phonebookDownloadCtrl->responseAbort(value3);
}

void CPhonebookDownloadCtrlActionHandlerImpl::updateDMSTable()
{
    CHBTrace trace(&traceUpdateDMSTable);
    handle(m_phonebookDownloadCtrl)->updateDev2StorageID();
}

void CPhonebookDownloadCtrlActionHandlerImpl::setDLRunningFlag(const int &flag)
{
    CHBTrace trace(&traceSetDLRunningFlag);
    trace.info(sSettingDlRunningFlagTo, flag);
    CPhonebookDownloadCtrl *phonebookDownloadCtrl = m_phonebookDownloadCtrl;
    phonebookDownloadCtrl->v4(flag);
}

void CPhonebookDownloadCtrlActionHandlerImpl::downloadDC()
{
    CHBTrace trace(&traceDownloadDC);
    CTelPhonebookStorageTHBVector telPhonebookStorageTHBVector(1);
    trace.info(sDownloadLD);
    TelPhonebookStorage telPhonebookStorage;
    telPhonebookStorage.m_value = 2;
    telPhonebookStorageTHBVector.append(telPhonebookStorage);
    v3(&telPhonebookStorageTHBVector);
}

void CPhonebookDownloadCtrlActionHandlerImpl::earlyCallStackDownload()
{
    CHBTrace trace(&traceEarlyCallStackDownload);
    CTelPhonebookStorageTHBVector telPhonebookStorageTHBVector(7);
    m_phonebookDownloadCtrl->getClient()->setDownloadAll(0);
    TelPhonebookStorage telPhonebookStorage;
    telPhonebookStorage.m_value = 15;
    telPhonebookStorageTHBVector.append(telPhonebookStorage);
    TelPhonebookStorage telPhonebookStorage2;
    telPhonebookStorage2.m_value = 3;
    telPhonebookStorageTHBVector.append(telPhonebookStorage2);
    TelPhonebookStorage telPhonebookStorage3;
    telPhonebookStorage3.m_value = 4;
    telPhonebookStorageTHBVector.append(telPhonebookStorage3);
    TelPhonebookStorage telPhonebookStorage4;
    telPhonebookStorage4.m_value = 6;
    telPhonebookStorageTHBVector.append(telPhonebookStorage4);
    TelPhonebookStorage telPhonebookStorage5;
    telPhonebookStorage5.m_value = 8;
    telPhonebookStorageTHBVector.append(telPhonebookStorage5);
    TelPhonebookStorage telPhonebookStorage6;
    telPhonebookStorage6.m_value = 9;
    telPhonebookStorageTHBVector.append(telPhonebookStorage6);
    TelPhonebookStorage telPhonebookStorage7;
    telPhonebookStorage7.m_value = 7;
    telPhonebookStorageTHBVector.append(telPhonebookStorage7);
    v3(&telPhonebookStorageTHBVector);
}
