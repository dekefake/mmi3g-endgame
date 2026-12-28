/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

int CDispatcher_SendError2Router(void *disp, const char *msg);
int FUN_0805b004();

int prompterSendPlayVoiceMemoResp(void *resp, void *disp, void *err) __asm__("FUN_0805c140");

int prompterSendPlayVoiceMemoResp(void *resp, void *disp, void *err)
{
    int r = 1;

    if (disp == 0)
        r = 6;
    else if (resp == 0) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayVoiceMemo: prompterSendPlayVoiceMemoResp(), invalid parameter pRespGCFStruct !");
        r = 6;
    } else if (err == 0) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayVoiceMemo: prompterSendPlayVoiceMemoResp(), invalid parameter pErrorValue !");
        r = 6;
    } else if (FUN_0805b004(disp, resp, "playvoicememo_error", err) != 1) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayVoiceMemo: prompterSendPlayVoiceMemoResp(), can't create and send response message");
        r = 9;
    }
    return r;
}
