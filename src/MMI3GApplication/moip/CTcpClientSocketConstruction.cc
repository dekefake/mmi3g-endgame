/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTcpServerSocket=0x098062c0 _ZN16CTcpServerSocketC1Eti=0x08c7727c _ZTV16CTcpClientSocket=0x098062d0 _ZN14CCOMConnectionC2Ev=0x08c776b0 _ZN16CTcpClientSocketC1EiPKc=0x08c775c8 */

#pragma interface

class CCOMConnection {
public:
    CCOMConnection();
    virtual ~CCOMConnection();

    int m_4[2];
};

class CTcpClientSocket : public CCOMConnection {
public:
    CTcpClientSocket(int value, const char *text);
    virtual ~CTcpClientSocket();
    void init(int value, const char *text) __asm__("FUN_08c77584");

    int m_12;
};

class CTcpServerSocketData {
public:
    void init(int value7) __asm__("FUN_08c7725c");

    int m_0;
};

class CTcpServerSocket {
public:
    CTcpServerSocket(unsigned short value1, int value2);
    virtual ~CTcpServerSocket();

    unsigned short m_4;
    short m_6;
    CTcpServerSocketData m_8;
    int m_12[3];
    int m_24;
    int m_28;
};

CTcpServerSocket::CTcpServerSocket(unsigned short value1, int value2)
{
    m_4 = value1;
    m_8.init(10);
    m_24 = value2;
    m_28 = 0;
}

CTcpClientSocket::CTcpClientSocket(int value, const char *text)
{
    m_12 = 0;
    init(value, text);
}
