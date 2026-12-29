/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

extern const char textCSmsPcGenFSMActionHandlerImplCpp[] __asm__("s_096f0818");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyDeviceSMSProxy {
public:
    int request7(const void *owner, int value) __asm__("FUN_08fdfe30");
    int request8(const void *owner, int value) __asm__("FUN_08fdfe84");
    int request9(const void *owner, int value1, const int &value2, int value3) __asm__("FUN_08fdfed8");
    int request10(const void *owner, int value1, const int &value2) __asm__("FUN_08fdff3c");
    int request12(const void *owner, const CHBString &value1, int value2) __asm__("FUN_08fdffe4");
};

class CSGTelephonyDeviceSMSClientBase {
public:
    int request7(int value) __asm__("FUN_08970040");
    int request8(int value) __asm__("FUN_08970080");
    int request9(int value1, const int &value2, int value3) __asm__("FUN_089700c0");
    int request10(int value1, const int &value2) __asm__("FUN_08970108");
    int request12(const CHBString &value1, int value2) __asm__("FUN_08970188");

private:
    int m_0[5];
    CSGTelephonyDeviceSMSProxy *m_proxy;
};

int CSGTelephonyDeviceSMSClientBase::request7(int value)
{
    if (m_proxy)
        return m_proxy->request7(this, value);
    hbAssertFailed(701, textCSmsPcGenFSMActionHandlerImplCpp);
    return 0;
}

int CSGTelephonyDeviceSMSClientBase::request8(int value)
{
    if (m_proxy)
        return m_proxy->request8(this, value);
    hbAssertFailed(717, textCSmsPcGenFSMActionHandlerImplCpp);
    return 0;
}

int CSGTelephonyDeviceSMSClientBase::request9(int value1, const int &value2, int value3)
{
    if (m_proxy)
        return m_proxy->request9(this, value1, value2, value3);
    hbAssertFailed(733, textCSmsPcGenFSMActionHandlerImplCpp);
    return 0;
}

int CSGTelephonyDeviceSMSClientBase::request10(int value1, const int &value2)
{
    if (m_proxy)
        return m_proxy->request10(this, value1, value2);
    hbAssertFailed(754, textCSmsPcGenFSMActionHandlerImplCpp);
    return 0;
}

int CSGTelephonyDeviceSMSClientBase::request12(const CHBString &value1, int value2)
{
    if (m_proxy)
        return m_proxy->request12(this, value1, value2);
    hbAssertFailed(786, textCSmsPcGenFSMActionHandlerImplCpp);
    return 0;
}
