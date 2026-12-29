/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCOMConnectionObject {
public:
    int vf14() const __asm__("FUN_08c76f04");
    int vf1c() const __asm__("FUN_08c76f26");
    int vf20() const __asm__("FUN_08c76f36");
};

class CHBIOStream {
public:
    void vf10() __asm__("FUN_08079eae");
};

class CHBMostOverIPDaemonInterfaceImplEx {
public:
    void vf10() __asm__("FUN_08182460");
    void vf14() __asm__("FUN_0818246e");
};

class CMoipShutdownClient {
public:
    void vf28() __asm__("FUN_08182a1c");
    void vf2c() __asm__("FUN_08182a2a");
};

class CTcpClientSocket {
public:
    int get12() const __asm__("FUN_08c7760c");

private:
    int m_pad0[3];
    int m_12;
};

class CTcpSocketStream {
public:
    void vf18() __asm__("FUN_08c77120");
};
int CCOMConnectionObject::vf14() const
{
    return 0;
}

int CCOMConnectionObject::vf1c() const
{
    return 0;
}

int CCOMConnectionObject::vf20() const
{
    return 1;
}

void CHBIOStream::vf10()
{
}

void CHBMostOverIPDaemonInterfaceImplEx::vf10()
{
}

void CHBMostOverIPDaemonInterfaceImplEx::vf14()
{
}

void CMoipShutdownClient::vf28()
{
}

void CMoipShutdownClient::vf2c()
{
}

int CTcpClientSocket::get12() const
{
    return m_12;
}

void CTcpSocketStream::vf18()
{
}
