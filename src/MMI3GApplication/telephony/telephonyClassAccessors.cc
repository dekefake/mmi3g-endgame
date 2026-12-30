/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelCallWaitingStatus {
public:
    void noop() __asm__("FUN_0846b9f6");
};

class CSGTelephonyNotificationAttributes {
public:
    void reset0() __asm__("FUN_084708d6");

private:
    int m_0;
};

class CSGNameResolveClientNotificationAttributes {
public:
    void reset0() __asm__("FUN_08472de2");

private:
    int m_0;
};

class CSPHTelephonyNotificationAttributes {
public:
    void reset0() __asm__("FUN_08733c9e");

private:
    int m_0;
};

class CPhonebookDeviceClient {
public:
    void set52(int value) __asm__("FUN_089a1068");

private:
    int m_pad0[13];
    int m_52;
};

class STelephonyData {
public:
    void *addr244() __asm__("FUN_089a26dc");
    void *addr704() __asm__("FUN_089a27d6");

private:
    int m_pad0[61];
    int m_244;
    int m_pad1[114];
    int m_704;
};

class CPBVCTraceCBServer {
public:
    int value() const __asm__("FUN_089a2ce8");
};

class CSGTelephonyDeviceDialUpNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fdd80e");

private:
    int m_0;
};

class CSGVCardNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fde622");

private:
    int m_0;
};

class CSGTelephonyDeviceSMSNotificationAttributes {
public:
    void reset0() __asm__("FUN_08fe093a");

private:
    int m_0;
};
void CTelCallWaitingStatus::noop()
{
}

void CSGTelephonyNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGNameResolveClientNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPHTelephonyNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CPhonebookDeviceClient::set52(int value)
{
    m_52 = value;
}

void *STelephonyData::addr244()
{
    return &m_244;
}

void *STelephonyData::addr704()
{
    return &m_704;
}

int CPBVCTraceCBServer::value() const
{
    return 0;
}

void CSGTelephonyDeviceDialUpNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGVCardNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSGTelephonyDeviceSMSNotificationAttributes::reset0()
{
    m_0 = 0;
}
