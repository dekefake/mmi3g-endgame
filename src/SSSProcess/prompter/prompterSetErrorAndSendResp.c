/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");

int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name, const char *value)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompter: prompterSetErrorAndSendResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (name == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompter: prompterSetErrorAndSendResp(), invalid parameter pError_name !");
        ret = 6;
    } else if (value == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompter: prompterSetErrorAndSendResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (GCFStruct_AppendIdentFV(gcf, name, value) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompter: prompterSetErrorAndSendResp(), GCFStruct_AppendIdentFV() failed !");
        ret = 9;
    } else if (CDispatcher_SendGCFStruct2Router(cdispatcher, gcf) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompter: prompterSetErrorAndSendResp(), CDispatcher_SendGCFStruct2Router() failed !");
        ret = 9;
    }
    return ret;
}
