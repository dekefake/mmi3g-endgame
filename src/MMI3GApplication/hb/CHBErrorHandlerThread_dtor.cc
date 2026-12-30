/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CHBRunnableD2Ev=0x08082ef8 _ZN21CHBErrorHandlerThreadD1Ev=0x0806b9dc _ZTV21CHBErrorHandlerThread=0x093d4474 _ZdlPv=0x0807e414 */
#pragma interface

class CHBRunnable {
public:
    virtual ~CHBRunnable();

    int m_4;
};

class CHBErrorHandlerThread : public CHBRunnable {
public:
    virtual ~CHBErrorHandlerThread();

private:
    int m_8;
    int m_12;
    int m_16;
};

CHBErrorHandlerThread::~CHBErrorHandlerThread()
{
    m_8 = 0;
    m_16 = 0;
}
