/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSlogWorkerEventC1Ev=0x087b2544 _ZN16CSlogWorkerEventD1Ev=0x087b25b4 */
class CSlogWorkerEvent {
public:
    CSlogWorkerEvent();
    ~CSlogWorkerEvent();

private:
    int m_0[4108];
};

class CHBWorkerThread;

void runWorker(CHBWorkerThread *thread, CSlogWorkerEvent *event) __asm__("FUN_08083618");
void runMediaServiceWorker(int, CHBWorkerThread *thread) __asm__("FUN_087b20cc");

void runMediaServiceWorker(int, CHBWorkerThread *thread)
{
    CSlogWorkerEvent event;
    runWorker(thread, &event);
}
