/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CMediaLauncherWorker=0x0971cd54 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN20CMediaLauncherWorkerD1Ev=0x089c4a08 */

#pragma interface

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

    int m_4[10];
};

class CMediaLauncherWorker : public CHBWorkerThread {
public:
    virtual ~CMediaLauncherWorker();

private:
    int m_44;
};

int close(int fd) __asm__("FUN_0804d12c");

CMediaLauncherWorker::~CMediaLauncherWorker()
{
    close(m_44);
}
