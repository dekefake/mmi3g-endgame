/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int GCFStruct_AppendIntFV(struct GCFStruct *gcf, const char *key, int value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");

int prompterSendPromptResp(struct GCFStruct *gcf, void *cdispatcher, const char *status, int selected,
                           const char *text) __asm__("FUN_0805e858");

int prompterSendPromptResp(struct GCFStruct *gcf, void *cdispatcher, const char *status, int selected, const char *text)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt: prompterSendPromptResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher, "prompt: prompterSendPromptResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (text == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt: prompterSendPromptResp(), invalid parameter local_string_value !");
        ret = 6;
    } else if (GCFStruct_AppendIntFV(gcf, "selected", selected) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt: prompterSendPromptResp(), can't create response message selected parameter");
        ret = 9;
    } else if (GCFStruct_AppendStringFV(gcf, "local_string", text) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt: prompterSendPromptResp(), can't create response message local_string parameter");
        ret = 9;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher, "prompt: can't create and send response message");
        ret = 9;
    }
    return ret;
}
