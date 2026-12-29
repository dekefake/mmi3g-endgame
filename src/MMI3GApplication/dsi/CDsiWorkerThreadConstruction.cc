/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CDsiWorkerThread=0x095d5db0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN16CDsiWorkerThreadD1Ev=0x08701828 _ZN16CDsiWorkerThreadD0Ev=0x08701848 _ZdlPv=0x0807e414 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CDsiWorkerThread : public CHBWorkerThread {
public:
    virtual ~CDsiWorkerThread();
};

CDsiWorkerThread::~CDsiWorkerThread()
{
}
