/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetIdentifier(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int itostr(int value, char **text);
int DsrF_GetParam(int handle, int no, ...) __asm__("FUN_080aacb0");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int SSDsr_Initialize(const char *brd, const char *ard, struct SSDsr *dsr) __asm__("FUN_080e9d74");
int SSDsr_Finish(struct SSDsr *dsr) __asm__("FUN_080e9970");
int SSDsr_SetCheckDSRStrListsInRespGCFStruct(struct SSDsr *dsr, void *response, const char *spmClass)
    __asm__("FUN_080ee3b8");
int DSR_CheckDSR(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080ee68c");

static inline int SSDSR_CheckDSR(struct SSDsr *dsr, const char *ard, const char *brd, const char *coverage,
                                 char **version)
{
    int count = 0;
    int *ids = 0;
    int err = 0;

    if (dsr == 0) {
        err = 3;
    } else if (dsr->router == 0) {
        err = 3;
    } else if (ard == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pARDFile invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), invalid parameter pARDFile");
        err = 3;
    } else if (brd == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pBRDFile invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), invalid parameter pBRDFile");
        err = 3;
    } else if (coverage == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pCheckCoverage invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), invalid parameter pCheckCoverage");
        err = 3;
    } else if (version == 0) {
        err = 3;
    } else if (*version != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter *pDSRSPMVersion invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), invalid parameter *pDSRSPMVersion");
        err = 3;
    } else if (dsr->handle >= 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Recognizer is initialized yet.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), Recognizer is initialized yet.");
        err = 3;
    } else {
        if (SSDsr_Initialize(brd, ard, dsr) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_Initialize() failed");
            err = 3;
        } else if (DsrF_GetParam(dsr->handle, 0x20b, &count, &ids) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), DsrF_GetStarRecParam() failed");
            err = 3;
        } else if (count != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Invalid number of spellmachter ID's.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_CheckDSR: SSDSR_CheckDSR(), Invalid number of spellmachter ID's.");
            err = 3;
        } else if (itostr(*ids, version) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Convertion of the dsr spellmachter ID failed.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_CheckDSR: SSDSR_CheckDSR(), Convertion of the dsr spellmachter ID failed.");
            err = 3;
        }
        if (dsr->handle >= 0) {
            if (SSDsr_Finish(dsr) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_Finish() failed");
                err = 3;
            }
            dsr->handle = -1;
        }
        if (err == 0) {
            if (StarRec_PAL_strcmp(coverage, "DSR_CHECK_PLAIN") != 0 && StarRec_PAL_strcmp(coverage,
                "DSR_CHECK_COMPATIBLE") != 0
                && StarRec_PAL_strcmp(coverage, "DSR_CHECK_UNDAMAGED") != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_CheckDSR: SSDSR_CheckDSR(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDSR_CheckDSR(), invalid check coverage");
                err = 3;
            }
        }
        if (err != 0) {
            if (*version != 0) {
                internStarRec_PAL_free(*version);
                *version = 0;
            }
            *version = 0;
        }
    }
    return err;
}

int DSR_CheckDSR(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    char *version = 0;
    const char *ard = 0;
    const char *brd = 0;
    const char *coverage = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetString(msg, "ard_file", &ard) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Unable to get parameter ard_file");
            ret = 1;
        } else if (GCFStruct_GetString(msg, "brd_file", &brd) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Unable to get parameter brd_file");
            ret = 1;
        } else if (GCFStruct_GetIdentifier(msg, "check_coverage", &coverage) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Unable to get parameter check_coverage");
            ret = 1;
        } else if (SSDSR_CheckDSR(dsr, ard, brd, coverage, &version) != 0) {
            if (SSDsr_SetCheckDSRStrListsInRespGCFStruct(dsr, response, version) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: Can not create response message parameter def_version_list");
                ret = 1;
            } else if (GCFStruct_AppendIdentFV(response, "checkdsr_error", "SSS_ERROR") != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: Can not create response message parameter getversion_error");
                ret = 1;
            }
        } else {
            if (SSDsr_SetCheckDSRStrListsInRespGCFStruct(dsr, response, version) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: Can not create response message parameter def_version_list");
                ret = 1;
            } else if (GCFStruct_AppendIdentFV(response, "checkdsr_error", "SSS_OK") != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_CheckDSR: Can not create response message parameter getversion_error");
                ret = 1;
            }
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                CDispatcher_SendError2Router(dsr->router, "DSR_CheckDSR: Can not send response message");
                ret = 1;
            } else {
                response = 0;
            }
        }
        if (response != 0)
            GCFStruct_FreeGCFStruct(response);
        if (version != 0) {
            internStarRec_PAL_free(version);
            version = 0;
        }
    }
    return ret;
}
