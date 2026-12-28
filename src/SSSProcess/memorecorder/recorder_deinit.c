/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

int Recorder_MemoAccessRelease(void *param)
{
    int ret = 0;
    struct sRecorder *rec = param;

    if (rec == 0) {
        CDC_ThrowMsg(0, "Recorder_MemoAccessRelease(): invalid parameter \"pvRecorder\".",
            "sss/SW/memorecorder/recorder.c", 13078, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRelease(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 13087, 1, 1);
            ret = 7;
        } else {
            if (rec->memoInUse != 0) {
                internStarRec_PAL_free(rec->memoInUse);
                rec->memoInUse = 0;
            }
            if (rec->memoDec != 0) {
                internStarRec_PAL_free(rec->memoDec);
                rec->memoDec = 0;
            }
            if (rec->memoMemHandle != 0) {
                if (StarRec_IoMemClose(&rec->memoMemHandle) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRelease(): StarRec_IoFileClose() failed.",
                        "sss/SW/memorecorder/recorder.c", 13117, 1, 1);
                    ret = 7;
                } else {
                    ret = sRecorder_RecordingTryToFinish(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "Recorder_MemoAccessRelease(): sRecorder_RecordingTryToFinish() failed.",
                            "sss/SW/memorecorder/recorder.c", 13128, 1, 1);
                    } else if (StarRec_PAL_SemaSignal(rec->semaCallback) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRequest(): StarRec_PAL_SemaWait() failed.",
                            "sss/SW/memorecorder/recorder.c", 13136, 1, 1);
                        ret = 7;
                    }
                }
            } else if (rec->memoFileHandle != 0) {
                if (StarRec_IoFileClose(&rec->memoFileHandle) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRelease(): StarRec_IoFileClose() failed.",
                        "sss/SW/memorecorder/recorder.c", 13151, 1, 1);
                    ret = 7;
                }
            } else {
                CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRelease(): no requested memo exists.",
                    "sss/SW/memorecorder/recorder.c", 13158, 1, 1);
                ret = 7;
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "Recorder_MemoAccessRelease(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 13167, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

int Recorder_DeInit(struct sRecorder **handle)
{
    struct sRecorder *rec;
    int ret = 0;
    void *status = 0;
    int result;

    if (handle == 0) {
        CDC_ThrowMsg(0, "Recorder_DeInit(): invalid parameter \"ppCompHandle\".", "sss/SW/memorecorder/recorder.c",
            13196, 1, 1);
        ret = 1;
    } else if (*handle == 0) {
        CDC_ThrowMsg(0, "Recorder_DeInit(): invalid parameter \"(*ppCompHandle)\".", "sss/SW/memorecorder/recorder.c",
            13202, 1, 1);
        ret = 1;
    } else {
        rec = *handle;
        if (rec->state != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): invalid recorder state.",
                "sss/SW/memorecorder/recorder.c", 13218, 1, 1);
            ret = 1;
        } else {
            if (rec->memoInUse != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): a memo is already in use.",
                    "sss/SW/memorecorder/recorder.c", 13229, 1, 1);
                ret = 1;
            }
            if (ret == 0 && rec->thread != 0 && rec->amx != 0) {
                if (sRecorder_StateSetAndTrigger(rec, 7) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 13244, 1, 1);
                    ret = 1;
                } else if (StarRec_PAL_ThreadWait(rec->thread, &status) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_ThreadWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 13251, 1, 1);
                    ret = 1;
                } else if (StarRec_PAL_ThreadDeInit(&rec->thread) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_ThreadDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13260, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->matrix != 0 && rec->amx != 0) {
                result = rec->amx->setModeNotification(rec->amx, "*", 1);
                if (result != 0 && result != 3) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): fpSetModeNotification() failed.",
                        "sss/SW/memorecorder/recorder.c", 13281, 1, 1);
                    ret = 1;
                } else if (rec->amx->setModeSwitchCb(rec->amx, 0, 0, 0, 1) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): fpSetModeSwitchCb() failed.",
                        "sss/SW/memorecorder/recorder.c", 13293, 1, 1);
                    ret = 1;
                } else if (AmxSvcComp_RemoveOutputChannel(rec->matrix, rec->amx) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): AmxSvcComp_RemoveOutputChannel() failed.",
                        "sss/SW/memorecorder/recorder.c", 13302, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->encoderMgr != 0) {
                if (StarRec_EncoderMgr_DeInit(&rec->encoderMgr) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_EncoderMgr_DeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13315, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->persDataConfigMgr != 0) {
                if (ConfigMgr_DeInit(&rec->persDataConfigMgr) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): ConfigMgr_DeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13327, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->mutex != 0) {
                if (StarRec_PAL_MutexDeInit(&rec->mutex) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_MutexDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13340, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->semaIdle != 0) {
                if (StarRec_PAL_SemaDeInit(&rec->semaIdle) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_SemaDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13350, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->semaEncoder != 0) {
                if (StarRec_PAL_SemaDeInit(&rec->semaEncoder) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_SemaDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13360, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->semaCallback != 0) {
                if (StarRec_PAL_SemaDeInit(&rec->semaCallback) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_SemaDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13370, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0 && rec->semaThread != 0) {
                if (StarRec_PAL_SemaDeInit(&rec->semaThread) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): StarRec_PAL_SemaDeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 13380, 1, 1);
                    ret = 1;
                }
            }
            if (ret == 0) {
                if (sRecorder_RecordingReset(rec) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "Recorder_DeInit(): sRecorder_RecordingReset() failed.",
                        "sss/SW/memorecorder/recorder.c", 13393, 1, 1);
                    ret = 1;
                } else {
                    if (rec->amxMode != 0) {
                        internStarRec_PAL_free(rec->amxMode);
                        rec->amxMode = 0;
                    }
                    if (rec->encoderName != 0) {
                        internStarRec_PAL_free(rec->encoderName);
                        rec->encoderName = 0;
                    }
                    if (rec->persDataFile != 0) {
                        internStarRec_PAL_free(rec->persDataFile);
                        rec->persDataFile = 0;
                    }
                    if (rec->resPersDataFile != 0) {
                        internStarRec_PAL_free(rec->resPersDataFile);
                        rec->resPersDataFile = 0;
                    }
                    if (rec->configSet != 0) {
                        internStarRec_PAL_free(rec->configSet);
                        rec->configSet = 0;
                    }
                    if (rec->configSet != 0) {
                        internStarRec_PAL_free(rec->configSet);
                        rec->configSet = 0;
                    }
                    internStarRec_PAL_free(*handle);
                    *handle = 0;
                }
            }
        }
    }
    return ret;
}
