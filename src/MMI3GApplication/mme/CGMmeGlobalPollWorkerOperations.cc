/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMmePollWorkerC1Eiii=0x083e31bc _ZN15CGMmePollWorkerD1Ev=0x083e33e8 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 .LC0=0x09504390 .LC1=0x095f94b4 .LC2=0x0960d7b0 */
#include "CHBString.h"
#include "CHBTrace.h"

class CDSyncList;
class CDSyncListHandling;
class CGMmeDvdStub;
class CGMmeGlobalPollWorker;
class CGMmePollWorker;
class CPIPodSkipFolder;
class CPMMEDMSDatabase;
class CPlaybackNotifier;
class CPlaybackReceiver;

class CDSyncList {
public:
    int m_0;
};

class CDSyncListHandling {
public:
    void handleList(CDSyncList *list, int event) __asm__("FUN_087cc740");
    void handlePrimary(int event) __asm__("FUN_087cc57c");
    void handleSecondary(int event) __asm__("FUN_087cc400");

    int m_0[20];
    CDSyncList m_80;
    int m_84[17];
    CDSyncList m_152;
};

class CGMmeDvdStub {
public:
    void registerAll() __asm__("FUN_08457dc4");
    int registerId(int id) __asm__("FUN_08457bbc");
};

class CGMmeGlobalPollWorker {
public:
    static void run() __asm__("FUN_083e40c4");
};

class CGMmePollWorker {
public:
    CGMmePollWorker(int interval, int, int);
    ~CGMmePollWorker();
    void run() __asm__("FUN_083e40a4");

    int m_0[64];
};

class CPIPodSkipFolder {
public:
    bool skip() __asm__("FUN_087b5ef8");
    void readName(CHBString &name) __asm__("FUN_087b5de4");
    void next() __asm__("FUN_087b5e58");

    int m_0[38];
    int m_152;
};

class CPMMEDMSDatabase {
public:
    bool handleError(int error) __asm__("FUN_08793220");
};

class CPlaybackNotifier {
public:
    void notify(const CHBString &text, const int &event) __asm__("FUN_083fc92c");

    int m_0[86];
    CPlaybackReceiver *m_344;
    int m_348;
    CHBString m_352;
};

class CPlaybackReceiver {
public:
    void notify(const CHBString &text, int event) __asm__("FUN_083f9cc8");
};

void reportEvent(int, int, const char *text) __asm__("FUN_08082e60");
void restartSystem(int reason) __asm__("FUN_08080784");

extern const int s_attributeIds[] __asm__("d_0951c5ec");
extern const int s_methodIds[] __asm__("d_0951c5e0");
extern CHBTraceInfo traceCPIPodSkipFolder __asm__("d_09cf9d38");
extern CHBTraceInfo traceCPMMEDMSDatabase __asm__("d_09cf8e44");
extern CHBTraceInfo traceCPlaybackNotifier __asm__("d_09cdb3c8");

void CGMmeGlobalPollWorker::run()
{
    CGMmePollWorker worker(1001, 0, 0);
    worker.run();
}

void CPlaybackNotifier::notify(const CHBString &text, const int &event)
{
    CHBTrace trace(&traceCPlaybackNotifier);
    trace.info("Zone[%s] << request CREATE track session, activate=%d", m_352.c_str(), event);
    trace.info(text.c_str());
    m_344->notify(text, event);
}

void CGMmeDvdStub::registerAll()
{
    for (unsigned i = 0; i <= 13; i++)
        registerId(s_attributeIds[i]);
    for (unsigned j = 0; j <= 2; j++)
        registerId(s_methodIds[j]);
}

bool CPMMEDMSDatabase::handleError(int error)
{
    CHBTrace trace(&traceCPMMEDMSDatabase);
    if (error == 600) {
        CHBString text;
        text.format("Busy_handler of the MME DMS was called %d times - this is a probable deadlock, returning BUSY ERROR!\n", error);
        trace.error(text.c_str());
        reportEvent(0, 1, text.c_str());
        return false;
    }
    restartSystem(25);
    return true;
}

bool CPIPodSkipFolder::skip()
{
    bool skipped = false;
    if (m_152 == 1) {
        CHBTrace trace(&traceCPIPodSkipFolder);
        CHBString name;
        readName(name);
        trace.info("[IPodSkipFolder] Processing pending request to find the next folder within \"%s\".", name.c_str());
        m_152 = 0;
        next();
        skipped = true;
    }
    return skipped;
}

void CDSyncListHandling::handleList(CDSyncList *list, int event)
{
    if (list) {
        if (&m_80 == list)
            handlePrimary(event);
        else if (&m_152 == list)
            handleSecondary(event);
    }
}
