/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recorder.h"

int sRecorder_CBPause(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBPause(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            11057, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11063, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11069, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11078, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11089, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 1 && rec->state != 2) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): invalid state.",
                    "sss/SW/memorecorder/recorder.c", 11101, 1, 1);
                error = "REC_ERROR";
            } else {
                rec->stateSaved = rec->state;
                if (sRecorder_StateSetAndTrigger(rec, 3) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 11117, 1, 1);
                    error = "REC_ERROR";
                }
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11127, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBPause(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 11137, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

int sRecorder_CBContinue(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBContinue(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            11199, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11205, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11211, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11220, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11231, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 3) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): invalid state.",
                    "sss/SW/memorecorder/recorder.c", 11242, 1, 1);
                error = "REC_ERROR";
            } else {
                if (sRecorder_StateSetAndTrigger(rec, rec->stateSaved) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 11253, 1, 1);
                    error = "REC_ERROR";
                }
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11263, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBContinue(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 11273, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

int sRecorder_CBStop(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBStop(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c", 11335,
            1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11341, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11347, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11356, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11367, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 1 && rec->state != 2 && rec->state != 3) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): invalid state.", "sss/SW/memorecorder/recorder.c",
                    11380, 1, 1);
                error = "REC_ERROR";
            } else {
                if (sRecorder_StateSetAndTrigger(rec, 4) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 11391, 1, 1);
                    error = "REC_ERROR";
                }
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11401, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStop(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 11411, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

int sRecorder_CBAbort(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";
    int wait = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBAbort(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            11474, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11480, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11486, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11495, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11506, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0) {
                if (sRecorder_StateSetAndTrigger(rec, 6) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 11522, 1, 1);
                    error = "REC_ERROR";
                } else
                    wait = 1;
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11540, 1, 1);
                error = "REC_ERROR";
            }
            if (wait == 1 && StarRec_PAL_strcmp("REC_ERROR_NONE", error) == 0) {
                if (StarRec_PAL_SemaWait(rec->semaIdle) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): StarRec_PAL_SemaWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 11553, 1, 1);
                    error = "REC_ERROR";
                }
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAbort(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 11565, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

int sRecorder_CBWait(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int send = 1;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBWait(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c", 11628,
            1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11634, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11640, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11649, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11660, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->response != 0)
                error = "REC_ERROR";
            else if (rec->state != 0) {
                rec->response = resp;
                send = 0;
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11694, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (send == 1) {
            if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBWait(): sRecorder_GCFSendResponse() failed.",
                    "sss/SW/memorecorder/recorder.c", 11706, 1, 1);
                ret = 1;
            }
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

int sRecorder_CBGetState(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";
    unsigned int time = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBGetState(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            11770, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11776, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11782, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11791, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11802, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0)
                error = "REC_ERROR_BUSY";
            else if (sRecorder_PersDataGetTimeMemos(rec, &time) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): sRecorder_PersDataGetTimeMemos() failed.",
                    "sss/SW/memorecorder/recorder.c", 11822, 1, 1);
                error = "REC_ERROR";
            } else if (time >= rec->maxTimeMemos)
                error = "REC_ERROR_MAX_REACHED";
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 11840, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetState(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 11850, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
