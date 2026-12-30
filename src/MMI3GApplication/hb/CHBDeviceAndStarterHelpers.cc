/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CHBMutexSemaphore4lockEv=0x0807c6b4 _ZN17CHBMutexSemaphore6unlockEv=0x0807c6cc */
#include "CHBTrace.h"

class CLocalDevice;

struct SLocalDeviceEntry {
    int m_key;
    CLocalDevice *m_device;
};

class CLocalDeviceMap {
public:
    int count() const { return m_count; }
    int find(const int *key) const __asm__("FUN_0808290c");
    const SLocalDeviceEntry &entryAt(int index) const __asm__("FUN_080827a4");

private:
    int m_count;
};

extern CLocalDeviceMap s_devices __asm__("d_09a6b59c");

CLocalDevice *findLocalDevice(int *device) __asm__("FUN_08082970");

class CSystemStarterEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void send() = 0;
};

class CSystemStarterDevice {
public:
    int control(unsigned command, void *data, int size, int *info, int timeout) __asm__("FUN_0808028c");
};

class CSystemStarterWorker {
public:
    int pollPackages() __asm__("FUN_088eb95c");

    char m_0[44];
    CSystemStarterDevice m_device;
    char m_45[11];
    int m_result;
};

extern const CHBTraceInfo traceSystemStarterPoll __asm__("d_09d026a0");
extern int systemStarterPackageState __asm__("d_09a50314");
extern const char sPackageStateChanged[] __asm__("s_096b0618");
CSystemStarterEvent *createSystemStarterEvent(const int &kind) __asm__("FUN_088eb924");

class CHBMutexSemaphore {
public:
    void lock();
    void unlock();
};

class CHBMutexLock {
public:
    CHBMutexLock(CHBMutexSemaphore &mutex) : m_mutex(&mutex) { m_mutex->lock(); }
    ~CHBMutexLock() { m_mutex->unlock(); }

private:
    CHBMutexSemaphore *m_mutex;
};

struct CHBCreatorListBase {
    void remove(void *const &creator) __asm__("FUN_083e46ec");
    void squeeze() __asm__("FUN_09243228");

    int m_count;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sXimBitmapFile[] __asm__("d_099f027c");
extern CHBMutexSemaphore ximCreatorMutex __asm__("d_09d836e0");
extern CHBCreatorListBase ximAlphaCreators __asm__("d_09d836c0");
extern CHBCreatorListBase ximColorCreators __asm__("d_09d836d0");

void unregisterXimAlphaCreator(void *creator) __asm__("FUN_092435b4");
void unregisterXimColorCreator(void *creator) __asm__("FUN_09243630");

CLocalDevice *findLocalDevice(int *device)
{
    CLocalDevice *result = 0;
    if (*device != -1) {
        if (s_devices.count()) {
            int index = s_devices.find(device);
            if (index != -1)
                result = s_devices.entryAt(index).m_device;
            else
                *device = index;
        } else {
            *device = -1;
        }
    }
    return result;
}

int CSystemStarterWorker::pollPackages()
{
    CHBTrace trace(&traceSystemStarterPoll);
    if (systemStarterPackageState != 255) {
        int kind = 1;
        CSystemStarterEvent *event = createSystemStarterEvent(kind);
        event->send();
    }
    systemStarterPackageState = 255;
    if (m_device.control(0x40040509, &systemStarterPackageState, 4, 0, 500) == 1)
        trace.info(sPackageStateChanged);
    return m_result;
}

void unregisterXimAlphaCreator(void *creator)
{
    if (!creator) {
        hbAssertFailed(609, sXimBitmapFile);
        return;
    }
    CHBMutexLock lock(ximCreatorMutex);
    void *entry = creator;
    ximAlphaCreators.remove(entry);
    if (!ximAlphaCreators.m_count)
        ximAlphaCreators.squeeze();
}

void unregisterXimColorCreator(void *creator)
{
    if (!creator) {
        hbAssertFailed(587, sXimBitmapFile);
        return;
    }
    CHBMutexLock lock(ximCreatorMutex);
    void *entry = creator;
    ximColorCreators.remove(entry);
    if (!ximColorCreators.m_count)
        ximColorCreators.squeeze();
}
