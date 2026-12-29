/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBString;

extern const char textCTelephonyPresCtrlCpp[] __asm__("s_096f4310");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSGTelephonyProxy {
public:
    int requestSwitchPhonePower(const void *owner, const int &on) __asm__("FUN_0846fa3c");
    int enterCode(const void *owner, const int &type, const CHBString &code) __asm__("FUN_0846fa94");
    int requestCode(const void *owner, const int &type, const CHBString &code, const CHBString &newCode) __asm__("FUN_0846fb08");
    void request31() __asm__("FUN_0846fb84");
    void sendRequest7(const int &value) __asm__("FUN_0846fbac");
    void sendRequest8(const int &value) __asm__("FUN_0846fbe4");
    int enterPin(const void *owner, const CHBString &pin) __asm__("FUN_0846fc74");
    void sendRequest26(const CHBString &value) __asm__("FUN_0846fcd8");
};

class CSGTelephonyClientBase {
public:
    int requestSwitchPhonePower(const int &on) __asm__("FUN_0897bb48");
    int enterCode(const int &type, const CHBString &code) __asm__("FUN_0897bb88");
    int requestCode(const int &type, const CHBString &code, const CHBString &newCode) __asm__("FUN_0897bbcc");
    void request31() __asm__("FUN_0897bc14");
    void sendRequest7(const int &value) __asm__("FUN_0897bc48");
    void sendRequest8(const int &value) __asm__("FUN_0897bc7c");
    int enterPin(const CHBString &pin) __asm__("FUN_0897bcb0");
    void sendRequest26(const CHBString &value) __asm__("FUN_0897bcf0");

private:
    int m_0[5];
    CSGTelephonyProxy *m_proxy;
};

int CSGTelephonyClientBase::requestSwitchPhonePower(const int &on)
{
    if (m_proxy)
        return m_proxy->requestSwitchPhonePower(this, on);
    hbAssertFailed(1605, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyClientBase::enterCode(const int &type, const CHBString &code)
{
    if (m_proxy)
        return m_proxy->enterCode(this, type, code);
    hbAssertFailed(1621, textCTelephonyPresCtrlCpp);
    return 0;
}

int CSGTelephonyClientBase::requestCode(const int &type, const CHBString &code, const CHBString &newCode)
{
    if (m_proxy)
        return m_proxy->requestCode(this, type, code, newCode);
    hbAssertFailed(1637, textCTelephonyPresCtrlCpp);
    return 0;
}

void CSGTelephonyClientBase::request31()
{
    if (m_proxy == 0)
        hbAssertFailed(1697, textCTelephonyPresCtrlCpp);
    else
        m_proxy->request31();
}

void CSGTelephonyClientBase::sendRequest7(const int &value)
{
    if (m_proxy == 0)
        hbAssertFailed(1746, textCTelephonyPresCtrlCpp);
    else
        m_proxy->sendRequest7(value);
}

void CSGTelephonyClientBase::sendRequest8(const int &value)
{
    if (m_proxy == 0)
        hbAssertFailed(1757, textCTelephonyPresCtrlCpp);
    else
        m_proxy->sendRequest8(value);
}

int CSGTelephonyClientBase::enterPin(const CHBString &pin)
{
    if (m_proxy)
        return m_proxy->enterPin(this, pin);
    hbAssertFailed(1896, textCTelephonyPresCtrlCpp);
    return 0;
}

void CSGTelephonyClientBase::sendRequest26(const CHBString &value)
{
    if (m_proxy == 0)
        hbAssertFailed(1907, textCTelephonyPresCtrlCpp);
    else
        m_proxy->sendRequest26(value);
}
