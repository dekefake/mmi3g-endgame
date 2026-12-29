/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBWorkerThread {
public:
    void stop() __asm__("FUN_08c78408");

    int m_0;
};

class CMoipServerThread : public CHBWorkerThread {
public:
    void stop() __asm__("FUN_08186d74");
};

void CMoipServerThread::stop()
{
    CHBWorkerThread::stop();
}
