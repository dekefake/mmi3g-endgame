/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1EPKc=0x08609af8 _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN18CSwdlCurrentDeviceC1ERK11CSwdlStringhi=0x0865baf0 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CASWDLCurrentDevices.h"
#include "CHBTrace.h"

extern const char sEmptyString[] __asm__("d_095b3268");
extern const CHBTraceInfo traceCheckReconnected __asm__("d_09ce3768");
extern const char sCheckReconnected[] __asm__("s_095b35f8");

int CASWDLCurrentDevices::maxBlockSize() const
{
    return 4032;
}

int CASWDLCurrentDevices::isKeepAliveRequested(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_previousDevices.find(id) != -1;
}

int CASWDLCurrentDevices::isKeepAliveRunning(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.find(id) != -1;
}

CSwdlString CASWDLCurrentDevices::section(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_4bc.valueAt(m_4bc.find(id));
}

CSwdlString CASWDLCurrentDevices::fileName(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_360.valueAt(m_360.find(id));
}

CSwdlString CASWDLCurrentDevices::filePath(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_264.valueAt(m_264.find(id));
}

CSwdlString CASWDLCurrentDevices::userInfoText(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_userInfos.find(id);
    if (i != -1)
        return m_userInfos.valueAt(i);
    return CSwdlString(sEmptyString);
}

CSwdlString CASWDLCurrentDevices::versionOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_files.find(id);
    if (i != -1)
        return m_files.valueAt(i);
    return CSwdlString(sEmptyString);
}

CSwdlString CASWDLCurrentDevices::variantOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_modules.find(id);
    if (i != -1)
        return m_modules.valueAt(i);
    return CSwdlString(sEmptyString);
}

int CASWDLCurrentDevices::isReadRetried(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_2ec.find(id);
    if (i != -1)
        return m_2ec.valueAt(i);
    return 0;
}

unsigned CASWDLCurrentDevices::idAt(int i) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.at(i).m_id;
}

void CASWDLCurrentDevices::clearKeepAlive(unsigned id)
{
    CSwdlLock lock(m_mutex);
    int i = m_previousDevices.find(id);
    if (i != -1)
        m_previousDevices.remove(i);
}

void CASWDLCurrentDevices::setBlockSize(unsigned id, int size)
{
    CSwdlLock lock(m_mutex);
    unsigned s = size;
    m_248.set(id, s);
}

unsigned CASWDLCurrentDevices::instanceOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.valueAt(m_devices.find(id)).m_hwInstance;
}

unsigned CASWDLCurrentDevices::hwInstanceAt(int i) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.valueAt(i).m_hwInstance;
}

CSwdlString CASWDLCurrentDevices::nameAt(int i) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.valueAt(i).m_name;
}

CSwdlString CASWDLCurrentDevices::name(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_devices.valueAt(m_devices.find(id)).m_name;
}

void CASWDLCurrentDevices::checkReconnected()
{
    CHBTrace trace(&traceCheckReconnected);
    CSwdlLock lock(m_mutex);
    trace.info(sCheckReconnected);
    m_rebooting.clear();
}

CSwdlDevice *CASWDLCurrentDevices::descriptionAt(int i) const
{
    CSwdlLock lock(m_mutex);
    const CSwdlCurrentDevice &dev = m_devices.valueAt(i);
    return CASWDownloadCtrlDataContainer::instance()->deviceTable().findByName(dev.m_name, dev.m_hwInstance);
}

void CASWDLCurrentDevices::clearInstance(unsigned id)
{
    CSwdlLock lock(m_mutex);
    for (int i = m_instances.count() - 1; i >= 0; i--) {
        if ((int)id == m_instances.at(i).m_value)
            m_instances.remove(i);
    }
}

int CASWDLCurrentDevices::containsName(const CSwdlString &name) const
{
    CSwdlLock lock(m_mutex);
    for (int i = 0; i < m_devices.count(); i++) {
        if (m_devices.valueAt(i).m_name == name)
            return 1;
    }
    return 0;
}

void CASWDLCurrentDevices::setRequestedFile(unsigned id, const CSwdlString &device, const CSwdlString &file, int type)
{
    CSwdlLock lock(m_mutex);
    m_fileNames.set(id, device);
    m_filePaths.set(id, file);
    m_fileTypes.set(id, (const unsigned &)type);
}

CSwdlString CSwdlDeviceVector::languageText(const CSwdlDevice &device) const
{
    CSwdlLock lock(m_mutex);
    extern const char *swdlLanguageName(int language) __asm__("FUN_086df084");
    return CSwdlString(swdlLanguageName(device.targetLanguage()));
}
