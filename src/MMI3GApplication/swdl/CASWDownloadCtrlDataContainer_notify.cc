/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CSwdlFlashC1Ev=0x086de010 _ZN10CSwdlFlashD1Ev=0x086de0a0 _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN14CSwdlInputFileC1Ev=0x086e6200 _ZN14CSwdlInputFileD1Ev=0x086e6554 _ZN29CASWDownloadCtrlDataContainer12selectModuleEh=0x08675398 _ZN29CASWDownloadCtrlDataContainer16availableVersionEv=0x0867ec64 _ZN29CASWDownloadCtrlDataContainer16installedVersionEv=0x0867ed90 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CASWDownloadCtrlDataContainer.h"
#include "CHBTrace.h"

class CSwdlInputFile {
public:
    CSwdlInputFile();
    ~CSwdlInputFile();
    int open(const CSwdlString &path, int mode) __asm__("FUN_086e732c");

private:
    char m_0[200];
};

class CASWDLCurrentDevicesRef {
public:
    int hasPendingRead(unsigned id) const __asm__("FUN_086601d0");
};

extern const char sEmptyNotifyText[] __asm__("d_095b7830");
extern const char sVirtualCdPath[] __asm__("s_095b7784");
extern const char sRestartPath[] __asm__("s_095b77b0");
extern const char sRepeatCounterPath[] __asm__("s_095b77dc");
extern const char sServerPath[] __asm__("s_095b7804");
extern const char sAutoStartPath[] __asm__("s_095b7834");

extern const CHBTraceInfo traceVirtualCdPath __asm__("d_09ce3efc");
extern const CHBTraceInfo traceRestartPath __asm__("d_09ce3ef0");
extern const CHBTraceInfo traceRepeatCounterPath __asm__("d_09ce3cc8");
extern const CHBTraceInfo traceServerPath __asm__("d_09ce3ee4");
extern const CHBTraceInfo traceAutoStartPath __asm__("d_09ce3f08");
extern const CHBTraceInfo traceSelectModule __asm__("d_09ce458c");
extern const CHBTraceInfo traceSelectDevice __asm__("d_09ce4544");
extern const CHBTraceInfo traceSaveState __asm__("d_09ce467c");
extern const CHBTraceInfo traceDiscardUpdate __asm__("d_09ce4688");
extern const CHBTraceInfo traceSaveStartedApps __asm__("d_09ce4694");
extern const CHBTraceInfo traceSetAllDevicesReady __asm__("d_09ce46a0");
extern const CHBTraceInfo traceReportMissing __asm__("d_09ce46ac");
extern const CHBTraceInfo traceNotifyFinished __asm__("d_09ce46f4");
extern const CHBTraceInfo traceSetAborted __asm__("d_09ce42ec");
extern const CHBTraceInfo traceSetDeviceLost __asm__("d_09ce46b8");
extern const CHBTraceInfo traceRestartKeepAlive __asm__("d_09ce46c4");
extern const CHBTraceInfo traceSetDeviceFinished __asm__("d_09ce46e8");
extern const CHBTraceInfo tracePrepareMmiReboot __asm__("d_09ce3fb0");
extern const CHBTraceInfo traceSetBlockProcessing __asm__("d_09ce3e30");
extern const CHBTraceInfo traceDeleteVirtualCdFlag __asm__("d_09ce3d28");
extern const CHBTraceInfo traceIsRepeatedUpdate __asm__("d_09ce3ec0");

CSwdlString CSwdlModule::bootloaderPath() const
{
    return m_bootloaderPath;
}

CSwdlString CSwdlModule::applicationPath() const
{
    return m_applicationPath;
}

CSwdlString CASWDownloadCtrlDataContainer::virtualCdPath() const
{
    CHBTrace trace(&traceVirtualCdPath);
    CSwdlLock lock(&containerMutex);
    return CSwdlString(sVirtualCdPath);
}

CSwdlString CASWDownloadCtrlDataContainer::restartPath() const
{
    CHBTrace trace(&traceRestartPath);
    CSwdlLock lock(&containerMutex);
    return CSwdlString(sRestartPath);
}

CSwdlString CASWDownloadCtrlDataContainer::repeatCounterPath() const
{
    CHBTrace trace(&traceRepeatCounterPath);
    CSwdlLock lock(&containerMutex);
    return CSwdlString(sRepeatCounterPath);
}

