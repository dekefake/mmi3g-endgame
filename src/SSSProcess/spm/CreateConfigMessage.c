/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int CreateConfigMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out) __asm__("FUN_0807134c");

int CreateConfigMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out)
{
    const char *flag = 0;
    const char *alg = 0;
    const char *enc = 0;
    int *nAltern = 0;
    int *priority = 0;
    int *strlenMax = 0;
    int ret = 1;
    int partMatch = 0;
    int sort = 0;
    struct SPMMsg *msg = 0;
    int encoding = 0;
    int res = 0;
    int *matrixNo = 0;
    int compare = 0;
    void *function;

    if (spm == 0) {
        ret = 6;
    } else if (gcf == 0) {
        ret = 6;
    } else if (out == 0) {
        ret = 6;
    } else if (GCFStruct_GetInteger(gcf, "confusion_matrix_no", &matrixNo) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "CreateConfigMessage: GCFStruct_GetInteger(confusion_matrix_no) failed.");
        ret = 6;
    } else if (GCFStruct_GetInteger(gcf, "priority", &priority) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: GCFStruct_GetInteger(priority) failed");
        ret = 6;
    } else if (GCFStruct_GetInteger(gcf, "strlen_max", &strlenMax) != 0 || GCFStruct_GetInteger(gcf, "nAltern",
                                                                                              &nAltern) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: GCFStruct_GetInteger(nAltern) failed");
        ret = 6;
    } else if (GCFStruct_GetIdentifier(gcf, "partmatch", &flag) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "CreateConfigMessage: GCFStruct_GetIdentifier(partmatch) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp(flag, "true") == 0) {
        partMatch = 1;
    } else if (StarRec_PAL_strcmp(flag, "false") == 0) {
        partMatch = 0;
    } else {
        partMatch = 0;
    }
    if (ret == 1 && spm != 0) {
        if (GCFStruct_GetIdentifier(gcf, "compare_alg", &alg) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: GCFStruct_GetIdentifier(compAlg) failed");
            ret = 6;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_STD") == 0) {
            compare = 0;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_DIN5007") == 0) {
            compare = 1;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_DANISH") == 0) {
            compare = 2;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_SWEDISH") == 0) {
            compare = 3;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_LEX") == 0) {
            compare = 4;
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_USER0") == 0) {
            compare = 5;
            function = spm->callbacks->compare[0];
            if (function == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare function");
                ret = 6;
            } else {
                if (SPMMatch_SetCompareFunct(spm->matcher, function) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConfigMessage: SPMMatchSetCompareFunct() failed");
                    ret = 6;
                }
            }
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_USER1") == 0) {
            compare = 6;
            function = spm->callbacks->compare[1];
            if (function != 0) {
                if (SPMMatch_SetCompareFunct(spm->matcher, function) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConfigMessage: SPMMatchSetCompareFunct() failed");
                    ret = 6;
                }
            } else {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare function");
                ret = 6;
            }
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_USER2") == 0) {
            function = spm->callbacks->compare[2];
            compare = 7;
            if (function != 0) {
                if (SPMMatch_SetCompareFunct(spm->matcher, function) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConfigMessage: SPMMatchSetCompareFunct() failed");
                    ret = 6;
                }
            } else {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare function");
                ret = 6;
            }
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_USER3") == 0) {
            compare = 8;
            if ((function = spm->callbacks->compare[3]) != 0) {
                if (SPMMatch_SetCompareFunct(spm->matcher, function) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConfigMessage: SPMMatchSetCompareFunct() failed");
                    ret = 6;
                }
            } else {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare function");
                ret = 6;
            }
        } else if (StarRec_PAL_strcmp(alg, "SPM_CMP_USER4") == 0) {
            function = spm->callbacks->compare[4];
            compare = 9;
            if (function != 0) {
                if (SPMMatch_SetCompareFunct(spm->matcher, function) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConfigMessage: SPMMatchSetCompareFunct() failed");
                    ret = 6;
                }
            } else {
                CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare function");
                ret = 6;
            }
        } else {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: invalid compare algorithm");
            ret = 6;
        }
    }
    if (ret == 1 && spm != 0) {
        flag = 0;
        if (GCFStruct_GetIdentifier(gcf, "sort_result", &flag) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: GCFStruct_GetIdentifier(sort_result) failed");
            ret = 6;
        } else if (StarRec_PAL_strcmp(flag, "true") == 0) {
            sort = 1;
        } else if (StarRec_PAL_strcmp(flag, "false") == 0) {
            sort = 0;
        }
    }
    if (ret == 1 && spm != 0) {
        if (GCFStruct_GetIdentifier(gcf, "res_encoding", &enc) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: GCFStruct_GetIdentifier(res_encoding) failed");
            ret = 6;
        } else if (StarRec_PAL_strcmp(enc, "SPM_SML") == 0) {
            encoding = 0;
        } else if (StarRec_PAL_strcmp(enc, "SPM_LATIN1") == 0) {
            encoding = 1;
        } else if (StarRec_PAL_strcmp(enc, "SPM_UTF8") == 0) {
            encoding = 3;
        } else if (StarRec_PAL_strcmp(enc, "SPM_UCS2") == 0) {
            encoding = 2;
        } else {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: can't handle the res_encoding");
            ret = 6;
        }
    }
    if (ret == 1 && spm != 0) {
        if ((msg = SPMMsg_Create(2)) == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: could not create configMsg for convert thread");
            ret = 6;
        } else if (nAltern == 0 || strlenMax == 0 || priority == 0 || matrixNo == 0) {
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "nAltern", *nAltern) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: SPMMsgAddIntParam(nAltern) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "strlen_max", *strlenMax) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: SPMMsgAddIntParam(strlen_max) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "priority", *priority) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: SPMMsgAddIntParam(priority) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "partmatch", partMatch) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConfigMessage: SPMMsgAddIntParam(partmatch) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "res_encoding", encoding) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: SPMMsgAddIntParam(res_encoding) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "sort_result", sort) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: SPMMsgAddIntParam(sort_result) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "confusion_matrix_no", *matrixNo) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: SPMMsgAddIntParam(confusion_matrix_no) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "compare_alg", compare) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: SPMMsgAddIntParam(compare_alg) failed");
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "max_recog_results", spm->maxRecogResults) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConfigMessage: SPMMsgAddIntParam(max_recog_results) failed");
            ret = 6;
        }
    }
    if (ret != 1 && msg != 0)
        SPMMsg_Free(&msg);
    if (out != 0)
        *out = msg;
    return ret;
}
