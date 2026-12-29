/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPDiagSerProxy;

class CHBProxyListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlSerialIfTest {
public:
    void registerNotifications() __asm__("FUN_08922f38");

private:
    int m_0[25];
    CHBProxyListener m_100;
    int m_104[3];
    CSPDiagSerProxy *m_116;
    CSPDiagSerProxy *m_120;
    CSPDiagSerProxy *m_124;
};

class CSPDiagSerProxy {
public:
    void requestAttribute(unsigned int value, CHBProxyListener *proxyListener) __asm__("FUN_085f35fc");
};

void CEngineeringAccessPresCtrlSerialIfTest::registerNotifications()
{
    m_116->requestAttribute(0xc0000000, &m_100);
    m_120->requestAttribute(0xc0000000, &m_100);
    m_124->requestAttribute(0xc0000000, &m_100);
}
