/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;
class TelephonyDevicePhoneValueA;

extern const char textCTelephonyPresCtrlCpp[] __asm__("s_096f4310");
extern const char textCTelephonyDevicePhoneClientBaseImplCpp[] __asm__("s_096ff720");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyDevicePhoneProxy {
public:
    int request2(const void *owner, const int &action, const CHBString &code) __asm__("FUN_084d7ac0");
    void abortSelectNetworkOperator() __asm__("FUN_084d7b30");
    int readOperatorList(const void *owner, int id) __asm__("FUN_084d7b58");
    void abortReadOperatorList() __asm__("FUN_084d7bac");
    int request10(const void *owner, int value) __asm__("FUN_084d7cf4");
    int request11(const void *owner, const int &value1, const TelephonyDevicePhoneValueA &value2) __asm__("FUN_084d8958");
    int requestLockCode(const void *owner, const int &type, const int &mode) __asm__("FUN_084d7d48");
    void abortSSCallBarring() __asm__("FUN_084d7dac");
    int request14(const void *owner, const int &value1, const CHBString &value2) __asm__("FUN_084d7e48");
    int dial(const void *owner, const CHBString &number) __asm__("FUN_084d7ebc");
    int hangup(const void *owner, int id) __asm__("FUN_084d7f20");
    int selectCall(const void *owner, int id) __asm__("FUN_084d82e0");
};

class CSGTelephonyDevicePhoneClientBase {
public:
    int request2(const int &action, const CHBString &code) __asm__("FUN_0897bd24");
    void abortSelectNetworkOperator() __asm__("FUN_0897bd68");
    int readOperatorList(int id) __asm__("FUN_0898df84");
    void abortReadOperatorList() __asm__("FUN_0897bd9c");
    int request10(int value) __asm__("FUN_0897be0c");
    int request11(const int &value1, const TelephonyDevicePhoneValueA &value2) __asm__("FUN_0897be4c");
    int requestLockCode(const int &type, const int &mode) __asm__("FUN_0897be90");
    void abortSSCallBarring() __asm__("FUN_0897bed4");
    int request14(const int &value1, const CHBString &value2) __asm__("FUN_0897bf5c");
    int dial(const CHBString &number) __asm__("FUN_0897bfa0");
    int hangup(int id) __asm__("FUN_0897bfe0");
    int selectCall(int id) __asm__("FUN_0897c2b4");

private:
    int m_0[5];
    CSGTelephonyDevicePhoneProxy *m_proxy;
};

int CSGTelephonyDevicePhoneClientBase::request2(const int &action, const CHBString &code)
{
    if (m_proxy)
        return m_proxy->request2(this, action, code);
    hbAssertFailed(1682, textCTelephonyPresCtrlCpp);
    return 0;
}

void CSGTelephonyDevicePhoneClientBase::abortSelectNetworkOperator()
{
    if (m_proxy == 0)
        hbAssertFailed(1698, textCTelephonyPresCtrlCpp);
    else
        m_proxy->abortSelectNetworkOperator();
}

int CSGTelephonyDevicePhoneClientBase::readOperatorList(int id)
{
    if (m_proxy)
        return m_proxy->readOperatorList(this, id);
    hbAssertFailed(1709, textCTelephonyDevicePhoneClientBaseImplCpp);
    return 0;
}

void CSGTelephonyDevicePhoneClientBase::abortReadOperatorList()
{
    if (m_proxy == 0)
        hbAssertFailed(1725, textCTelephonyPresCtrlCpp);
    else
        m_proxy->abortReadOperatorList();
}

int CSGTelephonyDevicePhoneClientBase::request10(int value)
{
    if (m_proxy)
        return m_proxy->request10(this, value);
    hbAssertFailed(1832, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyDevicePhoneClientBase::request11(const int &value1, const TelephonyDevicePhoneValueA &value2)
{
    if (m_proxy)
        return m_proxy->request11(this, value1, value2);
    hbAssertFailed(1848, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyDevicePhoneClientBase::requestLockCode(const int &type, const int &mode)
{
    if (m_proxy)
        return m_proxy->requestLockCode(this, type, mode);
    hbAssertFailed(1869, textCTelephonyPresCtrlCpp);
    return 0;
}

void CSGTelephonyDevicePhoneClientBase::abortSSCallBarring()
{
    if (m_proxy == 0)
        hbAssertFailed(1911, textCTelephonyPresCtrlCpp);
    else
        m_proxy->abortSSCallBarring();
}

int CSGTelephonyDevicePhoneClientBase::request14(const int &value1, const CHBString &value2)
{
    if (m_proxy)
        return m_proxy->request14(this, value1, value2);
    hbAssertFailed(2005, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyDevicePhoneClientBase::dial(const CHBString &number)
{
    if (m_proxy)
        return m_proxy->dial(this, number);
    hbAssertFailed(2095, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyDevicePhoneClientBase::hangup(int id)
{
    if (m_proxy)
        return m_proxy->hangup(this, id);
    hbAssertFailed(2111, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyDevicePhoneClientBase::selectCall(int id)
{
    if (m_proxy)
        return m_proxy->selectCall(this, id);
    hbAssertFailed(2319, textCTelephonyPresCtrlCpp);
    return 0;
}
