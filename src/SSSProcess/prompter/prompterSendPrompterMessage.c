/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterSendPrompterMessage(struct PromptInst *inst, unsigned int id) __asm__("FUN_08053e3c");

int prompterSendPrompterMessage(struct PromptInst *inst, unsigned int id)
{
    int ret = 1;
    struct PrompterMsg *msg;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (inst->queue == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterSendPrompterMessage: Invalid parameter pPromptInstHdl->pQueue");
        ret = 6;
    } else {
        switch (id) {
        case 1:
        case 7:
        case 8:
        case 9:
            msg = internStarRec_PAL_calloc(1, sizeof(struct PrompterMsg));
            if (msg == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterSendPrompterMessage: Can not allocate memory");
                ret = 7;
            } else {
                msg->id = id;
                if (MsgQueue_SendMsg(inst->queue, msg, 256) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSendPrompterMessage: MsgQueue_SendMsg() failed");
                    ret = 9;
                }
            }
            break;
        default:
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterSendPrompterMessage: Invalid parameter eMsgID");
            ret = 6;
            break;
        }
    }
    return ret;
}
