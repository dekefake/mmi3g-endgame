/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CDSISocketServer=0x095d4620 _ZN11CDSIChannelC2Ei=0x086ff700 _ZN20CDSISocketServerDataC1Ev=0x086fbdb8 _ZN16CDSISocketServerC1Ei=0x086fbdd8 */

#pragma interface

class CDSIChannel {
public:
    CDSIChannel(int value);
    virtual ~CDSIChannel();

    int m_4[10];
};

class CDSISocketServerData {
public:
    CDSISocketServerData();

    int m_0;
};

class CDSISocketServer : public CDSIChannel {
public:
    CDSISocketServer(int value);
    virtual ~CDSISocketServer();

private:
    short m_44;
    short m_46;
    int m_48;
    CDSISocketServerData m_52;
};

CDSISocketServer::CDSISocketServer(int value)
    : CDSIChannel(value)
{
    m_48 = 0;
    m_44 = 32767;
}
