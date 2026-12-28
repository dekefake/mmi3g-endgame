/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int playerIsTep(const char *name) __asm__("FUN_080654d0");
int playerIsVepFile(const char *name) __asm__("FUN_08065504");
int DSR_WritePatterns(void *handle, const char *rulename, const void *data) __asm__("FUN_080af244");
int DSR_DeletePattern(void *handle, const char *rulename, int number) __asm__("FUN_080af46c");
const char *DeletePatterns(struct SSDsrEnroll *enroll, const char *rulename, int number) __asm__("FUN_08066e38");

const char *DeletePatterns(struct SSDsrEnroll *enroll, const char *rulename, int number)
{
    int count = -1;
    int *list = 0;
    int i = 0;
    int rc;

    if (enroll == 0)
        return "DSR_ERROR";
    if (rulename == 0) {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    if (number == -1) {
        if (playerIsTep(rulename) != 0) {
            if (StarRec_PAL_strcmp(GetPatternNrList(enroll, rulename, &count, &list), "DSR_OK") != 0) {
                if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Get list of enrolled pattern ID's failed", 0) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
                }
                return "DSR_ERROR";
            }
            if (DSR_WritePatterns(SSDsr_GetF12(enroll->dsr), rulename, 0) != 0) {
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
                }
                return "DSR_ERROR";
            }
            for (i = 0; i < count; i++)
                SSDsrEnroll_StorePattern(enroll, list[i], rulename);
        } else if (playerIsVepFile(rulename) != 0) {
            if (DSR_WritePatterns(SSDsr_GetF12(enroll->dsr), rulename, 0) != 0) {
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
                }
                return "DSR_ERROR";
            }
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No voice, text or list enrollment rule ", rulename) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
            }
            return "DSR_ERROR";
        }
    } else if (playerIsTep(rulename) != 0) {
        rc = DSR_DeletePattern(SSDsr_GetF12(enroll->dsr), rulename, number);
        if (rc != 0) {
            if (rc == 52) {
                CDispatcher_SendInfo2Router(enroll->cdispatcher,
                    "DSR_DeletePatterns: Pattern to delete not enrolled !");
            } else {
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr))) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
                }
                return "DSR_ERROR";
            }
        }
        SSDsrEnroll_StorePattern(enroll, number, rulename);
    } else {
        if (SSDsr_SetErrorMsg(enroll->dsr, "Error: No voice enrollment rule ", rulename) != 1) {
            CDispatcher_SendError2Router(enroll->cdispatcher, "DSR_DeletePatterns: SSDsr_SetErrorMsg() failed");
        }
        return "DSR_ERROR";
    }
    return "DSR_OK";
}
