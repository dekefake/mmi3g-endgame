/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar.h"

unsigned int uniAudioReaderStop(struct uar *uar)
{
    unsigned int ret = 0;
    struct uarAmxMsg *amxMsg = 0;

    if (uar == 0) {
        ret = 1;
        uarError(0, 1, "uniAudioReaderStop(), invalid handle \"uar\"", "sss/SW/uniaudioreader/uar_svccomp.c", 0x8c7);
    } else if (StarRec_PAL_MutexWait(uar->mutexFlags) != 0) {
        ret = 1;
        uarError(uar->cdispatcher, 1, "uarSetIndicator(), function call StarRec_PAL_MutexWait() failed",
            "sss/SW/uniaudioreader/uar_svccomp.c", 0x8cd);
    } else {
        if (uar->status == 2 || uar->status == 3) {
            struct uarSysCallMsg *msg;
            if ((msg = uarMalloc(uar, sizeof(*msg))) == 0) {
                uarError(uar->cdispatcher, 1, "uniAudioReaderStop(), function call uarMalloc() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 0x8d9);
            } else {
                uar->stopRequest = 1;
                if (uar->mode == 1)
                    uarRemoteDisconnect(uar);
                msg->type = 3;
                if (MsgQueue_SendMsg(uar->msgQueueSysCall, msg, 1) != 0) {
                    uarFreeMsgQueueSysCallMessage(uar, msg);
                    uarError(uar->cdispatcher, 1, "uniAudioReaderStop(), function call MsgQueue_SendMsg() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 0x8f3);
                }
            }
            if (uarAmxRequestMsgBuffer(uar, 4, 0, &amxMsg) == 0) {
                if (msg != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                        "uniAudioReaderStop(), function call uarAmxRequestMsgBuffer() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 0x900);
                } else {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                        "uniAudioReaderStop(), function call uarAmxRequestMsgBuffer() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 0x900);
                }
            } else if (uarAmxSendBlock(uar, amxMsg) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uniAudioReaderStop(), function call uarAmxSendBlock() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 0x90a);
            } else {
                ret = 5;
            }
        }
        if (StarRec_PAL_MutexSignal(uar->mutexFlags) != 0) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uarSetIndicator(), function call StarRec_PAL_MutexSignal() failed",
                "sss/SW/uniaudioreader/uar_svccomp.c", 0x917);
        }
    }
    return ret;
}
