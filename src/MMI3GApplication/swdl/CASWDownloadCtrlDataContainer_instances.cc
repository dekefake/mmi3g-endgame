/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: .LC0=0x095b7760 _ZN9CSwdlLockC1EPv=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN17CSwdlDeviceVectorC1EPv=0x0865807c _ZN21CASWDLFileCopyManagerC1Ev=0x086432d0 _ZN20CASWDLCurrentDevicesC1EPv=0x0865e4e4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 */
#include "CHBTrace.h"

void *operator new(unsigned) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo traceGetDeviceTable __asm__("d_09ce3d58");
extern char swdlMutex[] __asm__("d_09ce3c30");

class CSwdlLock
{
public:
    CSwdlLock(void *mutex);
    ~CSwdlLock();
    int m_0[2];
};

class CSwdlDeviceVector
{
public:
    CSwdlDeviceVector(void *mutex);
    int m_0[61];
};

class CASWDLFileCopyManager
{
public:
    CASWDLFileCopyManager();
    int m_0[204];
};

class CASWDLCurrentDevices
{
public:
    CASWDLCurrentDevices(void *mutex);
    int m_0[405];
};

class CASWDownloadCtrlDataContainer
{
public:
    CSwdlDeviceVector *deviceTable() __asm__("FUN_08676c88");
    CASWDLFileCopyManager *fileCopyManager() __asm__("FUN_08676d34");
    CASWDLCurrentDevices *currentDevices() __asm__("FUN_08678118");
    int m_0[171];
    CSwdlDeviceVector *m_deviceTable;
    CASWDLFileCopyManager *m_fileCopyManager;
    int m_692[107];
    CASWDLCurrentDevices *m_currentDevices;
};

CSwdlDeviceVector *CASWDownloadCtrlDataContainer::deviceTable()
{
    CHBTrace trace(&traceGetDeviceTable);
    CSwdlLock lock(swdlMutex);
    if (!m_deviceTable)
        m_deviceTable = new CSwdlDeviceVector(swdlMutex);
    if (!m_deviceTable)
        hbAssertFailed(7014, "CASWDownloadCtrlDataContainer.cpp");
    return m_deviceTable;
}

CASWDLFileCopyManager *CASWDownloadCtrlDataContainer::fileCopyManager()
{
    CSwdlLock lock(swdlMutex);
    if (!m_fileCopyManager)
        m_fileCopyManager = new CASWDLFileCopyManager;
    if (!m_fileCopyManager)
        hbAssertFailed(7028, "CASWDownloadCtrlDataContainer.cpp");
    return m_fileCopyManager;
}

CASWDLCurrentDevices *CASWDownloadCtrlDataContainer::currentDevices()
{
    CSwdlLock lock(swdlMutex);
    if (!m_currentDevices)
        m_currentDevices = new CASWDLCurrentDevices(swdlMutex);
    if (!m_currentDevices)
        hbAssertFailed(7458, "CASWDownloadCtrlDataContainer.cpp");
    return m_currentDevices;
}
