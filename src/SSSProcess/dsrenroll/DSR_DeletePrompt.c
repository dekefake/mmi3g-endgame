/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int SSVERulePatternList_RemoveVEPrompt(void *list, const char *name) __asm__("FUN_08070c50");
int DSR_DeletePrompt(void *data, struct GCFStruct *msg) __asm__("FUN_0806a5ec");

static inline const char *DeletePrompt(struct SSDsrEnroll *enroll, const char *prompt)
{
    char *path = 0;

    if (prompt == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed file name or internal path invalid", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if ((int)SSDsr_GetF12(enroll->dsr) < 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Invalid DSR handle", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (StarRec_PAL_strcmp(prompt, "") == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No prompt name passed", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (SS_GetFilePath(enroll->cdispatcher, "veprompt_dirname", prompt, &path) == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Unable to get full VE prompt filepath", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
        SS_FreePath(path);
        return "DSR_ERROR";
    }
    StarRec_PAL_MutexWait(enroll->mutex);
    if (enroll->number >= 0 && enroll->lastPattern != 0 && StarRec_PAL_strcmp(enroll->lastPattern, path) == 0) {
        StarRec_PAL_MutexSignal(enroll->mutex);
        if (SSDsrEnroll_StorePattern(enroll, enroll->number, enroll->rulename) != 1) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can't remove file ", path) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return "DSR_ERROR";
        }
    } else {
        StarRec_PAL_MutexSignal(enroll->mutex);
        if (SSVERulePatternList_RemoveVEPrompt(enroll->patternList, path) != 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Can't remove file ", path) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return "DSR_ERROR";
        }
    }
    SS_FreePath(path);
    return "DSR_OK";
}

int DSR_DeletePrompt(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *prompt = 0;
    struct GCFStruct *resp = 0;
    const char *text = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "prompt", &prompt) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Unable to get parameter prompt");
        return 1;
    }
    text = DeletePrompt(enroll, prompt);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "delprompt_error", text) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_DeletePrompt: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePrompt: Can't send response message");
        return 1;
    }
    return 0;
}
