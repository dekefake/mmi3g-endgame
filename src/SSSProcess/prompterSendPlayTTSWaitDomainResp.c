/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

int CDispatcher_SendError2Router(void *disp, const char *msg);
int FUN_0805b004();

int prompterSendPlayTTSWaitDomainResp(void *resp, void *disp, void *err) __asm__("FUN_0805b098");

int prompterSendPlayTTSWaitDomainResp(void *resp, void *disp, void *err)
{
    int r = 1;

    if (disp == 0)
        r = 6;
    else if (resp == 0) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayTTSWaitDomain: prompterSendPlayTTSWaitDomainResp(), invalid parameter pRespGCFStruct !");
        r = 6;
    } else if (err == 0) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayTTSWaitDomain: prompterSendPlayTTSWaitDomainResp(), invalid parameter pErrorValue !");
        r = 6;
    } else if (FUN_0805b004(disp, resp, "playttswaitdomain_error", err) != 1) {
        CDispatcher_SendError2Router(disp,
            "prompt_PlayTTSWaitDomain: prompterSendPlayTTSWaitDomainResp(), can't create and send response message");
        r = 9;
    }
    return r;
}
