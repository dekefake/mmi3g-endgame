/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CAppMonSlaveWorkerThread=0x09858970 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN24CAppMonSlaveWorkerThreadC1Ev=0x08de5ca8 */

#pragma interface

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();
};

class CAppMonSlaveWorkerThread : public CHBWorkerThread {
public:
    CAppMonSlaveWorkerThread();
    virtual ~CAppMonSlaveWorkerThread();
};

CAppMonSlaveWorkerThread::CAppMonSlaveWorkerThread()
{
}
