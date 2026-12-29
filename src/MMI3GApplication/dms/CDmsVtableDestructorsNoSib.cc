/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV21CHBErrorHandlerThread=0x093d4474 _ZN11CHBRunnableD2Ev=0x08082ef8 _ZN21CHBErrorHandlerThreadD1Ev=0x0806b9dc */
#pragma interface

class CHBRunnable {
public:
    virtual ~CHBRunnable();
};

class CHBErrorHandlerThread : public CHBRunnable {
public:
    virtual ~CHBErrorHandlerThread();

protected:
    int m_pad0;
    int m_8;
    int m_pad1;
    int m_16;
};

CHBErrorHandlerThread::~CHBErrorHandlerThread()
{
    m_8 = 0;
    m_16 = 0;
}
