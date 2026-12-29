/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavTraceThreadD0Ev=0x08e88ad0 _ZN20CNavCoreWorkerThreadD2Ev=0x08e88a38 _ZN9CHBStringD1Ev=0x08077774 _ZTV15CNavTraceThread=0x09875f2c _ZdlPv=0x0807e414 */
#pragma interface

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

int resizeText(CHBString *part, int mode) __asm__("FUN_0806a1b8");

class CNavCoreWorkerThread {
public:
    virtual ~CNavCoreWorkerThread();

private:
    int m_4[12];
};

class CNavTraceThread : public CNavCoreWorkerThread {
public:
    virtual ~CNavTraceThread();

private:
    int m_52;
    int m_56;
    CHBString m_60;
};

CNavTraceThread::~CNavTraceThread()
{
    m_52 = 0;
    m_56 = 0;
    resizeText(&m_60, 0);
}
