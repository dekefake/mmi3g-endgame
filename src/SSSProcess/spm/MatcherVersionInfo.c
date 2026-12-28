/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "match.h"

struct SPMMsg;
struct GCFMessage;
int Spellm_SetParam(void *spellm, int param, void *data, int value) __asm__("FUN_080d45d0");
int Spellm_GetParam(void *spellm, int param, unsigned *value) __asm__("FUN_080d4cfc");
int SPMMsgGetIntParam(const char *name, struct SPMMsg *msg, int *value) __asm__("FUN_08081724");
int SPMMatchSetVersInfoRespGCFStruct(struct SPMMatcher *matcher, int status,
                                     struct GCFMessage *msg) __asm__("FUN_0807f49c");
int MatcherVersionInfo(struct SPMMatcher *matcher, struct SPMMsg *msg, struct GCFMessage *resp) __asm__("FUN_0807f718");

static inline int VersionInfoFill(struct SPMMatcher *matcher, int matrixNo)
{
    int ret = 1;
    unsigned value = 0;

    if (matcher == 0) {
        ret = 0;
    } else if (matcher->confMatrix == 0) {
        ret = 0;
    } else if (Spellm_SetParam(matcher->handle, 7, matcher->confMatrix, 0) != 0) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "VersionInfoFill: Spellm_SetParam(confusion_matrix) failed");
        ret = 0;
    } else if (Spellm_SetParam(matcher->handle, 22, 0, matrixNo) != 0) {
        CDispatcher_SendError2Router(matcher->cdispatcher,
            "VersionInfoFill: Spellm_SetParam(confusion_matrix_no) failed");
        ret = 0;
    }
    if (matcher != 0 && ret == 1) {
        if (Spellm_GetParam(matcher->handle, 10, &value) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(matcher->cdispatcher, "VersionInfoFill: Spellm_GetParam(grammar_id) failed");
        } else {
            matcher->info[0] = value;
        }
    }
    if (matcher != 0 && ret == 1) {
        if (Spellm_GetParam(matcher->handle, 11, &value) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(matcher->cdispatcher, "VersionInfoFill: Spellm_GetParam(language_id) failed");
        } else {
            matcher->info[1] = value;
        }
    }
    if (matcher != 0 && ret == 1) {
        if (Spellm_GetParam(matcher->handle, 12, &value) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(matcher->cdispatcher,
                "VersionInfoFill: Spellm_GetParam(classifier_id) failed");
        } else {
            matcher->info[2] = value;
        }
    }
    if (matcher != 0 && ret == 1) {
        if (Spellm_GetParam(matcher->handle, 13, &value) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(matcher->cdispatcher, "VersionInfoFill: Spellm_GetParam(matrix_id) failed");
        } else {
            matcher->info[3] = value;
        }
    }
    if (matcher != 0 && ret == 1) {
        if (Spellm_GetParam(matcher->handle, 17, &value) != 0) {
            ret = 0;
            CDispatcher_SendError2Router(matcher->cdispatcher,
                "VersionInfoFill: Spellm_GetParam(matrix_version) failed");
        } else {
            matcher->info[7] = value;
        }
    }
    return ret;
}

int MatcherVersionInfo(struct SPMMatcher *matcher, struct SPMMsg *msg, struct GCFMessage *resp)
{
    int ret = 1;
    int matrixNo = 0;

    if (matcher == 0 || msg == 0 || resp == 0)
        ret = 0;
    else if (SPMMsgGetIntParam("confusion_matrix_no", msg, &matrixNo) != 1)
        ret = 0;
    else if (VersionInfoFill(matcher, matrixNo) == 0)
        ret = 0;
    if (ret == 1 && matcher != 0 && SPMMatchSetVersInfoRespGCFStruct(matcher, 1, resp) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher,
            "ERROR: MatcherVersionInfo(): SPMMatchSetVersInfoRespGCFStruct() failed.");
        ret = 0;
    }
    if (ret != 1 && matcher != 0) {
        if (SPMMatchSetVersInfoRespGCFStruct(matcher, 6, resp) != 1) {
            CDispatcher_SendError2Router(matcher->cdispatcher,
                "ERROR: MatcherVersionInfo(): SPMMatchSetVersInfoRespGCFStruct() failed.");
            ret = 0;
        } else {
            ret = 1;
        }
    }
    return ret;
}
