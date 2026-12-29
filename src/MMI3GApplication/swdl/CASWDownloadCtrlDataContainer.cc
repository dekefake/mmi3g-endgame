/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN8CIntListD2Ev=0x0804d504 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _Znwj=0x0807e738 _ZN16CUnsignedIntListC1ERS_=0x080bbb08 _ZN11CSwdlDeviceD2Ev=0x0865af10 _ZN20CASWDLLogDeviceEntryC1Ev=0x0865b154 _ZN18CSWUnusualEventPtrC1EP15CSWUnusualEvent=0x086878f4 _ZN18CSWUnusualEventPtrD1Ev=0x086881dc _ZN16CASWDLSvmHistoryC1Ev=0x086c5ddc _ZN13CSWFileWriterC1Ev=0x086e4808 _ZN13CSWFileWriterD1Ev=0x086e5bfc _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

#pragma interface

class CASWDLSvmHistory;
class CASWDownloadCtrlDataContainerListener2;
class CASWDownloadCtrlDataContainerListener;
class CSWString;
class CSWUnusualEvent;
class CSwdlDevice;
class CSwdlDeviceVector;
class CSwdlMutex;

class CASWDLString {
public:
};

class CSwdlString : public CASWDLString {
public:
    CSwdlString &operator=(CSwdlString &) __asm__("FUN_08609dd0");
};

class CSWKeyList {
public:
};

class CIntList {
public:
    ~CIntList();
};

class CUnsignedIntList : public CIntList {
public:
    CUnsignedIntList(CUnsignedIntList &);
    CUnsignedIntList();
    void resize(int, const unsigned &) __asm__("FUN_0814b1e0");

    int m_pad[4];
};

class CSwdlIntList : public CUnsignedIntList {
public:
    CSwdlIntList(const CSwdlIntList &);
};

class CASWDownloadCtrlDataContainer {
public:
    int currentDevices() __asm__("FUN_08678118");
    void adjustUpdateInfo() __asm__("FUN_0867f2e0");
    void updateDeviceTable(int) __asm__("FUN_0867f388");
    void continueDownload() __asm__("FUN_08681544");
    CSwdlIntList &waitingDevices() __asm__("FUN_08674aa8");
    CSwdlIntList &invalidDevices() __asm__("FUN_08674ae4");
    int isMonitorDisabled() __asm__("FUN_08674b20");
    void removeFile(CSwdlString &swdlString) __asm__("FUN_08674d88");
    CSWKeyList &signature() __asm__("FUN_08674f5c");
    void setReleasePath(CSWString &swString) __asm__("FUN_08674ff8");
    void setUpdatePath(CSwdlString &swdlString) __asm__("FUN_0867508c");
    int currentMedium() __asm__("FUN_086751f8");
    int updateMedium() __asm__("FUN_08675274");
    int isDownloadStarted() __asm__("FUN_086752b0");
    void setFileType(CSwdlString &swdlString) __asm__("FUN_086754c8");
    unsigned char selectedDevice() __asm__("FUN_08675604");
    void startDownload() __asm__("FUN_08675f08");
    void setIocName(CSWString &swString) __asm__("FUN_086761e8");
    void clearDevicesLogged() __asm__("FUN_08676430");
    int hasCriticalEvent() __asm__("FUN_0867646c");
    void clearDevices() __asm__("FUN_086765c0");
    int hasFailedDevices() __asm__("FUN_086765fc");
    void onErrorMemory(CSwdlIntList swdlIntList, const int &value) __asm__("FUN_08676638");
    void setSummaryDevice(CSwdlString &swdlString) __asm__("FUN_086766e0");
    unsigned char maximumDevices() __asm__("FUN_086780dc");
    void closeFiles() __asm__("FUN_086798e8");
    signed char bootDevice() __asm__("FUN_0867b77c");
    unsigned mediumId() __asm__("FUN_0867bac4");
    void setReleaseName(CSwdlString &swdlString) __asm__("FUN_0867bb4c");
    int isDowngradeAllowed() __asm__("FUN_0867bf0c");
    int isStarted() __asm__("FUN_0867bf88");
    int isRadioDatabaseMissing() __asm__("FUN_0867c000");
    int isSpeechDatabaseMissing() __asm__("FUN_0867c03c");
    int hasRadioDatabase() __asm__("FUN_0867c078");
    int hasSpeechDatabase() __asm__("FUN_0867c13c");
    void setNadPending() __asm__("FUN_0867c178");
    void updateGpsState() __asm__("FUN_0867c1b4");
    int isBoloMode() __asm__("FUN_0867c7d0");
    int isNetworkPresent() __asm__("FUN_0867c80c");
    int isDeviceInfoRequested() __asm__("FUN_0867c848");
    void confirmReboot() __asm__("FUN_0867c884");
    void setStartedApplications(CSwdlString &swdlString) __asm__("FUN_0867c9a8");
    CSwdlString &errorMessage() __asm__("FUN_0867c9f4");
    void refreshSelection() __asm__("FUN_0867e30c");
    void selectRelease(int value) __asm__("FUN_0867f464");
    void clearErrors() __asm__("FUN_08681790");
    void stopDownload() __asm__("FUN_086830c8");
    void setLogPath(CSwdlString &swdlString) __asm__("FUN_086865d4");
    void setLogEntry(unsigned value) __asm__("FUN_0868661c");

