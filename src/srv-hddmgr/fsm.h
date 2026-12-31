#ifndef FSM_H
#define FSM_H

#include <pthread.h>
#include "hddmgr.h"
#include "eide.h"
#include "smart.h"

enum {
    FSM_NONE,
    FSM_INIT,
    FSM_GO_ATTACHED,
    FSM_ATTACHED,
    FSM_GO_IDLE,
    FSM_IDLE,
    FSM_GO_DETACHED,
    FSM_DETACHED,
    FSM_GO_HDD_MALFUNCTION,
    FSM_HDD_MALFUNCTION,
    FSM_TERMINATE
};

enum {
    TIMER_STATE,
    TIMER_TEMPERATURE,
    TIMER_HEIGHT,
    TIMER_DIAGNOSTICS,
    TIMER_COUNT
};

#define HISTORY_VALID 1
#define HISTORY_FILLED 2
#define HISTORY_MAX 256

#define EVENT_ATTACHED 1
#define EVENT_IDLE 2
#define EVENT_DETACHED 4
#define EVENT_MALFUNCTION 8
#define EVENT_RECOVERED 0x10
#define EVENT_REINIT 0x20

#ifdef OLD_HDDMGR
#define FSM_REINIT(fsm) ((fsm)->reinit)
#define FSM_RECOVERED(fsm)                                                                                            \
    (((fsm)->events & EVENT_ATTACHED) &&                                                                              \
     ((fsm)->conditions & (COND_TEMP_POLLED | COND_HEIGHT_LOADED)) == (fsm)->recovery)
#else
#define FSM_REINIT(fsm) ((fsm)->events & EVENT_REINIT)
#define FSM_RECOVERED(fsm) ((fsm)->events & EVENT_RECOVERED)
#endif

#define COND_TEMP_MASK 7
#define COND_HEIGHT_MASK 0x38
#define COND_TEMP_GRADIENT 0x40
#define COND_DETACH 0x24
#define COND_SMART_MISSING 0x80
#define COND_SMART_MISSING_MANY 0x100
#define COND_SMART_FAILING 0x200
#define COND_OPEN_FAILED 0x400
#define COND_POLL_FAILED 0x800
#define COND_SMART_FAILED 0x1000
#define COND_COMM_MASK 0x1c00
#define COND_DETACH_ACTIVE 0x2000
#define COND_CHECK_RUNNING 0x4000
#define COND_CHECK_FAILED 0x8000
#define COND_DEBUG 0x10000
#define COND_TEMP_POLLED 0x20000
#define COND_HEIGHT_LOADED 0x40000
#define COND_DIAG_UNAVAILABLE 0x20000000
#define COND_HEIGHT_UNAVAILABLE 0x40000000
#define COND_TEMP_UNAVAILABLE 0x80000000

typedef struct fsm_iface {
    pthread_rwlock_t lock;
    smart_info_t smart;
    int state;
    unsigned conditions;
    unsigned timestamp;
    int nextState;
    unsigned lastConditions;
    int timeLeft;
    unsigned powerMode;
    int temp;
    int tempGradient;
    int gradientInterval;
    int height;
    int request;
    int requestValid;
    int loadedHeight;
    int heightValid;
    int debugEnable;
    int debugState;
    int debugDelay;
    int debugTemp;
    int debugTempValid;
    unsigned char changed;
} fsm_iface_t;

typedef struct temp_history {
    unsigned flags;
    unsigned size;
    unsigned index;
    int *values;
    int gradient;
} temp_history_t;

typedef struct spin_history {
    unsigned flags;
    unsigned size;
    unsigned index;
    unsigned char *values;
    int sum;
    unsigned ratio;
} spin_history_t;

typedef struct fsm {
    fsm_iface_t *iface;
    smart_info_t *smart;
    pthread_rwlock_t lock;
    temp_history_t temps;
    spin_history_t spins;
    unsigned state;
    unsigned step;
    int next;
    unsigned events;
    int again;
    int smartUpdated;
    int changes;
    int idleEntered;
    unsigned timestamp;
    unsigned powerMode;
    int temp;
    int tempGradient;
    int gradientInterval;
    int height;
    unsigned tempCond;
    unsigned heightCond;
    unsigned tempPending;
    unsigned heightPending;
    unsigned tempTime;
    unsigned heightTime;
    unsigned tempFiltered;
    unsigned heightFiltered;
    unsigned diagCond;
    unsigned recovery;
    unsigned conditions;
    unsigned detachCond;
    int reportState;
    int reportNext;
    unsigned lastConditions;
    int timeLeft;
    unsigned retries;
    int pollErrors;
    unsigned commCond;
    int reinit;
    int needAttach;
    int needDetach;
    int mounted;
    int holdDetached;
    unsigned expired;
    int timers[TIMER_COUNT];
    int request;
    int requestValid;
    int loadedHeight;
    int heightValid;
    int debugMode;
    int debugState;
    int debugDelay;
    unsigned checkMask;
    int eepromRead;
    int checksDone;
} fsm_t;

