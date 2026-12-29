/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dtcp */
/* asmtree-syms: _ZN24CGMmeDSPCommunicationIPCD1Ev=0x08fe92a0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN17CDSPReceiveThreadD0Ev=0x08fe97a4 _ZTV17CDSPReceiveThread=0x09972938 _ZdlPv=0x0807e414 */
#pragma interface

#include "CGMmeDSPCommunicationIPC.h"

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

private:
    int m_4[11];
};

class CDSPReceiveThread : public CHBWorkerThread {
public:
    virtual ~CDSPReceiveThread();

private:
    CGMmeDSPCommunicationIPC m_ipc;
};

CDSPReceiveThread::~CDSPReceiveThread()
{
    m_ipc.close();
}
