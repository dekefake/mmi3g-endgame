/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMoipServerObject=0x0985bd94 _ZN17CMoipServerObjectD1Ev=0x08df5c20 _ZTV17IMoipServerSocket=0x0985bea4 _ZN17IMoipServerSocketD1Ev=0x08df6018 _ZN17IMoipServerSocketD0Ev=0x08df6030 _ZdlPv=0x0807e414 */

#pragma interface

class CMoipServerObject {
public:
    virtual ~CMoipServerObject();
};

class IMoipServerSocket {
public:
    virtual ~IMoipServerSocket();
};

CMoipServerObject::~CMoipServerObject()
{
}

IMoipServerSocket::~IMoipServerSocket()
{
}
