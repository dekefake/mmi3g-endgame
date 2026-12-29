/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CHBWorkerBaseD2Ev=0x08c7817c _ZN20CCOMConnectionWorkerD1Ev=0x08c76a6c _ZTV20CCOMConnectionWorker=0x0980620c _ZdlPv=0x0807e414 */
#pragma interface

class CHBWorkerBase {
public:
    virtual ~CHBWorkerBase();

    int m_4;
};

class CCOMConnectionWorker : public CHBWorkerBase {
public:
    virtual ~CCOMConnectionWorker();

private:
    int m_8;
};

CCOMConnectionWorker::~CCOMConnectionWorker()
{
    m_8 = 0;
}
