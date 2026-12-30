/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBWorkerThread {
public:
};

class CDABTunerIPCheckThread : public CHBWorkerThread {
public:
    void handle() __asm__("FUN_088bbbcc");
    void handle2() __asm__("FUN_088bbc28");

    int m_pad[13];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

void run(int, CHBThread *thread) __asm__("FUN_088b4a08");

void run(int, CHBThread *thread)
{
    CDABTunerIPCheckThread dabTunerIPCheckThread;
    dabTunerIPCheckThread.handle();
    thread->run(&dabTunerIPCheckThread);
    dabTunerIPCheckThread.handle2();
}
