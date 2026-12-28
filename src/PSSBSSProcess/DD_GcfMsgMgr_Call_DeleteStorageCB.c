/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[36];
    void *oacore;
    void *oacoreCallStack;
};

struct DD_deleteStorageCall {
    struct DD *m;
    void *req;
    unsigned int storage;
    unsigned int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_GetDeviceID(struct DD *m, unsigned int storage, int create, int *id) __asm__("FUN_0807c3dc");
int DD_IsCallState(int state) __asm__("FUN_0807c3c0");
int DD_PhoneDeletePhonebook_Call(struct DD *m, int phonebook) __asm__("FUN_08088248");
int ObjectAccessCore_Device_Delete(void *db, int id) __asm__("FUN_08074b0c");
int DdResult_toStr(int result, const char **out) __asm__("FUN_08089b00");
int DeviceData_Common_SysCallResp(struct DD *m, void *req, const char *ident, const char *value) __asm__("FUN_0808a3b8");

void DD_GcfMsgMgr_Call_DeleteStorageCB(void *arg, int status) __asm__("FUN_0807d0ac");

static int sDeviceData_DeleteStorage(struct DD *m, unsigned int storage, unsigned int mode)
{
    int ret = 1;
    long deviceId = 0;
    int phonebook = 0;

    if (DeviceData_GetControlMode(m) != 2) {
        ret = 3;
        CDispatcher_SendError2Router(m->owner, "sDeviceData_DeleteStorage(), Device Data is not in OPEN mode.");
    } else {
        if (mode <= 1) {
            ret = sDeviceData_GetDeviceID(m, storage, 1, (int *)&deviceId);
            if (ret != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteStorage(), function call sDeviceData_GetDeviceID() failed.");
            } else if (deviceId == 0 && mode == 0) {
                ret = 4;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteStorage(), storage of connected device not found in Object Access database.");
            }
        }
        if ((mode == 1 || mode == 2) && ret == 1) {
            switch (storage) {
            case 0:
                phonebook = 0;
                break;
            case 1:
                phonebook = 1;
                break;
            case 2:
                phonebook = 2;
                break;
            case 4:
                phonebook = 5;
                break;
            case 3:
                phonebook = 4;
                break;
            case 14:
                phonebook = 3;
                break;
            case 5:
            case 6:
            case 7:
            case 8:
                ret = 4;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteStorage(), cannot delete a simulated callstack on device.");
                break;
            default:
                ret = 4;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteStorage(), invalid storage type, can't map to phonebook type.");
                break;
            }
            if (ret == 1) {
                if (DD_PhoneDeletePhonebook_Call(m, phonebook) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_DeleteStorage(), function call DD_PhoneDeletePhonebook_Call() failed.");
                }
            }
        }
        if (mode <= 1 && ret == 1 && deviceId != 0) {
            if (ObjectAccessCore_Device_Delete(DD_IsCallState(storage) == 1 ? m->oacoreCallStack : m->oacore,
                                               deviceId) != 1) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_DeleteStorage(), function call ObjectAccessCore_Object_Delete() failed.");
            }
        }
    }
    return ret;
}

void DD_GcfMsgMgr_Call_DeleteStorageCB(void *arg, int status)
{
    struct DD_deleteStorageCall *ctx = arg;
    const char *result = "DD_RESULT_SYSTEM_ERROR";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (DdResult_toStr(sDeviceData_DeleteStorage(ctx->m, ctx->storage, ctx->mode), &result) == 1) {
                result = "DD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteStorageCB(), function call DD_DeviceDataResultString() failed.");
            }
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", result) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteStorageCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DeviceData_Common_SysCallResp(ctx->m, ctx->req, "result", "DD_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DD_GcfMsgMgr_Call_DeleteStorageCB(), function call DeviceData_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DeleteStorageCB(), system call <DeviceData>_DeleteStorage aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DD_GcfMsgMgr_Call_DeleteStorageCB(), system call <DeviceData>_DeleteStorage discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
