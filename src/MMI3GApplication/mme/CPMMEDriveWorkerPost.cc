/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDriveCheckWorkC1Ev=0x087b2544 _ZN15CDriveCheckWorkD1Ev=0x087b25b4 */

class CDriveCheckWork {
public:
    CDriveCheckWork();
    ~CDriveCheckWork();

private:
    int m_data[4108];
};

class CHBWorkerThread {
public:
    void run(CDriveCheckWork *work) __asm__("FUN_08083618");
};

class CPMMEDriveWorker {
public:
    void runCheck(CHBWorkerThread *thread) __asm__("FUN_087b20cc");
};

void CPMMEDriveWorker::runCheck(CHBWorkerThread *thread)
{
    CDriveCheckWork work;
    thread->run(&work);
}
