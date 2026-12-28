/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar.h"

struct MsgQueueStatus {
    int count;
    int f4[2];
};

int uarLocal(struct uar *uar, void *play) __asm__("FUN_080f9b18");
int uarRemote(struct uar *uar, void *play) __asm__("FUN_080fa714");
int uarSysCallWaitResponse(struct uar *uar, struct GCFStruct *gcfRef, const char *result) __asm__("FUN_0809e2e8");
int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *status);
void *memset(void *s, int c, unsigned int n);
void *uarProcessingSystemCallThread(void *param) __asm__("FUN_0809bb40");

static inline int uarGetMsgQueueSysCallSize(struct uar *uar, int *size)
{
    struct MsgQueueStatus status;
    int ret = 0;

    memset(&status, 0, sizeof(status));
    if (uar == 0)
        uarError(0, 1, "uarGetMsgQueueSysCallSize(), invalid parameter \"uar\"",
            "sss/SW/uniaudioreader/uar_svccomp.c", 2184);
    else if (MsgQueue_GetStatus(uar->msgQueueSysCall, &status) != 0)
        uarError(uar->cdispatcher, 1, "uarGetMsgQueueSysCallSize(), function call MsgQueue_GetStatus() failed",
            "sss/SW/uniaudioreader/uar_svccomp.c", 2194);
    else {
        *size = status.count;
        ret = 1;
    }
    return ret;
}

void *uarProcessingSystemCallThread(void *param)
{
    struct uar *uar;
    struct uarSysCallMsg *msg = 0;
    int end = 0;
    int abort = 0;
    int size = 0;
    unsigned int result;

    if (param == 0) {
        uarError(param, 1, "uarProcessingSystemCallThread(), invalid handle \"param\"",
            "sss/SW/uniaudioreader/uar_svccomp.c", 988);
    } else {
        uar = param;
        do {
            if (MsgQueue_ReceiveMsg(uar->msgQueueSysCall, &msg) != 0) {
                end = 1;
                uarError(uar->cdispatcher, 1, "uarProcessingSystemCallThread(), MsgQueue_ReceiveMsg() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 1008);
            } else if (msg == 0) {
                end = 1;
            } else {
                if (uarGetIndicator(uar, &uar->stopRequest) == 1) {
                    if (msg->type == 0)
                        msg->type = 1;
                    else if (msg->type == 3)
                        uarSetIndicator(uar, &uar->stopRequest, 0);
                }
                switch (msg->type) {
                case 4:
                    abort = 1;
                    break;
                case 0:
                    if (abort == 0) {
                        if (uar->mode == 0)
                            result = uarLocal(uar, &msg->u.play);
                        else if (uar->mode == 1)
                            result = uarRemote(uar, &msg->u.play);
                        else {
                            result = 1;
                            end = 1;
                            uarError(uar->cdispatcher, 1, "uarProcessingSystemCallThread(), invalid mode",
                                "sss/SW/uniaudioreader/uar_svccomp.c", 1091);
                        }
                        switch (result) {
                        case 1:
                            uarSetStatus(uar, 0);
                            break;
                        case 2:
                            uarSetStatus(uar, 4);
                            break;
                        case 3:
                            uarSetStatus(uar, 5);
                            break;
                        case 4:
                            uarSetStatus(uar, 6);
                            break;
                        case 0:
                        case 6:
                            if (uarGetMsgQueueSysCallSize(uar, &size) == 0) {
                                uarSetStatus(uar, 0);
                                uarError(uar->cdispatcher, 1,
                                    "uarProcessingSystemCallThread(), function call MsgQueue_GetStatus() failed",
                                    "sss/SW/uniaudioreader/uar_svccomp.c", 1123);
                            } else if (size == 0)
                                uarSetStatus(uar, 1);
                            break;
                        default:
                            uarSetStatus(uar, 0);
                            uarError(uar->cdispatcher, 1, "uarProcessingSystemCallThread(), invalid result value",
                                "sss/SW/uniaudioreader/uar_svccomp.c", 1145);
                            break;
                        }
                    }
                    break;
                case 2:
                    if (abort == 0) {
                        if (uarGetStatus(uar) == 2)
                            uarSetStatus(uar, 1);
                        if (uarSysCallWaitResponse(uar, msg->u.resp, "UAR_OK") == 0) {
                            end = 1;
                            uarError(uar->cdispatcher, 1,
                                "uarProcessingSystemCallThread(), function call uarSysCallWaitResponse() failed",
                                "sss/SW/uniaudioreader/uar_svccomp.c", 1174);
                        }
                    } else {
                        if (uarSysCallWaitResponse(uar, msg->u.resp, "UAR_ABORTED") == 0) {
                            end = 1;
                            uarError(uar->cdispatcher, 1,
                                "uarProcessingSystemCallThread(), function call uarSysCallWaitResponse() failed",
                                "sss/SW/uniaudioreader/uar_svccomp.c", 1188);
                        }
                    }
                    break;
                case 1:
                case 3:
                    uarSetStatus(uar, 1);
                    break;
                default:
                    end = 1;
                    uarSetStatus(uar, 0);
                    uarError(uar->cdispatcher, 1, "uarProcessingSystemCallThread(), invalid message type",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 1221);
                    break;
                }
                if (uarFreeMsgQueueSysCallMessage(uar, msg) == 0) {
                    end = 1;
                    uarError(uar->cdispatcher, 1,
                        "uarProcessingSystemCallThread(), function call uarFreeMsgQueueSysCallMessage() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 1235);
                }
            }
        } while (end == 0);
    }
    return 0;
}
