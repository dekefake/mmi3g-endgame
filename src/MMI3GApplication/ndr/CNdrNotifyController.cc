/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBWorkerThread {
public:
};

class CNdrNotifyThread : public CHBWorkerThread {
public:
    void handle(int) __asm__("FUN_08542de8");

    int m_pad[13];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

void handle(CNdrNotifyThread *) __asm__("FUN_08542e38");
void run(const int *const &value, CHBThread *thread) __asm__("FUN_085412ec");

void run(const int *const &value, CHBThread *thread)
{
    CNdrNotifyThread ndrNotifyThread;
    ndrNotifyThread.handle(*value);
    thread->run(&ndrNotifyThread);
    handle(&ndrNotifyThread);
}
