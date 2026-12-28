/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar_syscalls.h"

int uarSysCallPlayCallback(void *handle, struct GCFStruct *gcfstrct)
{
    struct GCFListElem *elem;
    int ret = 0;
    struct uar *uar = 0;
    struct uarSysCallMsg *msg = 0;
    struct GCFFV *fv = 0;
    int sent = 0;
    int count = 0;
    int i;
    char *name;

    if (handle == 0) {
        ret = 1;
        uarError(uar, 1, "uarSysCallPlayCallback(), invalid handle \"handle\"",
            "sss/SW/uniaudioreader/uar_syscalls.c", 649);
    } else {
        uar = handle;
        if (gcfstrct == 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), invalid parameter \"gcfstrct\"",
                "sss/SW/uniaudioreader/uar_syscalls.c", 659);
        } else if (gcfstrct->type != 1) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), invalid message type",
                "sss/SW/uniaudioreader/uar_syscalls.c", 668);
        } else if (GCFStruct_GetNextFV4Name(gcfstrct->fvs, "filename", &fv) != 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), GCFStruct_GetNextFV4Name() failed",
                "sss/SW/uniaudioreader/uar_syscalls.c", 679);
        } else if (GCFStruct_CountListElements(fv, &count) != 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), GCFStruct_CountListElements() failed",
                "sss/SW/uniaudioreader/uar_syscalls.c", 689);
        } else if (count == 0) {
            ret = 1;
            uarInfo(uar->cdispatcher, "uarSysCallPlayCallback(), the filename list is empty");
        } else {
            msg = uarMalloc(uar, sizeof(struct uarSysCallMsg));
            if (msg == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), function call uarMalloc(1) failed",
                    "sss/SW/uniaudioreader/uar_syscalls.c", 713);
            } else {
                msg->type = 0;
                msg->u.play.count = 0;
                msg->u.play.files = 0;
                msg->u.play.files = uarMalloc(uar, count * sizeof(char *));
                if (msg->u.play.files == 0) {
                    ret = 1;
                    uarFree(uar, msg);
                    msg = 0;
                    uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), function call uarMalloc(2) failed",
                             "sss/SW/uniaudioreader/uar_syscalls.c", 731);
                } else {
                    msg->type = 0;
                    msg->u.play.count = 0;
                    msg->u.play.virtualChannels = 0;
                    for (i = 0; i < count; i++)
                        msg->u.play.files[i] = 0;
                    if (count != 0)
                        elem = fv->list;
                    else
                        elem = fv->list;
                    while (elem != 0) {
                        name = elem->string;
                        if ((msg->u.play.files[msg->u.play.count] = uarMalloc(uar, StarRec_PAL_strlen(name) + 1)) == 0) {
                            ret = 1;
                            elem = 0;
                            uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), function call uarMalloc(3) failed",
                                     "sss/SW/uniaudioreader/uar_syscalls.c", 765);
                        } else if (*name == '@') {
                            if (StarRec_PAL_strlen(name + 1) == 0) {
                                ret = 1;
                                uarError(uar->cdispatcher, 1,
                                         "uarSysCallPlayCallback(), function call uarMalloc(3) failed",
                                             "sss/SW/uniaudioreader/uar_syscalls.c", 782);
                            } else {
                                StarRec_PAL_strcpy(msg->u.play.files[msg->u.play.count], name + 1);
                                msg->u.play.virtualChannels = 1;
                                msg->u.play.count++;
                            }
                            elem = 0;
                        } else {
                            StarRec_PAL_strcpy(msg->u.play.files[msg->u.play.count], name);
                            (&msg->u.play)->count++;
                            elem = elem->next;
                        }
                    }
                    if (msg->u.play.virtualChannels == 1) {
                        if (count > 1) {
                            ret = 1;
                            uarError(uar->cdispatcher, 0,
                                     "uarSysCallPlayCallback(), too many virtual channel identifier",
                                         "sss/SW/uniaudioreader/uar_syscalls.c", 819);
                        }
                        if (uar->mode == 0) {
                            ret = 1;
                            uarError(uar->cdispatcher, 0,
                                     "uarSysCallPlayCallback(), wrong universal audio reader  mode, virtual channels "
                                         "can only used in remote mode",
                                     "sss/SW/uniaudioreader/uar_syscalls.c", 827);
                        }
                    }
                }
            }
        }
        if (ret == 0) {
            if (StarRec_PAL_MutexWait(uar->mutexFlags) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), function call StarRec_PAL_WaitMutex() failed",
                         "sss/SW/uniaudioreader/uar_syscalls.c", 846);
            } else {
                if (uar->status != 2)
                    uar->status = 3;
                if (StarRec_PAL_MutexSignal(uar->mutexFlags) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                             "uarSysCallPlayCallback(), function call StarRec_PAL_MutexSignal() failed",
                                 "sss/SW/uniaudioreader/uar_syscalls.c", 864);
                } else if (MsgQueue_SendMsg(uar->msgQueueSysCall, msg, 1) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1, "uarSysCallPlayCallback(), function call MsgQueue_SendMsg() failed",
                             "sss/SW/uniaudioreader/uar_syscalls.c", 878);
                } else
                    sent = 1;
            }
        }
        elem = 0;
        if (sent == 0) {
            if (uarFreeMsgQueueSysCallMessage(uar, msg) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                         "uarSysCallPlayCallback(), function call uarFreeMsgQueueSysCallMessage() failed",
                             "sss/SW/uniaudioreader/uar_syscalls.c", 897);
            }
        }
        if (uarSysCallSvcComp_SendIdentFVResp(uar, gcfstrct, "error", ret == 0 ? "UAR_OK" : "UAR_ERROR") != 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1,
                     "uarSysCallPlayCallback(), function call uarSysCallSvcComp_SendIdentFVResp() failed",
                         "sss/SW/uniaudioreader/uar_syscalls.c", 913);
        }
    }
    if (ret != 0)
        uarSetStatus(uar, 0);
    return ret;
}
