/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipTransport;

class CMoipProxyDevice {
public:
    void setTransport(CMoipTransport *transport) __asm__("FUN_08df2fa0");

private:
    int m_0[46];
    CMoipTransport *m_transport;
};

void CMoipProxyDevice::setTransport(CMoipTransport *transport)
{
    m_transport = transport;
}
