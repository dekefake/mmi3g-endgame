/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBServiceResponseEvent=0x093d4a48 _ZN25CServiceResponseEventBaseC2Ev=0x080722d8 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZTV20CHBProxyNotification=0x093d4a48 _ZN20CHBProxyNotificationC1ERK15CHBProxyAddressii=0x0806e688 */

#pragma interface

class CHBProxyAddress;

class CServiceResponseEventBase {
public:
    CServiceResponseEventBase();
    virtual ~CServiceResponseEventBase();

    int m_4[6];
};

class CProxyNotificationData {
public:
    int m_0;
};

class CHBProxyNotification : public CServiceResponseEventBase {
public:
    CHBProxyNotification(const CHBProxyAddress &proxyAddress, int value1, int value2);
    virtual ~CHBProxyNotification();

    CProxyNotificationData m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CProxyNotificationData m_48;
};

class CServiceResponseEventData {
public:
    int m_0;
};

class CHBServiceResponseEvent : public CServiceResponseEventBase {
public:
    CHBServiceResponseEvent(int value1, int value2, int value3);
    virtual ~CHBServiceResponseEvent();

    CServiceResponseEventData m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CServiceResponseEventData m_48;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CHBServiceResponseEvent::CHBServiceResponseEvent(int value1, int value2, int value3)
{
    m_44 = 0;
    hbMemset(&m_28, 0, 16);
    hbMemset(&m_48, 0, 8);
    m_32 = value2;
    m_36 = value3;
}

CHBProxyNotification::CHBProxyNotification(const CHBProxyAddress &proxyAddress, int value1, int value2)
{
    m_44 = 0;
    hbMemset(&m_28, 0, 16);
    hbMemset(&m_48, 0, 8);
    m_32 = value1;
    m_36 = value2;
}
