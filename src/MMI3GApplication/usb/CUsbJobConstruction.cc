/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CUsbWorkerThread=0x0971cac8 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN16CUsbWorkerThreadD1Ev=0x089c3514 _ZTV7CUsbJob=0x0971cb00 _ZN6CHBJobD2Ev=0x08c78064 _ZN7CUsbJobD1Ev=0x089c374c _ZN7CUsbJobD0Ev=0x089c376c _ZdlPv=0x0807e414 */

#pragma interface

class CHBJob {
public:
    virtual ~CHBJob();
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CUsbJob : public CHBJob {
public:
    virtual ~CUsbJob();
};

class CUsbWorkerThread : public CHBWorkerThread {
public:
    virtual ~CUsbWorkerThread();

    int m_44;
};

int close(int fd) __asm__("FUN_0804d12c");

CUsbWorkerThread::~CUsbWorkerThread()
{
    close(m_44);
}

CUsbJob::~CUsbJob()
{
}
