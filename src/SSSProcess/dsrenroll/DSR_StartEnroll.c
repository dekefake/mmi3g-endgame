/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

void *internStarRec_PAL_malloc(int size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
const char *playerIsTep(const char *name) __asm__("FUN_080654d0");
int playerIsVepFile(const char *name) __asm__("FUN_08065504");
char *SSVERulePatternList_GetPatternfile4VERule(void *list, const char *rulename) __asm__("FUN_0806ff4c");
int DSR_GetParam(void *handle, int id, ...) __asm__("FUN_080aacb0");
int DsrF_StartEnroll(void *handle, const char *rulename, int pattern_nr) __asm__("FUN_080af564");
int DSR_StartEnroll(void *data, struct GCFStruct *msg) __asm__("FUN_08067bc4");

static inline const char *StartEnroll(struct SSDsrEnroll *enroll, const char *rulename, int pattern_nr)
{
    const char *text = "DSR_ERROR";
    char *patternname;
    int rc;

    if (enroll == 0)
        return text;
    if (enroll->f72 == 0)
        return text;
    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
        return text;
    }
    if (StarRec_PAL_MutexWait(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: WaitMutex() failed.");
    if (enroll->f120 == 1) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: VE training started yet", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
        return text;
    }
    if (StarRec_PAL_MutexSignal(enroll->f72) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SignalMutex() failed.");
    if (playerIsTep(rulename) != 0) {
        if (pattern_nr < 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Pattern ID < 0 is invalid", 0) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
            return text;
        }
        patternname = SSVERulePatternList_GetPatternfile4VERule(enroll->patternList, rulename);
        if (patternname == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Patterns for rule isn't set in recognizer", 0) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
            return text;
        }
        if (enroll->patternname != 0)
            internStarRec_PAL_free(enroll->patternname);
        enroll->patternname = internStarRec_PAL_malloc(StarRec_PAL_strlen(patternname) + 1);
        if (enroll->patternname == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Allocate memory failed", 0) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
            return "DSR_ERROR";
        }
        if (StarRec_PAL_strcpy(enroll->patternname, patternname) == 0) {
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_StartEnroll: StarRec_PAL_strcpy() patternname failed");
            return "DSR_ERROR";
        }
    } else {
        if (playerIsVepFile(rulename) == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No VE or TE rule", 0) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
            return text;
        }
        if (DSR_GetParam(SSDsr_GetF12(enroll->dsr), 520, rulename, &pattern_nr) != 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
            return text;
        }
    }
    if (enroll->enrollRule != 0)
        internStarRec_PAL_free(enroll->enrollRule);
    enroll->enrollRule = internStarRec_PAL_malloc(StarRec_PAL_strlen(rulename) + 1);
    if (enroll->enrollRule == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Allocate memory failed", 0) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
        return "DSR_ERROR";
    }
    if (StarRec_PAL_strcpy(enroll->enrollRule, rulename) == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: StarRec_PAL_strcpy() rulename failed");
        return "DSR_ERROR";
    }
    enroll->f40 = pattern_nr;
    rc = DsrF_StartEnroll(SSDsr_GetF12(enroll->dsr), rulename, pattern_nr);
    switch (rc) {
    case 0:
        text = "DSR_OK";
        break;
    case 51:
        text = "DSR_ALREADY_ENROLLED";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
        break;
    default:
        text = "DSR_ERROR";
        if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1)
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
    }
    return text;
}

int DSR_StartEnroll(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *rulename = 0;
    int *pattern_nr = 0;
    struct GCFStruct *resp = 0;
    const char *text;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Unable to get parameter rulename");
        return 1;
    }
    if (GCFStruct_GetInteger(msg, "pattern_nr", &pattern_nr) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Unable to get parameter pattern_nr");
        return 1;
    }
    text = StartEnroll(enroll, rulename, *pattern_nr);
    if (text == 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Fatal Error");
        return 1;
    }
    if (GCFStruct_AppendIdentFV(resp, "startenroll_error", text) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_StartEnroll: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_StartEnroll: Can't send response message");
        return 1;
    }
    return 0;
}
