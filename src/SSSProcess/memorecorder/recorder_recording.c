/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

int sRecorder_GCFSendResponse(struct sRecorder *rec, struct GCFStruct **resp, const char *error)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFSendResponse(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7995, 1, 1);
        ret = 1;
    } else if (resp == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): invalid parameter \"ppRespGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 8001, 1, 1);
        ret = 1;
    } else if (*resp == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): invalid parameter \"(*ppRespGCFStruct)\".",
            "sss/SW/memorecorder/recorder.c", 8007, 1, 1);
        ret = 1;
    } else if (error == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): invalid parameter \"pRespErrorStr\".",
            "sss/SW/memorecorder/recorder.c", 8013, 1, 1);
        ret = 1;
    } else if (*error == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): invalid parameter \"(*pRespErrorStr)\".",
            "sss/SW/memorecorder/recorder.c", 8019, 1, 1);
        ret = 1;
    } else {
        if (GCFStruct_AppendIdentFV(*resp, "rec_error", error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): GCFStruct_AppendIdentFV() failed.",
                "sss/SW/memorecorder/recorder.c", 8028, 1, 1);
            ret = 7;
        } else if (CDispatcher_SendGCFStruct2Router(rec->cdispatcher, *resp) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendResponse(): CDispatcher_SendGCFStruct2Router() failed.",
                "sss/SW/memorecorder/recorder.c", 8039, 1, 1);
            ret = 7;
        } else
            *resp = 0;
    }
    return ret;
}

int sRecorder_RecordingReset(struct sRecorder *rec)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RecordingReset(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 9479, 1, 1);
        ret = 1;
    } else {
        rec->state = 0;
        rec->stateSaved = 0;
        if (rec->inputChName != 0) {
            internStarRec_PAL_free(rec->inputChName);
            rec->inputChName = 0;
        }
        rec->inputCtrl = 0;
        rec->channel = 0;
        if (rec->eventAddr != 0) {
            internStarRec_PAL_free(rec->eventAddr);
            rec->eventAddr = 0;
        }
        if (rec->memoGroup != 0) {
            internStarRec_PAL_free(rec->memoGroup);
            rec->memoGroup = 0;
        }
        if (rec->memoName != 0) {
            internStarRec_PAL_free(rec->memoName);
            rec->memoName = 0;
        }
        if (rec->memoFilePath != 0) {
            internStarRec_PAL_free(rec->memoFilePath);
            rec->memoFilePath = 0;
        }
        if (rec->memoFileName != 0) {
            internStarRec_PAL_free(rec->memoFileName);
            rec->memoFileName = 0;
        }
        if (rec->memoFile != 0) {
            internStarRec_PAL_free(rec->memoFile);
            rec->memoFile = 0;
        }
        if (rec->audio.buffer != 0) {
            internStarRec_PAL_free(rec->audio.buffer);
            rec->audio.buffer = 0;
        }
        rec->modeSwitched = 0;
        rec->startedSent = 0;
        rec->prepared = 0;
        rec->segActive = 0;
        rec->voiceDetected = 0;
        rec->audio.muxType = 0;
        rec->audio.numChannels = 0;
        rec->audio.frameSize = 0;
        rec->audio.sampleRate = 0;
        rec->audio.bufferActive = 0;
        rec->audio.samplesDone = 0;
        rec->audio.samplesLeft = 0;
        if (rec->audio.file != 0)
            StarRec_IoFileClose(&rec->audio.file);
        rec->fillLevel = 0;
        rec->timeMemos = 0;
        rec->f236 = 0;
        rec->encoderPrepared = 0;
        rec->matrixNodeSet = 0;
        rec->warnTimeMemoSent = 0;
        rec->warnTimeMemosSent = 0;
        if (rec->tmpMemoFile != 0) {
            ret = sRecorder_FileCheck(rec, 0, rec->tmpMemoFile);
            switch (ret) {
            case 0:
                if (StarRec_PAL_remove(rec->tmpMemoFile) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 9623, 1, 1);
                    ret = 7;
                }
                break;
            case 3:
                ret = 0;
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingReset(): sRecorder_FileCheck() failed.",
                    "sss/SW/memorecorder/recorder.c", 9635, 1, 1);
                break;
            }
            internStarRec_PAL_free(rec->tmpMemoFile);
            rec->tmpMemoFile = 0;
        }
        if (ret == 0 && rec->response != 0) {
            ret = sRecorder_GCFSendResponse(rec, &rec->response, "REC_ERROR_ABORTED");
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_RecordingTryToFinish(): sRecorder_GCFSendResponse() failed.",
                    "sss/SW/memorecorder/recorder.c", 9653, 1, 1);
            }
        }
    }
    return ret;
}

