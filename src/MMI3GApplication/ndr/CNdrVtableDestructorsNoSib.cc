/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV18CNdrRequestContext=0x095545d0 _ZN17CNdrEventReceiverD2Ev=0x08541140 _ZN18CNdrRequestContextD1Ev=0x08541194 _ZTV24CNdrInfoDataWorkerThread=0x09554bd4 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN24CNdrInfoDataWorkerThreadD1Ev=0x08542e38 */
#pragma interface

class CNdrEventReceiver {
public:
    virtual ~CNdrEventReceiver();
};

class CNdrRequestContext : public CNdrEventReceiver {
public:
    virtual ~CNdrRequestContext();

protected:
    int m_pad0[3];
    int m_16;
    int m_20;
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CNdrInfoDataWorkerThread : public CHBWorkerThread {
public:
    virtual ~CNdrInfoDataWorkerThread();

protected:
    int m_pad0[10];
    int m_44;
};

CNdrRequestContext::~CNdrRequestContext()
{
    m_16 = 0;
    m_20 = 0;
}

CNdrInfoDataWorkerThread::~CNdrInfoDataWorkerThread()
{
    m_44 = 0;
}
