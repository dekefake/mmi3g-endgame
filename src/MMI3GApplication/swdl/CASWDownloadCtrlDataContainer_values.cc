/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBTrace.h"
#include "CASWDownloadCtrlDataContainer.h"

extern const CHBTraceInfo networkStateTrace __asm__("d_09ce42bc");
extern const CHBTraceInfo failedDeviceCountTrace __asm__("d_09ce41e4");
extern const CHBTraceInfo defaultButtonTrace __asm__("d_09ce407c");
extern const CHBTraceInfo areDevicesLoggedTrace __asm__("d_09ce42a4");
extern const CHBTraceInfo isEndRequestedTrace __asm__("d_09ce428c");
extern const CHBTraceInfo summaryDeviceNumberTrace __asm__("d_09ce40c4");
extern const CHBTraceInfo updateModeTrace __asm__("d_09ce40b8");
extern const CHBTraceInfo metaInfoCrcTrace __asm__("d_09ce3df4");

void CASWDownloadCtrlDataContainer::setSignatureValid(int isValid)
{
    CSwdlLock lock(&containerMutex);
    m_isSignatureValid = isValid;
}

void CASWDownloadCtrlDataContainer::setFinalizeMedium(int medium)
{
    CSwdlLock lock(&containerMutex);
    m_finalizeMedium = medium;
}

int CASWDownloadCtrlDataContainer::networkState() const
{
    CHBTrace trace(&networkStateTrace);
    CSwdlLock lock(&containerMutex);
    return m_networkState;
}

int CASWDownloadCtrlDataContainer::areDevicesLogged() const
{
    CHBTrace trace(&areDevicesLoggedTrace);
    CSwdlLock lock(&containerMutex);
    return m_areDevicesLogged;
}

int CASWDownloadCtrlDataContainer::isEndRequested() const
{
    CHBTrace trace(&isEndRequestedTrace);
    CSwdlLock lock(&containerMutex);
    return m_isEndRequested;
}

int CASWDownloadCtrlDataContainer::failedDeviceCount() const
{
    CHBTrace trace(&failedDeviceCountTrace);
    CSwdlLock lock(&containerMutex);
    return m_failedDeviceCount;
}

int CASWDownloadCtrlDataContainer::summaryDeviceNumber() const
{
    CHBTrace trace(&summaryDeviceNumberTrace);
    CSwdlLock lock(&containerMutex);
    return m_summaryDeviceNumber;
}

int CASWDownloadCtrlDataContainer::updateMode() const
{
    CHBTrace trace(&updateModeTrace);
    CSwdlLock lock(&containerMutex);
    return m_updateMode;
}

int CASWDownloadCtrlDataContainer::defaultButton() const
{
    CHBTrace trace(&defaultButtonTrace);
    CSwdlLock lock(&containerMutex);
    return m_defaultButton;
}

int CASWDownloadCtrlDataContainer::metaInfoCrc() const
{
    CHBTrace trace(&metaInfoCrcTrace);
    CSwdlLock lock(&containerMutex);
    return m_metaInfoCrc;
}

void CASWDownloadCtrlDataContainer::setAssemblyId(int id)
{
    CSwdlLock lock(&containerMutex);
    m_assemblyId = id;
}

void CASWDownloadCtrlDataContainer::setUserSwdl(int isActive)
{
    CSwdlLock lock(&containerMutex);
    m_isUserSwdl = isActive;
}

void CASWDownloadCtrlDataContainer::setNadPresent(int isPresent)
{
    CSwdlLock lock(&containerMutex);
    m_isNadPresent = isPresent;
}

void CASWDownloadCtrlDataContainer::setGpsPresent(int isPresent)
{
    CSwdlLock lock(&containerMutex);
    m_isGpsPresent = isPresent;
}

void CASWDownloadCtrlDataContainer::setIocBoloVersion(int version)
{
    CSwdlLock lock(&containerMutex);
    m_iocBoloVersion = version;
}

void CASWDownloadCtrlDataContainer::setIocVersion(int version)
{
    CSwdlLock lock(&containerMutex);
    m_iocVersion = version;
}

void CASWDownloadCtrlDataContainer::setMostState(int state)
{
    CSwdlLock lock(&containerMutex);
    m_mostState = state;
}

void CASWDownloadCtrlDataContainer::setMuBoloMode(int mode)
{
    CSwdlLock lock(&containerMutex);
    m_boloMode = mode;
}
