/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enroll.h"

int SSDsrEnroll_EvaluateTEError(struct SSDsrEnroll *enroll, int error, const char *msg,
                                int *abort) __asm__("FUN_080659d4");

int SSDsrEnroll_EvaluateTEError(struct SSDsrEnroll *enroll, int error, const char *msg, int *abort)
{
    int ret = 1;
    int found = 0;
    unsigned int i;

    if (enroll == 0 || enroll->dsr == 0 || enroll->cdispatcher == 0) {
        ret = 0;
    } else if (msg == 0) {
        ret = 0;
    } else if (abort == 0) {
        ret = 0;
    } else if (error != 0) {
        if (enroll->numIgnoredErrors != 0) {
            if (enroll->ignoredErrors != 0) {
                for (i = 0; i < enroll->numIgnoredErrors; i++) {
                    if (enroll->ignoredErrors[i] == error) {
                        if (enroll->f108 == 1) {
                            CDispatcher_SendError2Router(enroll->cdispatcher, msg);
                            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR",
                                                  DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "SSDsrEnroll_EvaluateTEError(), SSDsr_SetErrorMsg() failed");
                            }
                            *abort = 0;
                        } else {
                            CDispatcher_SendError2Router(enroll->cdispatcher, msg);
                            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR",
                                                  DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                                CDispatcher_SendError2Router(enroll->cdispatcher,
                                    "SSDsrEnroll_EvaluateTEError(), SSDsr_SetErrorMsg() failed");
                            }
                        }
                        i = enroll->numIgnoredErrors;
                        found = 1;
                    }
                }
                if (!found)   {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_EvaluateTEError(), TE error not ignored !");
                    if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                        CDispatcher_SendError2Router(enroll->cdispatcher,
                            "SSDsrEnroll_EvaluateTEError: SSDsr_SetErrorMsg() failed");
                    }
                    ret = 0;
                }
         ret = 0;   } else {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "SSDsrEnroll_EvaluateTEError, Invalid TE error array !");
                ret = 0;
            }
        } else if (error == 50 || error == 60 || error == 61 || error == 56 || error == 66 || error == 67 ||
                   error == 70 || error == 5) {
            if (enroll->f108 == 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, msg);
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_EvaluateTEError(), SSDsr_SetErrorMsg() failed");
                }
                *abort = 0;
            } else {
                CDispatcher_SendInfo2Router(enroll->cdispatcher, msg);
                if (SSDsr_SetErrorMsg(enroll->dsr, "DSR", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "SSDsrEnroll_EvaluateTEError(), SSDsr_SetErrorMsg() failed");
                }
            }
        } else {
            CDispatcher_SendError2Router(enroll->cdispatcher, "SSDsrEnroll_EvaluateTEError(), TE error not ignored !");
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "SSDsrEnroll_EvaluateTEError: SSDsr_SetErrorMsg() failed");
            }
            ret = 0;
        }
    }
    return ret;
}
