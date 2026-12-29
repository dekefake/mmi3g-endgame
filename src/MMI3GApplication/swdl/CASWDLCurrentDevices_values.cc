/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CASWDLCurrentDevices.h"

int CASWDLCurrentDevices::errorCode(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_518.valueAt(m_518.find(id));
}

int CASWDLCurrentDevices::checksumPosition(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_468.valueAt(m_468.find(id));
}

int CASWDLCurrentDevices::clientSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_3c0.valueAt(m_3c0.find(id));
}

int CASWDLCurrentDevices::readSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_430.valueAt(m_430.find(id));
}

int CASWDLCurrentDevices::handleOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_1f4.valueAt(m_1f4.find(id));
}

unsigned CASWDLCurrentDevices::idOfHandle(unsigned handle) const
{
    CSwdlLock lock(m_mutex);
    return m_instances.valueAt(m_instances.find(handle));
}

int CASWDLCurrentDevices::blockSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_248.valueAt(m_248.find(id));
}

int CASWDLCurrentDevices::fileSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_1bc.valueAt(m_1bc.find(id));
}

int CASWDLCurrentDevices::downloadError(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_4fc.valueAt(m_4fc.find(id));
}

int CASWDLCurrentDevices::blockIndex(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_4a0.valueAt(m_4a0.find(id));
}

unsigned CASWDLCurrentDevices::readPosition(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_414.valueAt(m_414.find(id));
}

int CASWDLCurrentDevices::cachedSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_3dc.valueAt(m_3dc.find(id));
}

unsigned CASWDLCurrentDevices::cachePosition(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_3f8.valueAt(m_3f8.find(id));
}

void CASWDLCurrentDevices::setFlashTimeout(unsigned id, unsigned timeout)
{
    CSwdlLock lock(m_mutex);
    m_4e0.set(id, timeout);
}

void CASWDLCurrentDevices::setErrorCode(unsigned id, unsigned code)
{
    CSwdlLock lock(m_mutex);
    m_518.set(id, code);
}

void CASWDLCurrentDevices::setChecksumPosition(unsigned id, unsigned position)
{
    CSwdlLock lock(m_mutex);
    m_468.set(id, position);
}

void CASWDLCurrentDevices::setClientSize(unsigned id, unsigned size)
{
    CSwdlLock lock(m_mutex);
    m_3c0.set(id, size);
}

void CASWDLCurrentDevices::setReadSize(unsigned id, unsigned size)
{
    CSwdlLock lock(m_mutex);
    m_430.set(id, size);
}

void CASWDLCurrentDevices::setClientHandle(unsigned id, unsigned handle)
{
    CSwdlLock lock(m_mutex);
    m_openFlags.set(id, handle);
}

void CASWDLCurrentDevices::setHandle(unsigned handle, unsigned id)
{
    CSwdlLock lock(m_mutex);
    m_instances.set(handle, id);
}

void CASWDLCurrentDevices::setFileSize(unsigned id, unsigned size)
{
    CSwdlLock lock(m_mutex);
    m_1bc.set(id, size);
}

void CASWDLCurrentDevices::setRepositioning(unsigned id, int isRepositioning)
{
    CSwdlLock lock(m_mutex);
    m_558.set(id, isRepositioning);
}

void CASWDLCurrentDevices::setReadRetried(unsigned id, int isRetried)
{
    CSwdlLock lock(m_mutex);
    m_2ec.set(id, isRetried);
}

void CASWDLCurrentDevices::setOpenMode(unsigned id, int mode)
{
    CSwdlLock lock(m_mutex);
    m_184.set(id, mode);
}

void CASWDLCurrentDevices::setTransferState(unsigned id, int state)
{
    CSwdlLock lock(m_mutex);
    m_1a0.set(id, state);
}

void CASWDLCurrentDevices::setMode(unsigned id, int mode)
{
    CSwdlLock lock(m_mutex);
    m_modes.set(id, mode);
}

void CASWDLCurrentDevices::setClientBuffer(unsigned id, char *buffer)
{
    CSwdlLock lock(m_mutex);
    m_3a0.replace(id, buffer);
}

void CASWDLCurrentDevices::setCache(unsigned id, char *cache)
{
    CSwdlLock lock(m_mutex);
    m_buffers.replace(id, cache);
}

void CASWDLCurrentDevices::setFileState(unsigned id, int state)
{
    CSwdlLock lock(m_mutex);
    m_328.set(id, state);
}

void CASWDLCurrentDevices::setOpenTime(unsigned id, unsigned time)
{
    CSwdlLock lock(m_mutex);
    m_4a0.set(id, time);
}

void CASWDLCurrentDevices::setReadPosition(unsigned id, unsigned position)
{
    CSwdlLock lock(m_mutex);
    m_414.set(id, position);
}

void CASWDLCurrentDevices::setCachedSize(unsigned id, unsigned size)
{
    CSwdlLock lock(m_mutex);
    m_3dc.set(id, size);
}

void CASWDLCurrentDevices::setCachePosition(unsigned id, unsigned position)
{
    CSwdlLock lock(m_mutex);
    m_3f8.set(id, position);
}

void CASWDLCurrentDevices::setDownloadError(unsigned id, int error)
{
    CSwdlLock lock(m_mutex);
    m_4fc.set(id, error);
}
