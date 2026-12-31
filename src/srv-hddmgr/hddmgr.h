#ifndef HDDMGR_H
#define HDDMGR_H

#include <time.h>
#include <pthread.h>
#include <sys/slog.h>

struct hddmgr_attr;
struct hddmgr_ocb;
#define IOFUNC_ATTR_T struct hddmgr_attr
#define IOFUNC_OCB_T struct hddmgr_ocb
#include <sys/iofunc.h>
#include <sys/dispatch.h>

#define HB_SLOG_MAJOR 20001
#define HB_SLOG_CODE(minor) ((minor) << 20 | HB_SLOG_MAJOR)

#define HDDMGR_SLOG_MAJOR 20002
#define HDDMGR_SLOG_CODE(minor) ((((minor) + 400) << 20) | HDDMGR_SLOG_MAJOR)

typedef struct rcvid_item {
    struct rcvid_item *next;
    int rcvid;
    unsigned flags;
    unsigned id;
} rcvid_item_t;

struct hddmgr_ocb {
    iofunc_ocb_t hdr;
    struct hddmgr_ocb *next;
    struct hddmgr_ocb **prev;
    char *f20;
    char *name;
    int fd;
    int flags;
    rcvid_item_t *head;
    pthread_mutex_t mutex;
    unsigned nextId;
    unsigned serial;
    int f44;
};

typedef struct hddmgr_ocb rcvid_list_t;

struct hddmgr_attr {
    iofunc_attr_t attr;
    int id;
    struct hddmgr_ocb *ocbList;
    int attached;
    char path[0x100];
    char f164[0x100];
    int f264;
};

typedef struct hddmgr_limit {
    unsigned warn;
    unsigned crit;
} hddmgr_limit_t;

typedef struct hddmgr_cfg {
    char *eidePath;
    char *path;
    char *persistencyPath;
    char *eepromPath;
    int maxTemp;
    int minTemp;
    int marginTemp;
    int tempDetachDelay;
    int tempGradDetachDelay;
    int tempPollInterval;
    int tempGradThreshold;
    int tempGradFactor;
    int spinSamples;
    int slope1Height;
    int slope1Temp;
    int slope1Num;
    int slope1Den;
    int slope1Offset;
    int slope2Num;
    int slope2Den;
    int slope2Offset;
    int maxHeight;
    int minHeight;
    int marginHeight;
    int heightDetachDelay;
    int heightLoadTimeout;
    int idleInitDelay;
    int idleDelay;
    int activeDelay;
    unsigned flags;
    int diagPollInterval;
    int diagDetachDelay;
    hddmgr_limit_t startStop;
    hddmgr_limit_t reallocated;
    hddmgr_limit_t powerOnHours;
    hddmgr_limit_t loadedHours;
    hddmgr_limit_t powerCycle;
    hddmgr_limit_t loadCycle;
    hddmgr_limit_t powerOffRetract;
    hddmgr_limit_t readError;
    hddmgr_limit_t throughput;
    hddmgr_limit_t spinUpTime;
    hddmgr_limit_t seekError;
    hddmgr_limit_t seekTime;
    hddmgr_limit_t spinRetry;
    hddmgr_limit_t pendingSector;
    unsigned char powerModes[4];
    int advErrDetached;
    int advErrSuspended;
    int defErrDetached;
    int defErrSuspended;
    int checkPriority;
    int eepromFfAsZero;
#ifndef OLD_HDDMGR
    int partitionsTimeout;
#endif
} hddmgr_cfg_t;

typedef struct hddmgr_persistency {
    int request;
    unsigned timestamp;
    int height;
    int temperature;
    int debugMode;
    unsigned dirty;
} hddmgr_persistency_t;

typedef struct hddmgr_ctl {
    int f0;
    unsigned stop;
    unsigned mask;
    int f12[6];
    int f36;
    int f40;
    int state;
    pthread_mutex_t mutex;
} hddmgr_ctl_t;

