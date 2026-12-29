/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17IMoipServerSocket=0x0985bea4 _ZN17IMoipServerSocketD2Ev=0x08df6000 */

#pragma interface

class IMoipServerSocket {
public:
    virtual ~IMoipServerSocket();
};

IMoipServerSocket::~IMoipServerSocket()
{
}
