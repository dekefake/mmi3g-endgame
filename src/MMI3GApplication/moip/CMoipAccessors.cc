/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTcpServerSocket;

class CTcpServerSocket {
public:
    int isConnected() const __asm__("FUN_08c77248");

    int m_0[2];
    int m_8;
};

int CTcpServerSocket::isConnected() const
{
    return m_8 > 0;
}
