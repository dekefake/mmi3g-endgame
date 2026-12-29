/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x094ece74 */
class CHBEZWorkerThread;

class CHBEZWorkerThread {
public:
    void *handleAllocate() __asm__("FUN_083ad5b0");
    void *allocate(CHBEZWorkerThread *size) __asm__("FUN_083ad578");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern CHBEZWorkerThread *browserWorker __asm__("d_09a37738");

void *CHBEZWorkerThread::handleAllocate()
{
    if (!browserWorker) {
        hbAssertFailed(72, "CHBEZWTHandleMessages.cpp");
        return 0;
    }
    return browserWorker->allocate(this);
}