int sRecorder_SegProcess(struct sRecorder *rec, unsigned int type, void *msg, unsigned int size)
{
    int ret = 0;
    int result[4] = {0};
    void *audio = 0;
    unsigned int audioSize = 0;
    int voicePresent = 0;
    int aboveBg = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_SegProcess(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            9015, 1, 1);
        ret = 1;
    } else if (rec->seg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): invalid parameter \"pRecorder->pSeg\".",
            "sss/SW/memorecorder/recorder.c", 9021, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): invalid parameter \"pMsg\".",
            "sss/SW/memorecorder/recorder.c", 9027, 1, 1);
        ret = 1;
    } else if (size == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): invalid parameter \"uMsgBSize\".",
            "sss/SW/memorecorder/recorder.c", 9033, 1, 1);
        ret = 1;
    } else {
        ret = sRecorder_AmxMsgGetPitchFlags(rec, type, msg, &voicePresent, &aboveBg);
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): sRecorder_AmxMsgGetPitchFlags() failed.",
                "sss/SW/memorecorder/recorder.c", 9046, 1, 1);
        } else {
            ret = sRecorder_AmxMsgGetAudio(rec, type, msg, size, &audio, &audioSize);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): sRecorder_AmxMsgGetAudio() failed.",
                    "sss/SW/memorecorder/recorder.c", 9058, 1, 1);
            } else if (audio == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): no pcm block within message.",
                    "sss/SW/memorecorder/recorder.c", 9066, 1, 1);
                ret = 7;
            } else if (audioSize == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): no pcm block within message.",
                    "sss/SW/memorecorder/recorder.c", 9072, 1, 1);
                ret = 7;
            } else if (audioSize != rec->segBlockSize) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_SegProcess(): size of pcm block within message differs from segmentation buffer size.",
                    "sss/SW/memorecorder/recorder.c", 9078, 1, 1);
                ret = 7;
            } else {
                if (rec->recMode == 3 && rec->voiceDetected == 0) {
                    if (voicePresent == 0) {
                        rec->seg->voicePresent = 1;
                        rec->seg->aboveBg = 1;
                    } else
                        rec->voiceDetected = 1;
                } else if (rec->recMode == 2 && rec->seg->speechState != 0) {
                    rec->seg->voicePresent = 1;
                    rec->seg->aboveBg = 1;
                } else {
                    rec->seg->voicePresent = voicePresent;
                    rec->seg->aboveBg = aboveBg;
                }
                if (seg_GrobFein(rec->seg, result, audio) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegProcess(): seg_GrobFein() failed.",
                        "sss/SW/memorecorder/recorder.c", 9144, 1, 1);
                    ret = 7;
                } else
                    seg_ItemEvaluate(&rec->seg->items[rec->seg->item], rec->seg);
            }
        }
    }
    return ret;
}

