/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHddAccessThread;
class CHddMgrConnection;
class CHddMgrConnectionItem;
class CHddMutex;

class CHddAccessThread {
public:
    void stop() __asm__("FUN_08c779f8");
};

class CHddMutex {
public:
    void stop() __asm__("FUN_08533aac");
};

class CHddMgrConnection {
public:
    void forward() __asm__("FUN_0853d230");

    CHddMgrConnectionItem *m_0;
    int m_4;
};

class CHddMgrConnectionItem {
public:
    void doForward(CHddMgrConnection *) __asm__("FUN_0853d0f0");
};

extern CHddAccessThread *accessThread __asm__("d_09a379fc");

void CHddMutex::stop()
{
    if (accessThread)
        accessThread->stop();
}

void CHddMgrConnection::forward()
{
    if (m_4 != -1)
        m_0->doForward(this);
}