extern fsm_t hddMgrFsmState;
extern fsm_iface_t hddMgrFsmIface;
extern smart_info_t hddMgrSmart;
extern eide_t hddMgrEide;
extern hddmgr_ctl_t hddMgrCheckCtl;
extern int hddMgrServerId;
extern int hddMgrPulseCount;
extern int fsmConnectionErrors;
extern int fsmHeightErrors;
extern int fsmTempErrors;
extern int fsmGradientReported;

int hddMgrCountDevs(void);
int hddMgrDetachAll(void);
int hddMgrFindServer(const char *name, pid_t pid, char *buf, unsigned size, pid_t *server);
int hddMgrAttachPaths(void);
int hddMgrWaitForPartitions(int timeout, int *pending);
int hddMgrMountPartitions(int mode, int *mounted, unsigned *mask);
int hddMgrClearPartitions(void);
int hddMgrUnmountPartitions(int *unmounted, unsigned *mask);
int hddMgrWaitQueueIdle(int tries);
int hddMgrWaitHandlersIdle(int tries);
int hddMgrSetAccess(int sup, int adv, int def, int unblock);
int helperPerformDiskChecks(unsigned mask, hddmgr_ctl_t *ctl);
int helperGetDiskChecksState(hddmgr_ctl_t *ctl);
unsigned helperGetArg(hddmgr_ctl_t *ctl);

int fsmAttachDelay(fsm_t *fsm, unsigned timer);
#ifdef OLD_HDDMGR
unsigned fsmAttachedEvent(fsm_t *fsm);
unsigned fsmIdleEvent(fsm_t *fsm);
unsigned fsmDetachedEvent(fsm_t *fsm);
unsigned fsmMalfunctionEvent(fsm_t *fsm);
#else
unsigned fsmEvaluate(fsm_t *fsm);
#endif
int fsmDefault(fsm_t *fsm);
int fsmStateInit(fsm_t *fsm);
int fsmStateGoAttached(fsm_t *fsm);
int fsmStateAttached(fsm_t *fsm);
int fsmStateGoIdle(fsm_t *fsm);
int fsmStateIdle(fsm_t *fsm);
int fsmStateGoDetached(fsm_t *fsm);
int fsmStateDetached(fsm_t *fsm);
int fsmStateTerminate(fsm_t *fsm);
int fsmStateGoMalfunction(fsm_t *fsm);
int fsmStateMalfunction(fsm_t *fsm);
int fsmStateDebug(fsm_t *fsm);
int fsmConnect(eide_t *eide, const char *path, int *server, int *failed);
unsigned fsmTimersTick(fsm_t *fsm);
unsigned fsmTimerExpired(fsm_t *fsm, unsigned timer);
unsigned fsmTimerClear(fsm_t *fsm, unsigned timer);
unsigned fsmTimerSet(fsm_t *fsm, unsigned timer, int value);
unsigned fsmTimerGet(fsm_t *fsm, unsigned timer, int *value);
int fsmStateToClient(unsigned state, int transient);
unsigned fsmConditionsToClient(unsigned cond);
int fsmStateFromClient(unsigned state);
unsigned fsmCheckSmart(int unused, smart_info_t *info, int *failed);
int fsmPollSmart(unsigned flags, fsm_t *fsm, unsigned *cond);
unsigned fsmGetTemperature(fsm_t *fsm, int *temp);
unsigned fsmUpdateGradient(fsm_t *fsm, int temp, int *gradient);
unsigned fsmGetHeight(fsm_t *fsm, int *height, int *loaded);
int fsmCheckLimits(fsm_t *fsm, unsigned flags);
unsigned fsmPollConditions(unsigned flags, fsm_t *fsm);
void fsmReportDetach(unsigned cond, int temp, int height);
int fsmStorePersistency(fsm_t *fsm, hddmgr_persistency_t *data);
int fsmUpdateConditions(unsigned flags, fsm_t *fsm, hddmgr_persistency_t *data);
void fsmSetPersistentState(hddmgr_persistency_t *data, int state);
unsigned fsmSetCheckCondition(unsigned state, fsm_t *fsm);

#endif