CSwdlString CASWDownloadCtrlDataContainer::serverPath() const
{
    CHBTrace trace(&traceServerPath);
    CSwdlLock lock(&containerMutex);
    return CSwdlString(sServerPath);
}

CSwdlString CASWDownloadCtrlDataContainer::autoStartPath() const
{
    CHBTrace trace(&traceAutoStartPath);
    CSwdlLock lock(&containerMutex);
    return CSwdlString(sAutoStartPath);
}

void CASWDownloadCtrlDataContainer::selectModule(unsigned char module)
{
    CHBTrace trace(&traceSelectModule);
    CSwdlLock lock(&containerMutex);
    m_currentModule = module;
}

void CASWDownloadCtrlDataContainer::selectDevice(unsigned char device)
{
    CHBTrace trace(&traceSelectDevice);
    CSwdlLock lock(&containerMutex);
    m_currentDevice = device;
}

void CASWDownloadCtrlDataContainer::saveState()
{
    CHBTrace trace(&traceSaveState);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(25, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::discardUpdate()
{
    CHBTrace trace(&traceDiscardUpdate);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(24, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::saveStartedApplications()
{
    CHBTrace trace(&traceSaveStartedApps);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(16, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::setAllDevicesReady()
{
    CHBTrace trace(&traceSetAllDevicesReady);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(10, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::reportMissing()
{
    CHBTrace trace(&traceReportMissing);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(9, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::notifyFinished()
{
    CHBTrace trace(&traceNotifyFinished);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(3, 0xffff, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::setAborted(unsigned id)
{
    CHBTrace trace(&traceSetAborted);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(4, id, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::setDeviceLost(unsigned id)
{
    CHBTrace trace(&traceSetDeviceLost);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(13, id, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::restartKeepAlive(unsigned id)
{
    CHBTrace trace(&traceRestartKeepAlive);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(12, id, CSwdlString(sEmptyNotifyText), 0);
}

void CASWDownloadCtrlDataContainer::setDeviceFinished(unsigned id)
{
    CHBTrace trace(&traceSetDeviceFinished);
    CSwdlLock lock(&containerMutex);
    mmiControl()->notify(15, id, CSwdlString(sEmptyNotifyText), 0);
}

unsigned CASWDownloadCtrlDataContainer::availableVersion()
{
    CSwdlLock lock(&containerMutex);
    return applicationVersion(-1, -1);
}

unsigned CASWDownloadCtrlDataContainer::installedVersion()
{
    CSwdlLock lock(&containerMutex);
    return bootloaderVersion(-1, -1);
}

void CASWDownloadCtrlDataContainer::prepareMmiReboot()
{
    CHBTrace trace(&tracePrepareMmiReboot);
    CSwdlLock lock(&containerMutex);
}

CSwdlString CASWDownloadCtrlDataContainer::mediumPath() const
{
    CSwdlLock lock(&containerMutex);
    return m_fileSystem->root();
}

void CASWDownloadCtrlDataContainer::setBlockProcessing(unsigned id, unsigned instance)
{
    CHBTrace trace(&traceSetBlockProcessing);
    CSwdlLock lock(&containerMutex);
    if (((CASWDLCurrentDevicesRef *)currentDevices())->hasPendingRead(id))
        readFromStream(id, instance);
}

int CASWDownloadCtrlDataContainer::readMuInfo(int address, CSwdlMuInfo &info) const
{
    CSwdlLock lock(&containerMutex);
    CSwdlFlash flash;
    if (flash.rawIo(10, address, 60, &info))
        return 0;
    return 1;
}

void CASWDownloadCtrlDataContainer::deleteVirtualCdFlag()
{
    CHBTrace trace(&traceDeleteVirtualCdFlag);
    CSwdlLock lock(&containerMutex);
    unmountMedium();
    if (saveCounter(virtualCdPath(), 1))
        m_muInfo.m_subDirIndex = 1;
}

int CASWDownloadCtrlDataContainer::isRepeatedUpdate() const
{
    CHBTrace trace(&traceIsRepeatedUpdate);
    CSwdlLock lock(&containerMutex);
    CSwdlInputFile file;
    return file.open(repeatCounterPath(), 0);
}