static inline int sRecorder_ConfigGetRecording(struct sRecorder *rec)
{
    int ret = 0;
    char **prefix = 0;

    if (dynstring_init(&prefix) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetRecording(): dynstring_init() failed.",
            "sss/SW/memorecorder/recorder.c", 1513, 1, 1);
        ret = 7;
    } else {
        if (rec->configSet != 0) {
            if (dynstring_append(prefix, "%s_%s", "Recorder", rec->configSet) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetRecording(): dynstring_append() failed.",
                    "sss/SW/memorecorder/recorder.c", 1526, 1, 1);
                ret = 7;
            }
        } else {
            if (dynstring_append(prefix, "%s", "Recorder") != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetRecording(): dynstring_append() failed.",
                    "sss/SW/memorecorder/recorder.c", 1544, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0) {
            if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, *prefix, "InputCtrl", 0, 0, 1, 1,
                                                 &rec->inputCtrl) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_ConfigGetRecording(): ConfigMgr_GetValueIntegerElemDef() failed.",
                    "sss/SW/memorecorder/recorder.c", 1563, 1, 1);
                ret = 7;
            } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, *prefix, "RecChNum", 0, 1, 16, 1,
                                                        &rec->channel) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_ConfigGetRecording(): ConfigMgr_GetValueIntegerElemDef() failed.",
                    "sss/SW/memorecorder/recorder.c", 1579, 1, 1);
                ret = 7;
            } else {
                ret = sRecorder_ConfigGetStrValue(rec, rec->configMgr, *prefix, "InputChName", &rec->inputChName);
                if (ret != 0 && ret != 3) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_ConfigGetRecording(): sRecorder_ConfigGetStrValue() failed.",
                        "sss/SW/memorecorder/recorder.c", 1596, 1, 1);
                } else
                    ret = 0;
            }
        }
        if (dynstring_deInit(&prefix) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetRecording(): dynstring_deInit() failed.",
                "sss/SW/memorecorder/recorder.c", 1612, 1, 1);
            ret = 7;
        }
        if (ret != 0) {
            if (rec->inputChName != 0) {
                internStarRec_PAL_free(rec->inputChName);
                rec->inputChName = 0;
            }
        }
    }
    return ret;
}

