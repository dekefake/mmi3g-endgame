/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0970b48c");

struct DeviceDataValueA;

class CSGDeviceDataProxy {
public:
    int requestSwitch(const void *owner, const DeviceDataValueA &value) __asm__("FUN_084cf1fc");
    int requestDownload(const void *owner, const DeviceDataValueA &value) __asm__("FUN_084cf198");
};

class CPhonebookDownloadCtrlActionHandlerImpl {
public:
    int requestDownload(const DeviceDataValueA &value) __asm__("FUN_0899e1d8");
    int requestSwitch(const DeviceDataValueA &value) __asm__("FUN_0899e218");

private:
    char m_0[20];
    CSGDeviceDataProxy *m_client;
};

int CPhonebookDownloadCtrlActionHandlerImpl::requestDownload(const DeviceDataValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(571, s_file);
        return 0;
    }
    return m_client->requestSwitch(this, value);
}

int CPhonebookDownloadCtrlActionHandlerImpl::requestSwitch(const DeviceDataValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(587, s_file);
        return 0;
    }
    return m_client->requestDownload(this, value);
}