    int m_pad[7];
    unsigned m_value;
    int m_pad2[14];
    CSwdlString m_swdlString;
    int m_pad3[10];
    CSwdlMutex *m_swdlMutex;
    int m_pad4[43];
    CASWDownloadCtrlDataContainerListener *m_swDownloadCtrlDataContainerListener;
    int m_pad5[18];
    int m_value2;
    unsigned char m_flag;
    char m_fill6[3];
    CSwdlString m_swdlString2;
    int m_pad7[2];
    CSwdlString m_swdlString3;
    int m_pad8[21];
    CSWKeyList m_swKeyList;
    int m_pad9[10];
    CSwdlString m_swdlString4;
    int m_pad10[6];
    int m_value3;
    int m_pad11[4];
    int m_value4;
    int m_pad12[6];
    int m_value5;
    int m_pad13[17];
    CSwdlDeviceVector *m_swdlDeviceVector;
    int m_pad14[5];
    CASWDLSvmHistory *m_swdlSvmHistory;
    int m_pad15[2];
    int m_value6;
    int m_value7;
    int m_pad16[23];
    CASWDownloadCtrlDataContainerListener2 *m_swDownloadCtrlDataContainerListener2;
    unsigned char m_flag2;
    CSwdlIntList m_swdlIntList;
    int m_pad17;
    CSwdlIntList m_swdlIntList2;
    int m_pad18[20];
    signed char m_flag3;
    signed char m_flag4;
    unsigned m_value8;
    CSwdlString m_swdlString5;
    int m_pad19[17];
    int m_value9;
    int m_value10;
    int m_pad20[2];
    int m_value11;
    int m_value12;
    int m_value13;
    int m_value14;
    int m_value15;
    int m_pad21[3];
    CSwdlString m_swdlString6;
    int m_pad22[2];
    int m_value16;
    int m_value17;
    int m_value18;
    CSwdlString m_swdlString7;
};

class CASWDownloadCtrlDataContainerListener {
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
    virtual void v9(CSWString *);
};

class CSWString : public CSwdlString {
public:
};

class CASWDLSvmManager {
public:
    virtual void v0();
    virtual void v1();
    void removePersistentData() __asm__("FUN_086c5634");
    void setStatus(CIntList &, const int &) __asm__("FUN_086c70c8");
};

class CASWDLSvmHistory : public CASWDLSvmManager {
public:
    CASWDLSvmHistory();

    int m_pad[30];
};

class CASWDownloadCtrlDataContainerListener2 {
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
};

class CSwdlDeviceVector {
public:
    CSwdlDevice &at(unsigned char) __asm__("FUN_0860fea4");
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CSwdlFileOut {
public:
    int removeExisting(CASWDLString &) __asm__("FUN_086e4b88");
};

class CSWFileWriter : public CSwdlFileOut {
public:
    CSWFileWriter();
    ~CSWFileWriter();

    int m_pad[40];
};

class CSwdlDevice {
public:
    ~CSwdlDevice();
    void updateState(int) __asm__("FUN_0865b250");
};

class CASWDLLogDeviceEntry : public CSwdlDevice {
public:
    CASWDLLogDeviceEntry();

    int m_pad[56];
};

class CSWUnusualEventPtr {
public:
    CSWUnusualEventPtr(CSWUnusualEvent *);
    ~CSWUnusualEventPtr();

