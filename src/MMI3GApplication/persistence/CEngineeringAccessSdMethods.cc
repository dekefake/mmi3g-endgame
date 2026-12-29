/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHMlDeviceInfoProxy;

class CHBProxyListener {
public:
    int m_0;
};

class CEngineeringAccessSd {
public:
    void setNotification() __asm__("FUN_08923b84");

private:
    int m_0[25];
    CHBProxyListener m_100;
    int m_104[3];
    CSPHMlDeviceInfoProxy *m_116;
};

class CSPHMlDeviceInfoProxy {
public:
    void requestAttribute(unsigned int value, CHBProxyListener *proxyListener) __asm__("FUN_09081c8c");
};

void CEngineeringAccessSd::setNotification()
{
    m_116->requestAttribute(0xc0000001, &m_100);
}
