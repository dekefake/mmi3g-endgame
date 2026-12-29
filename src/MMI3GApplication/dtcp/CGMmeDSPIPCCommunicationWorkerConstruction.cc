/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGMmeDSPIPCCommunicationWorker=0x09972938 _ZN24CGMmeDSPCommunicationIPCD1Ev=0x08fe92a0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN30CGMmeDSPIPCCommunicationWorkerD1Ev=0x08fe9760 */

#pragma interface

class CGMmeDSPCommunicationIPC {
public:
    ~CGMmeDSPCommunicationIPC();
    int close() __asm__("FUN_08fe9228");

    int m_0;
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[11];
};

class CGMmeDSPIPCCommunicationWorker : public CHBWorkerThread {
public:
    virtual ~CGMmeDSPIPCCommunicationWorker();

private:
    CGMmeDSPCommunicationIPC m_48;
};

CGMmeDSPIPCCommunicationWorker::~CGMmeDSPIPCCommunicationWorker()
{
    m_48.close();
}
