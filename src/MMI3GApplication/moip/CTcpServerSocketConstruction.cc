/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTcpServerSocket=0x098062c0 _ZN16CTcpServerSocketC1Eii=0x08c772b8 */

#pragma interface

class CTcpServerSocketData {
public:
    void init(int value) __asm__("FUN_08c7725c");

    int m_0;
};

class CTcpServerSocket {
public:
    CTcpServerSocket(int value1, int value2);
    virtual ~CTcpServerSocket();

private:
    short m_4;
    short m_6;
    CTcpServerSocketData m_8;
    int m_12[3];
    int m_24;
    int m_28;
};

CTcpServerSocket::CTcpServerSocket(int value1, int value2)
{
    m_4 = value1;
    m_8.init(10);
    m_24 = value2;
    m_28 = 0;
}