    int m_pad;
};

class CASWDownloadCtrlDataContainerData {
public:
    int m_pad[265];
    CSwdlString m_swdlString;
};

class CASWDownloadCtrlDataContainerData2 {
public:
    int m_pad;
    CUnsignedIntList m_unsignedIntList;
};

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");
extern const CHBTraceInfo traceRemoveFileHelper __asm__("d_09ce3eb4");
extern const CHBTraceInfo traceSetSelectedSummaryDeviceName __asm__("d_09ce40e8");
extern const CHBTraceInfo traceIsSendingStartAppAfterDetectingUnfinishedDLDisabled __asm__("d_09ce4100");
extern const CHBTraceInfo traceGetSelectedDevice __asm__("d_09ce4538");
extern const CHBTraceInfo traceSetSelectedFileType __asm__("d_09ce455c");
extern const CHBTraceInfo traceSetInstallationType __asm__("d_09ce45c8");
extern const CHBTraceInfo traceUpdateDeviceAmount __asm__("d_09ce4604");
extern const CHBTraceInfo traceDeleteDeviceTable __asm__("d_09ce47f0");
extern const char sCASWDownloadCtrlDataContainerCpp[] __asm__("s_095b7760");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void handle2(int) __asm__("FUN_0865ce9c");
void handle3(int, int, CASWDLLogDeviceEntry *) __asm__("FUN_08682ff4");
void handle4(CSwdlDeviceVector *) __asm__("FUN_086830b0");
void handle5(int, int, CSWUnusualEventPtr *) __asm__("FUN_08688bc8");
void handle(CASWDownloadCtrlDataContainerData *swDownloadCtrlDataContainerData, CSwdlString *swdlString) __asm__("FUN_08675040");
void resize(CASWDownloadCtrlDataContainerData2 *swDownloadCtrlDataContainerData2) __asm__("FUN_08682e70");
void update(int value) __asm__("FUN_08683070");
void update2(int value) __asm__("FUN_08688c40");

CSwdlIntList &CASWDownloadCtrlDataContainer::waitingDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_swdlIntList;
}

CSwdlIntList &CASWDownloadCtrlDataContainer::invalidDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_swdlIntList2;
}

int CASWDownloadCtrlDataContainer::isMonitorDisabled()
{
    int result = 0;
    CHBTrace trace(&traceIsSendingStartAppAfterDetectingUnfinishedDLDisabled);
    CSwdlLock swdlLock(&g_swdlMutex);
    if (m_value3 || m_flag3 != 1)
        result = 1;
    return result;
}

void CASWDownloadCtrlDataContainer::removeFile(CSwdlString &swdlString)
{
    CHBTrace trace(&traceRemoveFileHelper);
    CSwdlLock swdlLock(&g_swdlMutex);
    CSWFileWriter swFileWriter;
    swFileWriter.removeExisting(swdlString);
}

CSWKeyList &CASWDownloadCtrlDataContainer::signature()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_swKeyList;
}

void CASWDownloadCtrlDataContainer::setReleasePath(CSWString &swString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    CASWDownloadCtrlDataContainerListener *swDownloadCtrlDataContainerListener = m_swDownloadCtrlDataContainerListener;
    swDownloadCtrlDataContainerListener->v9(&swString);
}

void handle(CASWDownloadCtrlDataContainerData *swDownloadCtrlDataContainerData, CSwdlString *swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    swDownloadCtrlDataContainerData->m_swdlString = *swdlString;
}

void CASWDownloadCtrlDataContainer::setUpdatePath(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString6 = swdlString;
}

int CASWDownloadCtrlDataContainer::currentMedium()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value16;
}

int CASWDownloadCtrlDataContainer::updateMedium()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value17;
}

int CASWDownloadCtrlDataContainer::isDownloadStarted()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value18;
}

void CASWDownloadCtrlDataContainer::setFileType(CSwdlString &swdlString)
{
    CHBTrace trace(&traceSetSelectedFileType);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString2 = swdlString;
}

unsigned char CASWDownloadCtrlDataContainer::selectedDevice()
{
    CHBTrace trace(&traceGetSelectedDevice);
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag;
}

void CASWDownloadCtrlDataContainer::startDownload()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    if (!m_swdlSvmHistory)
        m_swdlSvmHistory = new CASWDLSvmHistory;
    if (!m_swdlSvmHistory)
        hbAssertFailed(5618, sCASWDownloadCtrlDataContainerCpp);
    m_swdlSvmHistory->removePersistentData();
    CASWDownloadCtrlDataContainerListener2 *swDownloadCtrlDataContainerListener = m_swDownloadCtrlDataContainerListener2;
    swDownloadCtrlDataContainerListener->v10();
    CASWDLSvmHistory *swdlSvmHistory = m_swdlSvmHistory;
    if (swdlSvmHistory) {
        swdlSvmHistory->v1();
        m_swdlSvmHistory = 0;
    }
}

