/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV20CCOMConnectionWorker=0x0980620c _ZN13CHBWorkerBaseD2Ev=0x08c7817c _ZN20CCOMConnectionWorkerD1Ev=0x08c76a6c */
#pragma interface

class CHBWorkerBase {
public:
    virtual ~CHBWorkerBase();
};

class CCOMConnectionWorker : public CHBWorkerBase {
public:
    virtual ~CCOMConnectionWorker();

protected:
    int m_pad0;
    int m_8;
};

CCOMConnectionWorker::~CCOMConnectionWorker()
{
    m_8 = 0;
}