int sRecorder_RecordingPrepare(struct sRecorder *rec)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RecordingPrepare(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 9703, 1, 1);
        ret = 1;
    } else {
        ret = sRecorder_ConfigGetRecording(rec);
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingPrepare(): sRecorder_ConfigGetRecording() failed.",
                "sss/SW/memorecorder/recorder.c", 9716, 1, 1);
        } else {
            if (rec->inputChName != 0) {
                if (AmxSvcComp_SetMatrixNodeByName(rec->matrix, rec->inputChName, "Recorder", 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_RecordingPrepare(): AmxSvcComp_SetMatrixNodeByName() failed.",
                        "sss/SW/memorecorder/recorder.c", 9731, 1, 1);
                    ret = 7;
                } else
                    rec->matrixNodeSet = 1;
            }
            if (ret == 0 && rec->inputCtrl == 1) {
                if (rec->amx->sendInputCtrlMsg(rec->amx, 0, 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingPrepare(): fpSendInputCtrlMsg() failed.",
                        "sss/SW/memorecorder/recorder.c", 9750, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0 && rec->segActive == 1) {
                if (rec->amx->sendInputCtrlMsg(rec->amx, 3, 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingPrepare(): fpSendInputCtrlMsg() failed.",
                        "sss/SW/memorecorder/recorder.c", 9764, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0)
                rec->prepared = 1;
        }
    }
    return ret;
}

int sRecorder_RecordingAbort(struct sRecorder *rec)
{
    int ret = 0;
    int wait = 0;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RecordingAbort(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 9205, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 9214, 1, 1);
            ret = 7;
        } else {
            if (rec->state != 6)
                rec->state = 6;
            if (rec->inputCtrl == 1) {
                result = rec->amx->sendInputCtrlMsg(rec->amx, 2, 0);
                if (result != 0 && result != 3) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): fpSendInputCtrlMsg() failed.",
                        "sss/SW/memorecorder/recorder.c", 9245, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0) {
                result = rec->amx->sendInputCtrlMsg(rec->amx, 4, 0);
                if (result != 0 && result != 3) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): fpSendInputCtrlMsg() failed.",
                        "sss/SW/memorecorder/recorder.c", 9267, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0 && rec->inputChName != 0 && rec->matrixNodeSet == 1) {
                if (AmxSvcComp_SetMatrixNodeByName(rec->matrix, rec->inputChName, "Recorder", 1) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_RecordingAbort(): AmxSvcComp_SetMatrixNodeByName() failed.",
                        "sss/SW/memorecorder/recorder.c", 9282, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0 && rec->encoderPrepared == 1) {
                if (StarRec_EncoderMgr_Abort(rec->encoderMgr, rec->encoderName) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_EncoderMgr_Abort() failed.",
                        "sss/SW/memorecorder/recorder.c", 9295, 1, 1);
                    ret = 7;
                } else
                    wait = 1;
            }
            if (ret == 0 && rec->seg != 0) {
                if (seg_DeInit(&rec->seg) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): seg_DeInit() failed.",
                        "sss/SW/memorecorder/recorder.c", 9314, 1, 1);
                    ret = 7;
                }
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 9324, 1, 1);
                ret = 7;
            }
            if (ret == 0 && wait != 0) {
                if (StarRec_PAL_SemaWait(rec->semaEncoder) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_SemaWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 9336, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0 && rec->memoMemHandle != 0) {
                if (StarRec_PAL_SemaWait(rec->semaCallback) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_SemaWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 9349, 1, 1);
                    ret = 7;
                } else if (StarRec_PAL_SemaSignal(rec->semaCallback) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_SemaWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 9358, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0) {
                if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingAbort(): StarRec_PAL_MutexWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 9371, 1, 1);
                    ret = 7;
                } else {
                    if (rec->response != 0) {
                        ret = sRecorder_GCFSendResponse(rec, &rec->response, "REC_ERROR_ABORTED");
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_RecordingAbort(): sRecorder_GCFSendResponse() failed.",
                                "sss/SW/memorecorder/recorder.c", 9386, 1, 1);
                        }
                    }
                    if (ret == 0) {
                        if (sRecorder_GCFSendEvent(rec, "RECORDER_ABORTED") != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_RecordingAbort(): sRecorder_GCFSendEvent() failed.",
                                "sss/SW/memorecorder/recorder.c", 9399, 1, 1);
                        }
                        ret = sRecorder_RecordingReset(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_RecordingAbort(): sRecorder_RecordingReset() failed.",
                                "sss/SW/memorecorder/recorder.c", 9409, 1, 1);
                        } else if (StarRec_PAL_SemaSignal(rec->semaIdle) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_RecordingAbort(): StarRec_PAL_SemaSignal() failed.",
                                "sss/SW/memorecorder/recorder.c", 9419, 1, 1);
                            ret = 7;
                        }
                    }
                    if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_RecordingAbort(): StarRec_PAL_MutexSignal() failed.",
                            "sss/SW/memorecorder/recorder.c", 9430, 1, 1);
                        ret = 7;
                    }
                }
            }
        }
    }
    return ret;
}

int sRecorder_RecordingTryToFinish(struct sRecorder *rec)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RecordingTryToFinish(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 10023, 1, 1);
        ret = 1;
    } else if (rec->audio.bufferActive == 0 && rec->memoMemHandle == 0) {
        ret = sRecorder_GCFSendEvent(rec, "RECORDER_STOPPED");
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingTryToFinish(): sRecorder_GCFSendEvent() failed.",
                "sss/SW/memorecorder/recorder.c", 10043, 1, 1);
        } else {
            if (rec->response != 0) {
                ret = sRecorder_GCFSendResponse(rec, &rec->response, "REC_ERROR_NONE");
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_RecordingTryToFinish(): sRecorder_GCFSendResponse() failed.",
                        "sss/SW/memorecorder/recorder.c", 10057, 1, 1);
                }
            }
            if (ret == 0) {
                ret = sRecorder_RecordingReset(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_RecordingTryToFinish(): sRecorder_RecordingReset() failed.",
                        "sss/SW/memorecorder/recorder.c", 10070, 1, 1);
                }
            }
        }
    }
    return ret;
}