void CASWDownloadCtrlDataContainer::setIocName(CSWString &swString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString7 = swString;
}

void CASWDownloadCtrlDataContainer::clearDevicesLogged()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value4 = 1;
}

int CASWDownloadCtrlDataContainer::hasCriticalEvent()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value4;
}

void CASWDownloadCtrlDataContainer::clearDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value5 = 1;
}

int CASWDownloadCtrlDataContainer::hasFailedDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value5;
}

void CASWDownloadCtrlDataContainer::onErrorMemory(CSwdlIntList swdlIntList, const int &value)
{
    CASWDLSvmHistory *swdlSvmHistory = m_swdlSvmHistory;
    if (swdlSvmHistory) {
        CUnsignedIntList unsignedIntList(swdlIntList);
        swdlSvmHistory->setStatus(unsignedIntList, value);
    }
}

void CASWDownloadCtrlDataContainer::setSummaryDevice(CSwdlString &swdlString)
{
    CHBTrace trace(&traceSetSelectedSummaryDeviceName);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString4 = swdlString;
}

unsigned char CASWDownloadCtrlDataContainer::maximumDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag2;
}

void CASWDownloadCtrlDataContainer::closeFiles()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    handle2(currentDevices());
}

signed char CASWDownloadCtrlDataContainer::bootDevice()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag4;
}

unsigned CASWDownloadCtrlDataContainer::mediumId()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value8;
}

void CASWDownloadCtrlDataContainer::setReleaseName(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString5 = swdlString;
}

int CASWDownloadCtrlDataContainer::isDowngradeAllowed()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value9;
}

int CASWDownloadCtrlDataContainer::isStarted()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value10;
}

int CASWDownloadCtrlDataContainer::isRadioDatabaseMissing()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value12;
}

int CASWDownloadCtrlDataContainer::isSpeechDatabaseMissing()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value13;
}

int CASWDownloadCtrlDataContainer::hasRadioDatabase()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value14;
}

int CASWDownloadCtrlDataContainer::hasSpeechDatabase()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value15;
}

void CASWDownloadCtrlDataContainer::setNadPending()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value12 = 0;
}

void CASWDownloadCtrlDataContainer::updateGpsState()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value13 = 0;
}

int CASWDownloadCtrlDataContainer::isBoloMode()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value7;
}

int CASWDownloadCtrlDataContainer::isNetworkPresent()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value6;
}

int CASWDownloadCtrlDataContainer::isDeviceInfoRequested()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value11;
}

void CASWDownloadCtrlDataContainer::confirmReboot()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value11 = 1;
}

void CASWDownloadCtrlDataContainer::setStartedApplications(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString3 = swdlString;
}

CSwdlString &CASWDownloadCtrlDataContainer::errorMessage()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_swdlString3;
}

void CASWDownloadCtrlDataContainer::refreshSelection()
{
    CHBTrace trace(&traceUpdateDeviceAmount);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlDeviceVector->at(m_flag).updateState(1);
}

void CASWDownloadCtrlDataContainer::selectRelease(int value)
{
    CHBTrace trace(&traceSetInstallationType);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value2 = value;
    updateDeviceTable(1);
    adjustUpdateInfo();
}

void CASWDownloadCtrlDataContainer::clearErrors()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    continueDownload();
    startDownload();
}

void resize(CASWDownloadCtrlDataContainerData2 *swDownloadCtrlDataContainerData2)
{
    unsigned value = 0;
    swDownloadCtrlDataContainerData2->m_unsignedIntList.resize(0, value);
}

void update(int value)
{
    CASWDLLogDeviceEntry swdlLogDeviceEntry;
    handle3(value, 0, &swdlLogDeviceEntry);
}

void CASWDownloadCtrlDataContainer::stopDownload()
{
    CHBTrace trace(&traceDeleteDeviceTable);
    CSwdlLock swdlLock(&g_swdlMutex);
    handle4(m_swdlDeviceVector);
}

void CASWDownloadCtrlDataContainer::setLogPath(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_swdlString = swdlString;
}

void CASWDownloadCtrlDataContainer::setLogEntry(unsigned value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_value = value;
}

void update2(int value)
{
    CSWUnusualEventPtr swUnusualEventPtr(0);
    handle5(value, 0, &swUnusualEventPtr);
}
