/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc */
#include "tmcTrace.h"

struct SNavDataQueue;
struct TmcIncomingJob;

struct TmcJobQueue {
    int m_send;
    SNavDataQueue *m_receive;
};


extern const char s_noPendingMessage[] __asm__("s_0942ea10");
extern const char s_dropFailed[] __asm__("s_0942ea38");
extern const char s_databaseFailed[] __asm__("s_0942f80c");
extern const char s_startWrongState[] __asm__("s_0942ff48");
extern const char s_endWrongState[] __asm__("s_0942ff6c");

TmcIncomingJob *navQueue_peek(SNavDataQueue *queue, unsigned *size) __asm__("FUN_081fb9b8");
int navQueue_release(SNavDataQueue *queue) __asm__("FUN_081fb910");
int tmcInitDatabase() __asm__("FUN_08264aec");
int tmcStartModules(int stage, int restarted) __asm__("FUN_08261c00");
void tmcInitScout(int restarted) __asm__("FUN_08257aa4");
const char *tmcLoaderStateName(int state) __asm__("FUN_08267574");

TmcIncomingJob *tmcReceiveJob(TmcJobQueue *queue) __asm__("FUN_0825f160");
int tmcReleaseJob(TmcJobQueue *queue) __asm__("FUN_0825f1a0");
int tmcInitModules(int restarted) __asm__("FUN_08261d54");

enum ETmcLoaderState {
    TMC_LOADER_IDLE = 0,
    TMC_LOADER_BUILDING = 1,
    TMC_LOADER_BUILT = 2,
    TMC_LOADER_READY = 4,
    TMC_LOADER_FAILED = 6
};

class CTmcTableLoader {
public:
    int endBuildList() __asm__("FUN_082677fc");

private:
    int m_0[2];
    int m_state;
};

TmcIncomingJob *tmcReceiveJob(TmcJobQueue *queue)
{
    unsigned size;
    TmcIncomingJob *job = navQueue_peek(queue->m_receive, &size);
    if (!job)
        navTrace(&tmcProblem, s_noPendingMessage);
    return job;
}

int tmcReleaseJob(TmcJobQueue *queue)
{
    int result = navQueue_release(queue->m_receive);
    if (result < 0)
        navTrace(&tmcWarning, s_dropFailed, result);
    return result;
}

int tmcInitModules(int restarted)
{
    int result = tmcInitDatabase();
    if (result < 0) {
        navTrace(&tmcProblem, s_databaseFailed, result);
        return -112;
    }
    result = tmcStartModules(1, restarted);
    tmcInitScout(restarted);
    return result;
}

int CTmcTableLoader::endBuildList()
{
    if (m_state == TMC_LOADER_BUILDING) {
        m_state = TMC_LOADER_BUILT;
        return 0;
    }
    navTrace(&tmcWarning, s_endWrongState, tmcLoaderStateName(m_state));
    return -1;
}
