/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CNdrInfoDataWorkerThread=0x09554bd4 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN24CNdrInfoDataWorkerThreadD0Ev=0x08542e5c _ZdlPv=0x0807e414 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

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