typedef struct hddmgr {
    iofunc_mount_t mount;
    pthread_mutex_t mountptMutex;
    pthread_mutex_t handlersMutex;
    dispatch_t *dpp;
    pthread_attr_t threadAttr;
    thread_pool_t *pool;
    thread_pool_t *ioPool;
    thread_pool_attr_t poolAttr;
    struct sigevent timerEvent;
    resmgr_connect_funcs_t mountConnectFuncs;
    resmgr_connect_funcs_t connectFuncs;
    resmgr_io_funcs_t mountIoFuncs;
    resmgr_io_funcs_t ioFuncs;
    iofunc_funcs_t ocbFuncs;
    pthread_key_t threadBuffKey;
    pthread_key_t threadKey2;
    resmgr_attr_t resmgrAttr;
    int resmgrId;
    int mountId;
    int f23c;
    struct hddmgr_attr attr;
    struct hddmgr_proc {
        struct hddmgr_proc *next;
        struct hddmgr_proc **prev;
        char *name;
        unsigned flags;
    };
    struct hddmgr_path {
        struct hddmgr_path *next;
        struct hddmgr_path **prev;
        char *name;
    };
    struct hddmgr_part {
        struct hddmgr_part *next;
        struct hddmgr_part **prev;
        char *name;
        char *dir;
        int mflags;
        char *type;
        char *data;
        int datalen;
        int checkArgc;
        char *checkPath;
        char *checkArgv[16];
        int mountArgc;
        char *mountPath;
        char *mountArgv[16];
        unsigned options;
        unsigned flags;
    };
    struct hddmgr_f4a8 {
        int f0;
        struct hddmgr_attr *devs;
        struct hddmgr_path *paths;
        struct hddmgr_part *parts;
        struct hddmgr_proc *procs;
    } f4a8[1];
    struct hddmgr_pcache {
        struct hddmgr_proc *proc;
        pid_t pid;
        int nd;
        unsigned time;
    } pcache[128];
    timer_t timerId;
    iofunc_notify_t notify[3];
    int prefixCount;
    struct hddmgr_prefix {
        char *path;
        int len;
        int value;
    } *prefixes;
    unsigned fce0;
    int accessDef;
    int accessAdv;
    int accessSup;
    int fcf0;
    int fcf4;
} hddmgr_t;

typedef struct queue_entry {
    int type;
    int size;
    void *msg;
    int pad;
} queue_entry_t;

typedef struct msg_queue {
    queue_entry_t *entries;
    unsigned size;
    unsigned count;
    unsigned head;
    int directSize;
    void *directMsg;
    int directType;
    unsigned flags;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    unsigned timeout;
} msg_queue_t;

typedef struct ctp_item {
    struct ctp_item *next;
} ctp_item_t;

typedef struct ctp_pool {
    ctp_item_t *head;
    dispatch_t *dpp;
    pthread_mutex_t mutex;
    int count;
    int arg;
} ctp_pool_t;

extern hddmgr_t hddMgr;
extern hddmgr_cfg_t hddMgrCfg;
extern hddmgr_persistency_t hddMgrPersistency;
extern volatile unsigned hddMgrFlags;
extern int hddMgrDaemon;
extern int hddMgrTraceLevel;
extern unsigned char hddMgrVerbosity;
extern int hddMgrEnable;
extern int hddMgrOpenCount;

int hddMgrAddPartition(const struct hddmgr_part *src);
int hddMgrAddProc(const char *name, unsigned flags);
int hddMgrAddPrefix(const char *path, int value);
int hddMgrAddPath(const char *name);
int hddMgrInit(void);
int hddMgrRun(const int *signals);
int hddMgrRcvidListInit(rcvid_list_t *list);
int hddMgrRcvidListAddItem(rcvid_list_t *list, int rcvid, unsigned *id);
int hddMgrRcvidListCheckRemove(rcvid_list_t *list, int rcvid, unsigned id);
int hddMgrRcvidListMark(rcvid_list_t *list, int rcvid);
int hddMgrRcvidListCleanup(rcvid_list_t *list);
int hddMgrLockMountpt(hddmgr_t *mgr);
int hddMgrUnlockMountpt(hddmgr_t *mgr);
int hddMgrLockHandlers(hddmgr_t *mgr);
int hddMgrUnlockHandlers(hddmgr_t *mgr);

