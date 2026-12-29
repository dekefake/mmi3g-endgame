/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"

class CSwdlMutex;

class CSwdlString {
public:
    CSwdlString &operator=(CSwdlString &) __asm__("FUN_08609dd0");
};

class CASWDownloadCtrlDataContainer {
public:
    int isMonitorDisabled() __asm__("FUN_08674b20");
    void setUpdatePath(CSwdlString &swdlString) __asm__("FUN_0867508c");
    int currentMedium() __asm__("FUN_086751f8");
    int updateMedium() __asm__("FUN_08675274");
    int isDownloadStarted() __asm__("FUN_086752b0");
    void setFileType(CSwdlString &swdlString) __asm__("FUN_086754c8");
    void clearDevicesLogged() __asm__("FUN_08676430");
    int hasCriticalEvent() __asm__("FUN_0867646c");
    void clearDevices() __asm__("FUN_086765c0");
    int hasFailedDevices() __asm__("FUN_086765fc");
    void setSummaryDevice(CSwdlString &swdlString) __asm__("FUN_086766e0");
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
    void stopDownload() __asm__("FUN_086830c8");

    int m_pad[98];
    CSwdlString m_swdlString;
    int m_pad2[2];
    CSwdlString m_swdlString2;
    int m_pad3[32];
    CSwdlString m_swdlString3;
    int m_pad4[6];
    int m_value;
    int m_pad5[4];
    int m_value2;
    int m_pad6[6];
    int m_value3;
    int m_pad7[17];
    int m_value4;
    int m_pad8[8];
    int m_value5;
    int m_value6;
    int m_pad9[54];
    signed char m_flag;
    signed char m_flag2;
    unsigned m_value7;
    CSwdlString m_swdlString4;
    int m_pad10[17];
    int m_value8;
    int m_value9;
    int m_pad11[2];
    int m_value10;
    int m_value11;
    int m_value12;
    int m_value13;
    int m_value14;
    int m_pad12[3];
    CSwdlString m_swdlString5;
    int m_pad13[2];
    int m_value15;
    int m_value16;
    int m_value17;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

extern CSwdlMutex g_swdlMutex __asm__("d_09ce3c30");
extern const CHBTraceInfo traceSetSelectedSummaryDeviceName __asm__("d_09ce40e8");
extern const CHBTraceInfo traceIsSendingStartAppAfterDetectingUnfinishedDLDisabled __asm__("d_09ce4100");
extern const CHBTraceInfo traceSetSelectedFileType __asm__("d_09ce455c");
extern const CHBTraceInfo traceDeleteDeviceTable __asm__("d_09ce47f0");

void handle(int) __asm__("FUN_086830b0");

int CASWDownloadCtrlDataContainer::isMonitorDisabled()
{
    int result = 0;
    CHBTrace trace(&traceIsSendingStartAppAfterDetectingUnfinishedDLDisabled);
    CSwdlLock swdlLock(&g_swdlMutex);
    if (m_value || m_flag != 1)
        result = 1;
    return result;
}

void CASWDownloadCtrlDataContainer::setUpdatePath(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString5 = swdlString;
}

int CASWDownloadCtrlDataContainer::currentMedium()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value15;
}

int CASWDownloadCtrlDataContainer::updateMedium()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value16;
}

int CASWDownloadCtrlDataContainer::isDownloadStarted()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value17;
}

void CASWDownloadCtrlDataContainer::setFileType(CSwdlString &swdlString)
{
    CHBTrace trace(&traceSetSelectedFileType);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString = swdlString;
}

void CASWDownloadCtrlDataContainer::clearDevicesLogged()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value2 = 1;
}

int CASWDownloadCtrlDataContainer::hasCriticalEvent()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value2;
}

void CASWDownloadCtrlDataContainer::clearDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value3 = 1;
}

int CASWDownloadCtrlDataContainer::hasFailedDevices()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value3;
}

void CASWDownloadCtrlDataContainer::setSummaryDevice(CSwdlString &swdlString)
{
    CHBTrace trace(&traceSetSelectedSummaryDeviceName);
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString3 = swdlString;
}

signed char CASWDownloadCtrlDataContainer::bootDevice()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_flag2;
}

unsigned CASWDownloadCtrlDataContainer::mediumId()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value7;
}

void CASWDownloadCtrlDataContainer::setReleaseName(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString4 = swdlString;
}

int CASWDownloadCtrlDataContainer::isDowngradeAllowed()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value8;
}

int CASWDownloadCtrlDataContainer::isStarted()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value9;
}

int CASWDownloadCtrlDataContainer::isRadioDatabaseMissing()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value11;
}

int CASWDownloadCtrlDataContainer::isSpeechDatabaseMissing()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value12;
}

int CASWDownloadCtrlDataContainer::hasRadioDatabase()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value13;
}

int CASWDownloadCtrlDataContainer::hasSpeechDatabase()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value14;
}

void CASWDownloadCtrlDataContainer::setNadPending()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value11 = 0;
}

void CASWDownloadCtrlDataContainer::updateGpsState()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value12 = 0;
}

int CASWDownloadCtrlDataContainer::isBoloMode()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value6;
}

int CASWDownloadCtrlDataContainer::isNetworkPresent()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value5;
}

int CASWDownloadCtrlDataContainer::isDeviceInfoRequested()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    return m_value10;
}

void CASWDownloadCtrlDataContainer::confirmReboot()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_value10 = 1;
}

void CASWDownloadCtrlDataContainer::setStartedApplications(CSwdlString &swdlString)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    m_swdlString2 = swdlString;
}

void CASWDownloadCtrlDataContainer::stopDownload()
{
    CHBTrace trace(&traceDeleteDeviceTable);
    CSwdlLock swdlLock(&g_swdlMutex);
    handle(m_value4);
}
