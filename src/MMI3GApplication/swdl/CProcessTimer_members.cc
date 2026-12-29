/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBWorkerThread {
public:
};

class CHBSWDLJobWorkerThread : public CHBWorkerThread {
public:
    void handle(unsigned short, int) __asm__("FUN_08f9dfcc");

    int m_pad[13];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CSwdlGpsClientData {
public:
    const int *m_value;
    const int *m_value2;
};

void handle(CHBSWDLJobWorkerThread *) __asm__("FUN_086aac14");
void run(CSwdlGpsClientData *swdlGpsClientData, CHBThread *thread) __asm__("FUN_086aac34");

void run(CSwdlGpsClientData *swdlGpsClientData, CHBThread *thread)
{
    CHBSWDLJobWorkerThread swdlJobWorkerThread;
    swdlJobWorkerThread.handle(*swdlGpsClientData->m_value, *swdlGpsClientData->m_value2);
    thread->run(&swdlJobWorkerThread);
    handle(&swdlJobWorkerThread);
}
