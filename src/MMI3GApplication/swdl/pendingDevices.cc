/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlMutex;

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *mutex);
    ~CSwdlLock();

private:
    int m_0[2];
};

extern CSwdlMutex containerMutex __asm__("d_09ce3c30");

class CSwdlDeviceList {
public:
    void append(const unsigned &device) __asm__("FUN_08656844");
    void removeAll() __asm__("FUN_08682e70");

private:
    int m_0[4];
};

class CSwdlDataContainer {
public:
    void clearPendingDevices() __asm__("FUN_08682e94");
    void addPendingDevice(unsigned device) __asm__("FUN_08682ed8");

private:
    int m_0[217];
    CSwdlDeviceList m_pendingDevices;
};

void CSwdlDataContainer::clearPendingDevices()
{
    CSwdlLock lock(&containerMutex);
    m_pendingDevices.removeAll();
}

void CSwdlDataContainer::addPendingDevice(unsigned device)
{
    CSwdlLock lock(&containerMutex);
    m_pendingDevices.append(device);
}
