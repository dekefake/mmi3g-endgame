/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[0x7c];
    int f80;
    char pad84[0x154 - 0x84];
    void *mutex;
    char pad158[8];
    int smsFormat;
    char pad164[8];
    void *db;
    char pad170[0x1d0 - 0x170];
    int f1d0;
};

struct SMS_downloadCall {
    struct SMS *m;
    void *req;
    long *storages;
    int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int sSMS_StorageFromPhone(unsigned int storage) __asm__("FUN_08090f46");
int ObjectAccessCore_Begin(void *db, const char *name) __asm__("FUN_08079ec4");
int ObjectAccessCore_Commit(void *db, const char *name) __asm__("FUN_08079f1c");
int ObjectAccessCore_Rollback(void *db, const char *name) __asm__("FUN_08079f9c");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");
int sSMS_GetDeviceID(struct SMS *m, unsigned int storage, int create, int *id) __asm__("FUN_08091120");
int sSMS_CreateDevice(struct SMS *m, unsigned int storage, unsigned int sw, int *id) __asm__("FUN_0809148c");
int SMS_PhoneSMSReadProperty_Call(struct SMS *m, int storage, int *pUsed, int *pTotal, int *pPhoneResult)
    __asm__("FUN_080953d0");
int sSMS_PhoneSMSReadDetail(struct SMS *m, int storage, int index, char *buf, int format, int mark, int *status)
    __asm__("FUN_08091d68");
int sSMS_Insert(struct SMS *m, void *data, int tag, int deviceId, int *entryId, int *objectId) __asm__("FUN_08092f2c");
int SMS_Download_SysCallResp(struct SMS *m, void *resp, int result, int *infos, unsigned int count)
    __asm__("FUN_08099660");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");

void SMS_GcfMsgMgr_Call_DownloadCB(void *arg, int status) __asm__("FUN_080931d0");

static __inline__ int sSMS_ProcessDownload(struct SMS *const m, unsigned int storage, int devId)
{
    int ret = 1;
    int state = 1;
    int index = 0;
    int read = 0;
    int total;
    int used;
    int phoneResult;
    int st;
    int entryId;
    int objectId;
    int r;
    char buf[468];

    entryId = 0;
    objectId = 0;
    st = 0;
    total = 0;
    used = 0;
    if (m != 0) {
        if (SMS_GetControlMode(m) != 2) {
            ret = 6;
            CDispatcher_SendError2Router(m->owner, "sSMS_ProcessDownload(), SMS is not in OPEN mode.");
        } else {
            do {
                if (SMS_GetControlMode(m) != 2) {
                    ret = 6;
                    state = 0;
                    CDispatcher_SendInfo2Router(m->owner, "sSMS_ProcessDownload(), abort AT download.");
                } else {
                    switch (state) {
                    case 1:
                        state = 2;
                        break;
                    case 2:
                        if (SMS_PhoneSMSReadProperty_Call(m, sSMS_StorageFromPhone(storage), &used, &total,
                                                          &phoneResult) != 0
                            || phoneResult != 1 || (used == 0 && total == 0)) {
                            ret = 2;
                            state = 0;
                        } else
                            state = 3;
                        break;
                    case 3:
                        if (m->f1d0 == 1 && m->f80 == 0) {
                            StarRec_PAL_msleep(200);
                        } else if (total != 0 && used == 0) {
                            ret = 1;
                            state = 0;
                        } else if (total != 0 && used != 0 && read >= used) {
                            ret = 1;
                            state = 0;
                        } else {
                            ret = 1;
                            state = 0;
                            if (index <= total) {
                                index++;
                                state = 5;
                                ret = sSMS_PhoneSMSReadDetail(m, storage, index, buf, m->smsFormat, 0, &st);
                                if (ret == 1) {
                                    state = 3;
                                    if (buf[0x44] != 0) {
                                        state = 4;
                                        read++;
                                    }
                                }
                            }
                        }
                        break;
                    case 4:
                        state = 3;
                        r = sSMS_Insert(m, buf, index, devId, &entryId, &objectId);
                        if (r != 1) {
                            state = 5;
                            if (r == 7) {
                                ret = 1;
                                state = 0;
                            }
                        }
                        break;
                    case 5:
                        state = 0;
                        break;
                    default:
                        state = 0;
                        break;
                    }
                }
            } while (state != 0);
        }
    }
    return ret;
}

static __inline__ int sSMS_Download(struct SMS *const m, int count, long *storages, int **results)
{
    int ret = 1;
    int i = 0;
    int devId;
    int r;

    if (m == 0)
        ret = 5;
    else if (storages == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Download(), invalid parameter \"pStorageTypeList\".");
    } else if (*results != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Download(), invalid parameter \"*ppAryDownloadStorageInfo\".");
    } else if ((*results = internStarRec_PAL_calloc(count, 4)) == 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sSMS_Download(), function call StarRec_PAL_calloc() failed.");
    } else {
        StarRec_PAL_memset(*results, 0, count * 4);
        for (; i < count; i++)
            (*results)[i] = 1;
    }
    if (ret == 1) {
        for (i = 0; i < count; i++) {
            devId = 0;
            if (storages[i] == 3) {
                (*results)[i] = 3;
                continue;
            }
            if (ObjectAccessCore_Begin(m->db, "_SMS_DOWNLOAD_") != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Download(), function call ObjectAccessCore_BeginTransaction() failed.");
                continue;
            }
            ret = sSMS_GetDeviceID(m, storages[i], 0, &devId);
            if (ret == 1) {
                if (devId != 0 && ObjectAccessCore_Device_Delete(m->db, devId) != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sSMS_Download(), function call ObjectAccessCore_Device_Delete() failed.");
                }
                if (ret == 1) {
                    ret = sSMS_CreateDevice(m, storages[i], 0, &devId);
                    if (ret != 1)
                        CDispatcher_SendError2Router(m->owner,
                            "sSMS_Download(), function call sSMS_CreateDevice() failed.");
                    else {
                        r = sSMS_ProcessDownload(m, storages[i], devId);
                        switch (r) {
                        case 1:
                            (*results)[i] = 0;
                            break;
                        case 2:
                            (*results)[i] = 3;
                            break;
                        default:
                            (*results)[i] = 1;
                            break;
                        }
                    }
                }
            }
            if ((unsigned int)(*results)[i] < 2) {
                if (ObjectAccessCore_Commit(m->db, "_SMS_DOWNLOAD_") != 1) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sSMS_Download(), function call ObjectAccessCore_CommitTransaction() failed.");
                }
            } else if (ObjectAccessCore_Rollback(m->db, "_SMS_DOWNLOAD_") != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sSMS_Download(), function call ObjectAccessCore_RollbackTransaction() failed.");
            }
        }
    }
    return ret;
}

void SMS_GcfMsgMgr_Call_DownloadCB(void *arg, int status)
{
    struct SMS_downloadCall *ctx = arg;
    int *results = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SMS_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_DownloadCB(), sms not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->m->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DownloadCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                ret = sSMS_Download(ctx->m, ctx->count, ctx->storages, &results);
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_DownloadCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SMS_Download_SysCallResp(ctx->m, ctx->req, ret, results, ctx->count) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DownloadCB(), function call SMS_Download_SysCallResp() failed.");
            else
                ctx->req = 0;
            if (results != 0)
                StarRec_PAL_MemFree(results);
        } else if (status == 2) {
            if (SMS_Common_SysCallResp(ctx->m, ctx->req, "result", "SMS_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_DownloadCB(), function call SMS_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_DownloadCB(), system call <sms>_Download aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_DownloadCB(), system call <sms>_Download discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    if (ctx->storages != 0)
        StarRec_PAL_MemFree(ctx->storages);
    StarRec_PAL_MemFree(ctx);
}
