/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipTransport;

class CMoipProxyLogDevice {
public:
    void setTransport(CMoipTransport *transport) __asm__("FUN_08df2d54");

private:
    int m_0[23];
    CMoipTransport *m_transport;
};

void CMoipProxyLogDevice::setTransport(CMoipTransport *transport)
{
    m_transport = transport;
}
