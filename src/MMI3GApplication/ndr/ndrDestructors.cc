/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN17CNdrEventReceiverD2Ev=0x08541140 _ZN18CNdrRequestContextD1Ev=0x08541194 _ZN24CNdrInfoDataWorkerThreadD1Ev=0x08542e38 _ZTV18CNdrRequestContext=0x095545d0 _ZTV24CNdrInfoDataWorkerThread=0x09554bd4 _ZdlPv=0x0807e414 */
#pragma interface

class CNdrEventReceiver {
public:
    virtual ~CNdrEventReceiver();

    int m_4[3];
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CNdrRequestContext : public CNdrEventReceiver {
public:
    virtual ~CNdrRequestContext();

private:
    int m_16;
    int m_20;
};

CNdrRequestContext::~CNdrRequestContext()
{
    m_16 = 0;
    m_20 = 0;
}

class CNdrInfoDataWorkerThread : public CHBWorkerThread {
public:
    virtual ~CNdrInfoDataWorkerThread();

private:
    int m_44;
};

CNdrInfoDataWorkerThread::~CNdrInfoDataWorkerThread()
{
    m_44 = 0;
}