IOFUNC_OCB_T *hddMgrOcbCalloc(resmgr_context_t *ctp, IOFUNC_ATTR_T *attr);
void hddMgrOcbFree(IOFUNC_OCB_T *ocb);
int hddMgrMountOpen(resmgr_context_t *ctp, io_open_t *msg, RESMGR_HANDLE_T *handle, void *extra);
int hddMgrMountUnlink(resmgr_context_t *ctp, io_unlink_t *msg, RESMGR_HANDLE_T *handle, void *reserved);
int hddMgrMountRename(resmgr_context_t *ctp, io_rename_t *msg, RESMGR_HANDLE_T *handle, io_rename_extra_t *extra);
int hddMgrMountMknod(resmgr_context_t *ctp, io_mknod_t *msg, RESMGR_HANDLE_T *handle, void *reserved);
int hddMgrMountReadlink(resmgr_context_t *ctp, io_readlink_t *msg, RESMGR_HANDLE_T *handle, void *reserved);
int hddMgrMountLink(resmgr_context_t *ctp, io_link_t *msg, RESMGR_HANDLE_T *handle, io_link_extra_t *extra);
int hddMgrMountConnectUnblock(resmgr_context_t *ctp, io_pulse_t *msg, RESMGR_HANDLE_T *handle, void *reserved);
int hddMgrMountMount(resmgr_context_t *ctp, io_mount_t *msg, RESMGR_HANDLE_T *handle, io_mount_extra_t *extra);
int hddMgrMountRead(resmgr_context_t *ctp, io_read_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountWrite(resmgr_context_t *ctp, io_write_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountCloseOcb(resmgr_context_t *ctp, void *reserved, RESMGR_OCB_T *ocb);
int hddMgrMountStat(resmgr_context_t *ctp, io_stat_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountNotify(resmgr_context_t *ctp, io_notify_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountDevctl(resmgr_context_t *ctp, io_devctl_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountUnblock(resmgr_context_t *ctp, io_pulse_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountPathconf(resmgr_context_t *ctp, io_pathconf_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountLseek(resmgr_context_t *ctp, io_lseek_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountChmod(resmgr_context_t *ctp, io_chmod_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountChown(resmgr_context_t *ctp, io_chown_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountUtime(resmgr_context_t *ctp, io_utime_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountOpenfd(resmgr_context_t *ctp, io_openfd_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountFdinfo(resmgr_context_t *ctp, io_fdinfo_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountLock(resmgr_context_t *ctp, io_lock_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountSpace(resmgr_context_t *ctp, io_space_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountMmap(resmgr_context_t *ctp, io_mmap_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountMsg(resmgr_context_t *ctp, io_msg_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountDup(resmgr_context_t *ctp, io_dup_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountCloseDup(resmgr_context_t *ctp, io_close_t *msg, RESMGR_OCB_T *ocb);
int hddMgrMountLockOcb(resmgr_context_t *ctp, void *reserved, RESMGR_OCB_T *ocb);
int hddMgrMountUnlockOcb(resmgr_context_t *ctp, void *reserved, RESMGR_OCB_T *ocb);
int hddMgrMountSync(resmgr_context_t *ctp, io_sync_t *msg, RESMGR_OCB_T *ocb);
int hddMgrOpen(resmgr_context_t *ctp, io_open_t *msg, RESMGR_HANDLE_T *handle, void *extra);
int hddMgrRead(resmgr_context_t *ctp, io_read_t *msg, RESMGR_OCB_T *ocb);
int hddMgrWrite(resmgr_context_t *ctp, io_write_t *msg, RESMGR_OCB_T *ocb);
int hddMgrCloseOcb(resmgr_context_t *ctp, void *reserved, RESMGR_OCB_T *ocb);
int hddMgrNotify(resmgr_context_t *ctp, io_notify_t *msg, RESMGR_OCB_T *ocb);
int hddMgrStat(resmgr_context_t *ctp, io_stat_t *msg, RESMGR_OCB_T *ocb);
int hddMgrDevctl(resmgr_context_t *ctp, io_devctl_t *msg, RESMGR_OCB_T *ocb);
int hddMgrUnblock(resmgr_context_t *ctp, io_pulse_t *msg, RESMGR_OCB_T *ocb);
THREAD_POOL_PARAM_T *hddMgrContextAlloc(THREAD_POOL_HANDLE_T *handle);
void hddMgrContextFree(THREAD_POOL_PARAM_T *ctp);
THREAD_POOL_PARAM_T *hddMgrBlock(THREAD_POOL_PARAM_T *ctp);
int hddMgrHandler(THREAD_POOL_PARAM_T *ctp);
THREAD_POOL_PARAM_T *hddMgrIoContextAlloc(THREAD_POOL_HANDLE_T *handle);
void hddMgrIoContextFree(THREAD_POOL_PARAM_T *ctp);
THREAD_POOL_PARAM_T *hddMgrIoBlock(THREAD_POOL_PARAM_T *ctp);
int hddMgrIoHandler(THREAD_POOL_PARAM_T *ctp);
void hddMgrThreadBuffDestroy(void *buf);
int hddMgrQueueInit(void *queue, int count, int arg, int timeout);
int hddMgrQueueDestroy(void *queue);
int hddMgrFsmInit(void *fsm, void *table);
dispatch_context_t *hddMgrEventGetContext(void *queue);
void hddMgrEventFreeContext(void *queue, dispatch_context_t *ctp);
int hddMgrQueueGet(void *queue, void *msg, void *arg, int *type);
int hddMgrQueueQuery(void *queue, int what, int *value);
int hddMgrQueueBlock(void *queue, int block);
int hddMgrQueuePut(void *queue, void *msg, int size, int type);
int hddMgrQueueHandoff(void *queue, void *msg, int size, int type);
int hddMgrQueueForEach(void *queue, void *arg, int (*func)(void *, void *, int, int *));
void hddMgrEndProcess(int status);
int hddMgrFsmRun(void *fsm);
int hddMgrFsmSetEvent(void *fsm, unsigned *ratio);
int hddMgrFsmChanged(void *fsm);
int hddMgrEventInit(void *queue, dispatch_t *dpp, int arg);
char *hddMgrProcCacheName(hddmgr_t *mgr, pid_t pid, int nd, unsigned *flags);
int hddMgrTimerPulse(message_context_t *ctp, int code, unsigned flags, void *handle);

time_t getTimestamp(void);
time_t loadTimestamp(void);
void hddMgrLogError(int minor, const char *fmt, ...);
void hddMgrLogWarning(int minor, const char *fmt, ...);
void hddMgrLogInfo(int minor, const char *fmt, ...);

#endif
