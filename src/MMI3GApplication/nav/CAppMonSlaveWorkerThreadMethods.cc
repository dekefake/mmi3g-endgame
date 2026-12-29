/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBWorkerThread {
public:
    void stop() __asm__("FUN_08c78408");

    int m_0;
};

class CAppMonSlaveWorkerThread : public CHBWorkerThread {
public:
    void stop() __asm__("FUN_08de5d18");
};

void CAppMonSlaveWorkerThread::stop()
{
    CHBWorkerThread::stop();
}
