/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBTcpAddressC1EitPKc=0x0804c0b0 _ZN13CHBTcpAddressD1Ev=0x0804c104 _ZN12CHBTcpSocketC1Ev=0x0804c804 _Znwj=0x0804584c */
#pragma interface

class CHBTcpAddress {
public:
    CHBTcpAddress(int family, unsigned short port, const char *host);
    ~CHBTcpAddress();

private:
    int m_family;
    int m_port;
    char *m_host;
};

class CHBTcpSocket {
public:
    CHBTcpSocket();
    virtual ~CHBTcpSocket();
    virtual int open();

    int m_fd;
    void *m_owner;
};

void hbSetBlocking(int fd, int block) __asm__("FUN_0804cb30");
int hbBind(int fd, const CHBTcpAddress *address) __asm__("FUN_0804cb8c");
int hbListen(int fd, int backlog) __asm__("FUN_0804cbec");

class CHBTcpServer {
public:
    int listen() __asm__("FUN_0804c158");

private:
    int m_0;
    unsigned short m_port;
    int m_8[4];
    int m_blocking;
    CHBTcpSocket *m_socket;
};

int CHBTcpServer::listen()
{
    int listening = 1;
    if (!m_socket) {
        listening = 0;
        m_socket = new CHBTcpSocket;
        if (m_socket) {
            if (m_socket->open()) {
                hbSetBlocking(m_socket->m_fd, m_blocking);
                CHBTcpAddress address(2, m_port, 0);
                listening = hbBind(m_socket->m_fd, &address);
                if (listening)
                    listening = hbListen(m_socket->m_fd, 1);
            } else {
                delete m_socket;
                m_socket = 0;
            }
        }
    }
    return listening;
}
