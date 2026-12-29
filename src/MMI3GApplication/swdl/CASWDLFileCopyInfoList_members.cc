/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBWorkerThread;

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CASWDLFileCopyThreadCheck {
public:
    void handle() __asm__("FUN_086c544c");
};

class CHBWorkerThread : public CASWDLFileCopyThreadCheck {
public:
    int m_pad[13];
};

void handle(CHBWorkerThread *, int) __asm__("FUN_086c5408");
void run(const int *const &value, CHBThread *thread) __asm__("FUN_08644c10");

void run(const int *const &value, CHBThread *thread)
{
    CHBWorkerThread workerThread;
    handle(&workerThread, *value);
    thread->run(&workerThread);
    workerThread.handle();
}
