/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSWTimerObject=0x095cf374 _ZN14CSWTimerObjectD1Ev=0x086ed1dc _ZN14CSWTimerObjectD0Ev=0x086ed1f4 _ZdlPv=0x0807e414 _ZN14CSWTimerObjectD2Ev=0x086ed1c4 _ZTV20CSWTimerWorkerThread=0x095cf3a0 _ZN11CSWNfsMountD1Ev=0x086edb28 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN20CSWTimerWorkerThreadD1Ev=0x086ed2b4 _ZN20CSWTimerWorkerThreadD0Ev=0x086ed2e4 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[12];
};

class CSWNfsMount {
public:
    ~CSWNfsMount();

    int m_0;
};

class CSWTimerObject {
public:
    virtual ~CSWTimerObject();
};

class CSWTimerWorkerThread : public CHBWorkerThread {
public:
    virtual ~CSWTimerWorkerThread();

    CSWNfsMount m_52;
};

CSWTimerObject::~CSWTimerObject()
{
}

CSWTimerWorkerThread::~CSWTimerWorkerThread()
{
}
