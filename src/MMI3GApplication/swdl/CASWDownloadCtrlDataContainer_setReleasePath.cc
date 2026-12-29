/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CSwdlDeviceD2Ev=0x0865af10 _ZN20CASWDLLogDeviceEntryC1Ev=0x0865b154 _ZN18CSWUnusualEventPtrC1EP15CSWUnusualEvent=0x086878f4 _ZN18CSWUnusualEventPtrD1Ev=0x086881dc _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

#pragma interface

class CASWDownloadCtrlDataContainerListener;
class CSWString;
class CSWUnusualEvent;
class CSwdlMutex;

class CSwdlString {
public:
    CSwdlString &operator=(CSwdlString &) __asm__("FUN_08609dd0");
};

class CASWDownloadCtrlDataContainer {
public:
    void startDownload() __asm__("FUN_08675f08");
    int currentDevices() __asm__("FUN_08678118");
    void adjustUpdateInfo() __asm__("FUN_0867f2e0");
    void updateDeviceTable(int) __asm__("FUN_0867f388");
    void continueDownload() __asm__("FUN_08681544");
    void setReleasePath(CSWString &swString) __asm__("FUN_08674ff8");
    void closeFiles() __asm__("FUN_086798e8");
    void selectRelease(int value) __asm__("FUN_0867f464");
    void clearErrors() __asm__("FUN_08681790");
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

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CUnsignedIntList {
public:
    void resize(int, const unsigned &) __asm__("FUN_0814b1e0");
};

class CSwdlDevice {
public:
    ~CSwdlDevice();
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
extern const CHBTraceInfo traceSetInstallationType __asm__("d_09ce45c8");

void handle2(int) __asm__("FUN_0865ce9c");
void handle3(int, int, CASWDLLogDeviceEntry *) __asm__("FUN_08682ff4");
void handle4(int, int, CSWUnusualEventPtr *) __asm__("FUN_08688bc8");
void handle(CASWDownloadCtrlDataContainerData *swDownloadCtrlDataContainerData, CSwdlString *swdlString) __asm__("FUN_08675040");
void resize(CASWDownloadCtrlDataContainerData2 *swDownloadCtrlDataContainerData2) __asm__("FUN_08682e70");
void update(int value) __asm__("FUN_08683070");
void update2(int value) __asm__("FUN_08688c40");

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

void CASWDownloadCtrlDataContainer::closeFiles()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    handle2(currentDevices());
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
    handle4(value, 0, &swUnusualEventPtr);
}
