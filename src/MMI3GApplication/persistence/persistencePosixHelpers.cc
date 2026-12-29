/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c __get_errno_ptr=0x0804acc0 pthread_mutex_destroy=0x0804c6c8 pthread_mutex_lock=0x0804c770 */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern "C" int *__get_errno_ptr();
extern "C" int pthread_mutex_destroy(void *mutex);
extern "C" int pthread_mutex_lock(void *mutex);
void hbFreeBuffer(void *ptr) __asm__("FUN_0805e7a0");

extern const char sPosixInterfaceFile[] __asm__("s_0954b46c");
extern const CHBTraceInfo traceExportData __asm__("d_09cdf4a4");
extern const char sExportData[] __asm__("s_09549d24");
extern const CHBTraceInfo traceRetryResponse __asm__("d_09cdf5e4");
extern const char sResponseBusy[] __asm__("s_0954ed6c");
extern const CHBTraceInfo traceStorePersistency __asm__("d_09cdf5f0");
extern const char sStoreGeneralPersistency[] __asm__("s_0954eeec");
extern const char sStoreProfilePersistency[] __asm__("s_0954ef10");

class CPersistencyExportTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual int exportData(int target);
};

class CPersistencyRegistration {
public:
    int exportData(int target) __asm__("FUN_0851671c");

private:
    char m_0[28];
    CPersistencyExportTarget *m_target;
};

struct SPersistencyPosixHandle {
    char m_0[8];
    char m_alt[0x7c];
    int m_mutex[5];
    void *m_buffer;
};

class CPOSIXInterface {
public:
    int lockDevice(SPersistencyPosixHandle *handle, SPersistencyPosixHandle *alt) __asm__("FUN_085186d8");
    int destroyDevice(SPersistencyPosixHandle *handle) __asm__("FUN_085187a0");
};

struct SPersistencyResponseEvent {
    char m_0[24];
    int m_type;
    int m_status;
};

class CPersistencyRetryHandler {
public:
    void handleBase(SPersistencyResponseEvent *event) __asm__("FUN_08523c2c");
    void onResponse(SPersistencyResponseEvent *event) __asm__("FUN_08523db4");
};

class CPersistencyStoreTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void storeProfile();
    virtual void storeGeneral();
};

class CPersistencyStoreClient {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void notifyGeneral(const CHBString &path);
    virtual void notifyProfile(const CHBString &path);

    void requestStoreGeneralPersistency() __asm__("FUN_085241c4");
    void requestStoreProfilePersistency() __asm__("FUN_0852422c");

private:
    char m_4[104];
    CPersistencyStoreTarget *m_target;
    CHBString m_path;
};

int CPersistencyRegistration::exportData(int target)
{
    CHBTrace trace(&traceExportData);
    trace.info(sExportData);
    int result = 0;
    if (m_target)
        result = m_target->exportData(target);
    return result;
}

int CPOSIXInterface::lockDevice(SPersistencyPosixHandle *handle, SPersistencyPosixHandle *alt)
{
    if (!handle) {
        hbAssertFailed(0xa9, sPosixInterfaceFile);
        *__get_errno_ptr() = 22;
        return -1;
    }
    if (!alt)
        alt = (SPersistencyPosixHandle *)((char *)handle + 8);
    int err = pthread_mutex_lock((char *)alt + 0x84);
    if (err) {
        hbAssertFailed(0xaf, sPosixInterfaceFile);
        *__get_errno_ptr() = err;
        return -1;
    }
    return 0;
}

int CPOSIXInterface::destroyDevice(SPersistencyPosixHandle *handle)
{
    if (!handle) {
        hbAssertFailed(0xc3, sPosixInterfaceFile);
        *__get_errno_ptr() = 22;
        return -1;
    }
    pthread_mutex_destroy(handle->m_mutex);
    if (handle->m_buffer) {
        hbFreeBuffer(handle->m_buffer);
        handle->m_buffer = 0;
    }
    return 0;
}

void CPersistencyRetryHandler::onResponse(SPersistencyResponseEvent *event)
{
    CHBTrace trace(&traceRetryResponse);
    handleBase(event);
    if (event->m_status == 1 && event->m_type == 0x205)
        trace.warning(sResponseBusy);
}

void CPersistencyStoreClient::requestStoreGeneralPersistency()
{
    CHBTrace trace(&traceStorePersistency);
    trace.info(sStoreGeneralPersistency, m_path.c_str());
    m_target->storeGeneral();
    notifyGeneral(m_path);
}

void CPersistencyStoreClient::requestStoreProfilePersistency()
{
    CHBTrace trace(&traceStorePersistency);
    trace.info(sStoreProfilePersistency, m_path.c_str());
    m_target->storeProfile();
    notifyProfile(m_path);
}
