/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_096eff04");

struct TelephonyDeviceSMSValueA;

class CSGTelephonyDeviceSMSProxy {
public:
    int request5(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe0434");
    int request0(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe03d0");
    int request6(const void *owner, const TelephonyDeviceSMSValueA &value) __asm__("FUN_08fe036c");
};

class CDeviceSmsClientBaseImpl {
public:
    int request5(const TelephonyDeviceSMSValueA &value) __asm__("FUN_0896ed64");
    int request0(const TelephonyDeviceSMSValueA &value) __asm__("FUN_0896eda4");
    int requestSwitchStorages(const TelephonyDeviceSMSValueA &value) __asm__("FUN_0896ede4");

private:
    char m_0[20];
    CSGTelephonyDeviceSMSProxy *m_client;
};

int CDeviceSmsClientBaseImpl::request5(const TelephonyDeviceSMSValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(637, s_file);
        return 0;
    }
    return m_client->request5(this, value);
}

int CDeviceSmsClientBaseImpl::request0(const TelephonyDeviceSMSValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(653, s_file);
        return 0;
    }
    return m_client->request0(this, value);
}

int CDeviceSmsClientBaseImpl::requestSwitchStorages(const TelephonyDeviceSMSValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(680, s_file);
        return 0;
    }
    return m_client->request6(this, value);
}
