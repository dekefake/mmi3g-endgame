/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CCOMConnectionWorker2=0x09806300 _ZN14CtemicscpMutexD1Ev=0x08084844 _ZN13CHBWorkerBaseD2Ev=0x08c7817c _ZN21CCOMConnectionWorker2D1Ev=0x08c77890 _ZN21CCOMConnectionWorker2D0Ev=0x08c778c4 _ZdlPv=0x0807e414 */

#pragma interface

class CHBWorkerBase {
public:
    virtual ~CHBWorkerBase();

    int m_4;
};

class CtemicscpMutex {
public:
    ~CtemicscpMutex();

    int m_0;
};

class CCOMConnectionWorker2 : public CHBWorkerBase {
public:
    virtual ~CCOMConnectionWorker2();

private:
    CtemicscpMutex m_8;
    int m_12[7];
    int m_40;
};

CCOMConnectionWorker2::~CCOMConnectionWorker2()
{
    m_40 = 0;
}
