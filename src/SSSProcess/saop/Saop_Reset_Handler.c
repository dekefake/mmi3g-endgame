/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

int Saop_Reset_Handler(void *data, void *msg)
{
    int ret = 0;
    void *amxMsg = 0;
    struct SaopSvcComp *comp = 0;

    if (data == 0)
        ret = 1;
    else {
    comp = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "Saop_Reset_Handler(): invalid message.\n");
        ret = 1;
    } else if (comp->channel != 0) {
        if (comp->channel->getMsg(comp->channel, 6, &amxMsg, 0) != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_Reset_Handler(): getting a messagebuffer from the audiomatrix failed.\n");
        else if (comp->channel->sendMsg(comp->channel, amxMsg, 100) != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_Reset_Handler(): sending the AMX_CTRL_MSG_RESET to the audiomatrix failed.\n");
        else if (StarRec_PAL_SemaWait(comp->resetSema) != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_Reset_Handler(): waiting for the reset sema failed.\n");
    }
    }
    return ret;
}
