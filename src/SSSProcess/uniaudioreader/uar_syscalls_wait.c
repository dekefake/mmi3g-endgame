/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar_syscalls.h"

int uarSysCallWaitCallback(void *handle, struct GCFStruct *gcfstrct)
{
    struct uar *uar = 0;
    int ret = 0;
    int queued = 0;
    struct uarSysCallMsg *msg;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarSysCallWaitCallback(), invalid handle \"handle\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1194);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallWaitCallback(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1204);
        } else if (gcfstrct->type != 1) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallWaitCallback(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1212);
        } else if (StarRec_PAL_MutexWait(uar->mutexFlags) != 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallWaitCallback(), function call StarRec_PAL_WaitMutex() failed",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1221);
        } else {
            if (uar->status == 2 || uar->status == 3) {
                msg = uarMalloc(uar, sizeof(struct uarSysCallMsg));
                if (msg == 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1, "uarSysCallWaitCallback(), function call uarMalloc(1) failed",
                        "sss/SW/uniaudioreader/uar_syscalls.c", 1235);
                } else {
                    msg->type = 2;
                    if (GCFStruct_CreateRespHeader(gcfstrct, &msg->u.resp) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallWaitCallback(), function call GCFStruct_CreateRespHeader() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1247);
                    } else if (MsgQueue_SendMsg(uar->msgQueueSysCall, msg, 1) != 0) {
                        ret = 1;
                        GCFStruct_FreeGCFStruct(msg->u.resp);
                        uarFreeMsgQueueSysCallMessage(uar, msg);
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallWaitCallback(), function call MsgQueue_SendMsg() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1261);
                    } else if (StarRec_PAL_MutexWait(uar->mutexLLAccess) != 0) {
                        ret = 1;
                        uarError(uar->cdispatcher, 1,
                            "uarAbortWaitCallback(), function call StarRec_PAL_WaitMutex() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1270);
                    } else {
                        if (StarRec_LL_addFirst(uar->lstWaitSysCalls, msg->u.resp) != 0) {
                            ret = 1;
                            uarError(uar->cdispatcher, 1,
                                "uarSysCallWaitCallback(), function call StarRec_LL_addLast() failed",
                                "sss/SW/uniaudioreader/uar_syscalls.c", 1282);
                        } else
                            queued = 1;
                        if (StarRec_PAL_MutexSignal(uar->mutexLLAccess) != 0) {
                            ret = 1;
                            uarError(uar->cdispatcher, 1,
                                "uarAbortWaitCallback(), function call StarRec_PAL_WaitMutex() failed",
                                "sss/SW/uniaudioreader/uar_syscalls.c", 1297);
                        }
                    }
                }
            }
            if (StarRec_PAL_MutexSignal(uar->mutexFlags) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uarSysCallWaitCallback(), function call StarRec_PAL_WaitMutex() failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 1310);
            }
        }
        if (queued == 0)
            ret = uarSysCallSvcComp_SendIdentFVResp(uar, gcfstrct, "error", "UAR_IDLE");
    }
    return ret;
}

int uarSysCallWaitResponse(struct uar *uar, struct GCFStruct *gcfRef, const char *result)
{
    struct GCFStruct *gcf = 0;
    int ret = 1;
    int run = 1;

    if (uar == 0) {
        ret = 0;
        uarError(0, 1, "uarSysCallWaitResponse(): invalid parameter \"uar\"", "sss/SW/uniaudioreader/uar_syscalls.c",
            1552);
    } else if (gcfRef == 0) {
        ret = 0;
        uarError(uar->cdispatcher, 1, "uarSysCallWaitResponse(), f invalid parameter \"gcfRef\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1559);
    } else if (result == 0) {
        ret = 0;
        uarError(uar->cdispatcher, 1, "uarSysCallWaitResponse(), f invalid parameter \"result\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1566);
    } else if (StarRec_PAL_MutexWait(uar->mutexLLAccess) != 0) {
        ret = 0;
        uarError(uar->cdispatcher, 1, "uarSysCallWaitResponse(), function call StarRec_PAL_WaitMutex() failed",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1575);
    } else {
        if (StarRec_LL_getFirst(uar->lstWaitSysCalls, &gcf) == 0) {
            do {
                if (gcf->id == gcfRef->id) {
                    if (StarRec_LL_remove(uar->lstWaitSysCalls, gcf) != 0) {
                        ret = 0;
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallWaitResponse(), function call StarRec_LL_remove() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1597);
                    } else if (GCFStruct_AppendIdentFV(gcf, "error", result) != 0) {
                        ret = 0;
                        GCFStruct_FreeGCFStruct(gcf);
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallWaitResponse(), function call GCFStruct_AppendIdentFV() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1610);
                    } else if (CDispatcher_SendGCFStruct2Router(uar->cdispatcher, gcf) != 0) {
                        ret = 0;
                        GCFStruct_FreeGCFStruct(gcf);
                        uarError(uar->cdispatcher, 1,
                            "uarSysCallWaitResponse(), function call CDispatcher_SendGCFStruct2Router() failed",
                            "sss/SW/uniaudioreader/uar_syscalls.c", 1622);
                    }
                    run = 0;
                }
            } while (StarRec_LL_getNext(uar->lstWaitSysCalls, &gcf) == 0 && run == 1);
        }
        if (StarRec_PAL_MutexSignal(uar->mutexLLAccess) != 0) {
            ret = 0;
            uarError(uar->cdispatcher, 1, "uarSysCallWaitResponse(), function call StarRec_PAL_WaitMutex() failed",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1645);
        }
    }
    return ret;
}

int uarAbortWaitCallback(void *handle, struct GCFStruct *gcfstrct)
{
    struct uar *uar = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarAbortWaitCallback(), invalid parameter \"handle\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 1364);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarAbortWaitCallback(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1374);
        } else if (gcfstrct->type != 3) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarAbortWaitCallback(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1383);
        } else if (uarSysCallWaitResponse(uar, gcfstrct, "UAR_ABORTED") == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarAbortWaitCallback(), function call uarSysCallWaitResponse() failed",
                "sss/SW/uniaudioreader/uar_syscalls.c", 1392);
        }
    }
    return ret;
}
