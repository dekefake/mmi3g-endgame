/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCOMConnection {
public:
    void setBlocking(int blocking) __asm__("FUN_086bda54");

private:
    int m_0;
    int m_4;
};

void hbSetSocketBlocking(int socket, int blocking) __asm__("FUN_08c7ae78");

void CCOMConnection::setBlocking(int blocking)
{
    hbSetSocketBlocking(m_4, blocking);
}
