/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMoipServer {
public:
    unsigned short port() const __asm__("FUN_08df5e98");

private:
    int m_0[2];
    unsigned short m_port;
};

unsigned short CMoipServer::port() const
{
    return m_port;
}
