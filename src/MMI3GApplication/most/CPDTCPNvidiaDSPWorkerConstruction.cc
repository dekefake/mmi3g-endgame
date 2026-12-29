/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CPDTCPNvidiaDSPWorker=0x095ddb74 _ZN14CNvidiaChannelD1Ev=0x08739e2a _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN21CPDTCPNvidiaDSPWorkerD1Ev=0x087414dc */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CNvidiaChannel {
public:
    ~CNvidiaChannel();
    int close() __asm__("FUN_08739e4c");

    int m_0;
};

class CPDTCPNvidiaDSPWorker : public CHBWorkerThread {
public:
    virtual ~CPDTCPNvidiaDSPWorker();

private:
    CNvidiaChannel m_44;
};

CPDTCPNvidiaDSPWorker::~CPDTCPNvidiaDSPWorker()
{
    m_44.close();
}
