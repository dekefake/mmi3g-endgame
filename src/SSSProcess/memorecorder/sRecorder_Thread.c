/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

static inline int sRecorder_SegInit(struct sRecorder *rec, void *msg)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_SegInit(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c", 8858,
            1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegInit(): invalid parameter \"pMsg\".",
            "sss/SW/memorecorder/recorder.c", 8864, 1, 1);
        ret = 1;
    } else if (rec->seg != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegInit(): segmentation already initialized.",
            "sss/SW/memorecorder/recorder.c", 8873, 1, 1);
        ret = 7;
    } else if (rec->audio.numChannels == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegInit(): audio format not initialized.",
            "sss/SW/memorecorder/recorder.c", 8882, 1, 1);
        ret = 7;
    } else {
        int blocks;
        int count;
        short blockMs;
        short pause;
        int num;

        rec->segBlockSize = rec->audio.frameSize;
        blocks = rec->audio.samplesLeft * 2 / rec->audio.frameSize + 1;
        count = rec->audio.sampleRate * rec->segBlockTime / (rec->segBlockSize * 500) + 1;
        count = count >= 33 ? count : 33;
        blockMs = rec->segBlockSize * 500 / rec->audio.sampleRate;
        pause = 350 / blockMs;
        if (count < pause)
            num = pause;
        else
            num = count;
        if (seg_Init(&rec->seg, num, rec->segBlockSize, blocks) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegInit(): seg_Init() failed.",
                "sss/SW/memorecorder/recorder.c", 8920, 1, 1);
            ret = 7;
        } else if (seg_SetWordPause(rec->seg, count) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_SegInit(): seg_SetWordPause() failed.",
                "sss/SW/memorecorder/recorder.c", 8930, 1, 1);
            ret = 7;
        } else {
            rec->seg->blockMs = blockMs;
            rec->seg->minLength = blockMs * 2 + 1;
            rec->seg->maxPause = pause;
        }
        if (ret != 0) {
            if (rec->seg != 0)
                seg_DeInit(&rec->seg);
        }
    }
    return ret;
}

static inline int sRecorder_TriggerStartCheck(struct sRecorder *rec, unsigned int type, void *msg, unsigned int size, int *start)
{
    int ret = 0;
    int voicePresent = 0;
    int aboveBg = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_TriggerStartCheck(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 8331, 1, 1);
        ret = 1;
    } else if (start == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStartCheck(): invalid parameter \"pStart\".",
            "sss/SW/memorecorder/recorder.c", 8337, 1, 1);
        ret = 1;
    } else if (*start != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStartCheck(): invalid parameter \"(*pStart)\".",
            "sss/SW/memorecorder/recorder.c", 8343, 1, 1);
        ret = 1;
    } else {
        switch (rec->recMode) {
        case 0:
            if (rec->configSet == 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_TriggerStartCheck(): currently no audio matrix mode is set.",
                    "sss/SW/memorecorder/recorder.c", 8360, 1, 1);
                ret = 7;
            } else if (StarRec_PAL_strcmp(rec->amxMode, rec->configSet) == 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_TriggerStartCheck(): currently no audio matrix mode is set.",
                    "sss/SW/memorecorder/recorder.c", 8370, 1, 1);
                ret = 7;
            } else {
                if (rec->prepared == 0) {
                    ret = sRecorder_RecordingPrepare(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_TriggerStartCheck(): sRecorder_RecordingPrepare() failed.",
                            "sss/SW/memorecorder/recorder.c", 8385, 1, 1);
                    }
                }
                if (ret == 0 && msg != 0 && size != 0) {
                    ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_TriggerStartCheck(): sRecorder_AmxMsgGetAudioFormat() failed.",
                            "sss/SW/memorecorder/recorder.c", 8398, 1, 1);
                    } else {
                        ret = sRecorder_EncoderPrepare(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): sRecorder_EncoderPrepare() failed.",
                                "sss/SW/memorecorder/recorder.c", 8410, 1, 1);
                        } else
                            *start = 1;
                    }
                }
            }
            break;
        case 1:
            if (rec->modeSwitched == 0 && type == 2 && StarRec_PAL_strcmp(rec->amxMode, rec->configSet) != 0) {
                ret = sRecorder_RecordingPrepare(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_TriggerStartCheck(): sRecorder_RecordingPrepare() failed.",
                        "sss/SW/memorecorder/recorder.c", 8445, 1, 1);
                } else
                    rec->modeSwitched = 1;
            }
            if (rec->modeSwitched == 1 && msg != 0 && size != 0) {
                ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_TriggerStartCheck(): sRecorder_AmxMsgGetAudioFormat() failed.",
                        "sss/SW/memorecorder/recorder.c", 8470, 1, 1);
                } else {
                    ret = sRecorder_EncoderPrepare(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_TriggerStartCheck(): sRecorder_EncoderPrepare() failed.",
                            "sss/SW/memorecorder/recorder.c", 8482, 1, 1);
                    } else
                        *start = 1;
                }
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            if (rec->prepared == 0) {
                if (rec->configSet != 0 && StarRec_PAL_strcmp(rec->amxMode, rec->configSet) != 0) {
                    ret = sRecorder_RecordingPrepare(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_TriggerStartCheck(): sRecorder_RecordingPrepare() failed.",
                            "sss/SW/memorecorder/recorder.c", 8525, 1, 1);
                    }
                }
            } else if (type == 2) {
                ret = sRecorder_StateSetAndTrigger(rec, REC_STOP);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_TriggerStartCheck(): sRecorder_StateSetAndTrigger() failed.",
                        "sss/SW/memorecorder/recorder.c", 8543, 1, 1);
                } else {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_TriggerStartCheck(): recording session will be aborted/stopped cause an audio "
                        "matrix mode switch occurred.", "sss/SW/memorecorder/recorder.c", 8547, 0, 0);
                }
            } else if (msg != 0 && size != 0) {
                if (rec->seg == 0) {
                    ret = sRecorder_AmxMsgGetPitchFlags(rec, type, msg, &voicePresent, &aboveBg);
                    if (ret != 0) {
                        if (ret == 3)
                            ret = 0;
                        else {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_TriggerStartCheck(): sRecorder_AmxMsgGetPitchFlags() failed.",
                                "sss/SW/memorecorder/recorder.c", 8574, 1, 1);
                        }
                    } else {
                        ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_TriggerStartCheck(): sRecorder_AmxMsgGetAudioFormat() failed.",
                                "sss/SW/memorecorder/recorder.c", 8587, 1, 1);
                        } else {
                            ret = sRecorder_EncoderPrepare(rec);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_TriggerStartCheck(): sRecorder_EncoderPrepare() failed.",
                                    "sss/SW/memorecorder/recorder.c", 8599, 1, 1);
                            } else {
                                ret = sRecorder_SegInit(rec, msg);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_TriggerStartCheck(): sRecorder_SegInit() failed.",
                                        "sss/SW/memorecorder/recorder.c", 8611, 1, 1);
                                }
                            }
                        }
                    }
                }
                if (ret == 0 && rec->seg != 0) {
                    ret = sRecorder_SegProcess(rec, type, msg, size);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_TriggerStartCheck(): sRecorder_SegProcess() failed.",
                            "sss/SW/memorecorder/recorder.c", 8627, 1, 1);
                    } else if (rec->seg->speechState == 1) {
                        *start = 1;
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStartCheck(): begin of speech detected.",
                            "sss/SW/memorecorder/recorder.c", 8639, 0, 0);
                    }
                }
            }
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStartCheck(): invalid recording mode value.",
                "sss/SW/memorecorder/recorder.c", 8652, 1, 1);
            ret = 7;
            break;
        }
    }
    return ret;
}

static inline int sRecorder_TriggerStopCheck(struct sRecorder *rec, unsigned int type, void *msg, unsigned int size, int *stop)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_TriggerStopCheck(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 8716, 1, 1);
        ret = 1;
    } else if (stop == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): invalid parameter \"pStop\".",
            "sss/SW/memorecorder/recorder.c", 8722, 1, 1);
        ret = 1;
    } else if (*stop != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): invalid parameter \"(*pStop)\".",
            "sss/SW/memorecorder/recorder.c", 8728, 1, 1);
        ret = 1;
    } else if (type == 2) {
        *stop = 1;
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_TriggerStopCheck(): recording session will be stopped cause an audio matrix mode switch "
            "occurred.", "sss/SW/memorecorder/recorder.c", 8739, 0, 0);
    } else {
        switch (rec->recMode) {
        case 0:
        case 1:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            if (msg != 0 && size != 0) {
                ret = sRecorder_SegProcess(rec, type, msg, size);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): sRecorder_SegProcess() failed.",
                        "sss/SW/memorecorder/recorder.c", 8776, 1, 1);
                } else if (rec->seg->speechState == 2) {
                    *stop = 1;
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): end of speech detected.",
                        "sss/SW/memorecorder/recorder.c", 8788, 0, 0);
                }
            }
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): invalid recording mode.",
                "sss/SW/memorecorder/recorder.c", 8799, 1, 1);
            ret = 7;
            break;
        }
    }
    return ret;
}

int sRecorder_Thread(void *param)
{
    int ret = 0;
    struct sRecorder *rec = 0;
    void *msg = 0;
    unsigned int type = 0;
    unsigned int size = 0;
    int start = 0;
    int stop = 0;

    rec = param;
    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_Thread(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c", 10121,
            1, 1);
    } else if (StarRec_PAL_SemaSignal(rec->semaThread) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): StarRec_PAL_SemaSignal() failed.",
            "sss/SW/memorecorder/recorder.c", 10130, 1, 1);
    } else {
        while (rec->state != REC_EXIT && ret == 0) {
            if (rec->amx->receiveMsgOMQ(rec->amx, &type, &msg, &size) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): fpReceiveMsgOMQ() failed.",
                    "sss/SW/memorecorder/recorder.c", 10147, 1, 1);
                ret = 7;
            } else {
                switch (rec->state) {
                case REC_IDLE:
                case REC_PAUSED:
                case REC_FINISH:
                case REC_EXIT:
                    break;
                case REC_WAIT_START:
                    if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): StarRec_PAL_MutexWait() failed.",
                            "sss/SW/memorecorder/recorder.c", 10163, 1, 1);
                        ret = 7;
                    } else {
                        ret = sRecorder_TriggerStartCheck(rec, type, msg, size, &start);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_Thread(): sRecorder_TriggerStartCheck() failed.",
                                "sss/SW/memorecorder/recorder.c", 10174, 1, 1);
                        } else if (start == 1) {
                            rec->state = REC_RECORDING;
                            ret = sRecorder_EncoderEncode(rec, &msg, size, type);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_Thread(): sRecorder_EncoderEncode() failed.",
                                    "sss/SW/memorecorder/recorder.c", 10190, 1, 1);
                            } else if (rec->startedSent == 0) {
                                ret = sRecorder_GCFSendEvent(rec, "RECORDER_STARTED");
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_Thread(): sRecorder_GCFSendEvent() failed.",
                                        "sss/SW/memorecorder/recorder.c", 10202, 1, 1);
                                } else
                                    rec->startedSent = 1;
                            }
                        }
                        if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): StarRec_PAL_MutexSignal() failed.",
                                "sss/SW/memorecorder/recorder.c", 10216, 1, 1);
                            ret = 7;
                        }
                    }
                    break;
                case REC_RECORDING:
                    if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): StarRec_PAL_MutexWait() failed.",
                            "sss/SW/memorecorder/recorder.c", 10229, 1, 1);
                        ret = 7;
                    } else {
                        ret = sRecorder_TriggerStopCheck(rec, type, msg, size, &stop);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): sRecorder_TriggerStopCheck() failed.",
                                "sss/SW/memorecorder/recorder.c", 10240, 1, 1);
                        } else {
                            ret = sRecorder_EncoderEncode(rec, &msg, size, type);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_Thread(): sRecorder_EncoderEncode() failed.",
                                    "sss/SW/memorecorder/recorder.c", 10250, 1, 1);
                            }
                        }
                        if (ret == 0 && stop == 1) {
                            if (rec->recMode == 5 && type != 2) {
                                ret = sRecorder_StateSetAndTrigger(rec, REC_WAIT_START);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_Thread(): sRecorder_StateSetAndTrigger() failed.",
                                        "sss/SW/memorecorder/recorder.c", 10273, 1, 1);
                                } else if (seg_ResetUtterance(rec->seg) != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): seg_ResetUtterance() failed.",
                                        "sss/SW/memorecorder/recorder.c", 10281, 1, 1);
                                    ret = 7;
                                }
                            } else {
                                ret = sRecorder_StateSetAndTrigger(rec, REC_STOP);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_Thread(): sRecorder_StateSetAndTrigger() failed.",
                                        "sss/SW/memorecorder/recorder.c", 10299, 1, 1);
                                }
                            }
                        }
                        if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): StarRec_PAL_MutexSignal() failed.",
                                "sss/SW/memorecorder/recorder.c", 10307, 1, 1);
                            ret = 7;
                        }
                    }
                    break;
                case REC_ABORT:
                    ret = sRecorder_RecordingAbort(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): sRecorder_RecordingAbort() failed.",
                            "sss/SW/memorecorder/recorder.c", 10322, 1, 1);
                    }
                    break;
                case REC_STOP:
                    if (rec->audio.samplesDone == 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_Thread(): recording session will be aborted cause no audio data to record "
                            "received.", "sss/SW/memorecorder/recorder.c", 10333, 0, 0);
                        ret = sRecorder_RecordingAbort(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): sRecorder_RecordingAbort() failed.",
                                "sss/SW/memorecorder/recorder.c", 10340, 1, 1);
                        }
                        if (StarRec_PAL_SemaWait(rec->semaIdle) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "Recorder_MemoAccessRequest(): StarRec_PAL_SemaSignal() failed.",
                                "sss/SW/memorecorder/recorder.c", 10346, 1, 1);
                            ret = 7;
                        }
                    } else {
                        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): StarRec_PAL_MutexWait() failed.",
                                "sss/SW/memorecorder/recorder.c", 10355, 1, 1);
                            ret = 7;
                        } else {
                            ret = sRecorder_StateSetAndTrigger(rec, REC_FINISH);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_Thread(): sRecorder_StateSetAndTrigger() failed.",
                                    "sss/SW/memorecorder/recorder.c", 10366, 1, 1);
                            } else if (StarRec_EncoderMgr_Finish(rec->encoderMgr, rec->encoderName) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_Thread(): StarRec_EncoderMgr_Finish() failed.",
                                    "sss/SW/memorecorder/recorder.c", 10374, 1, 1);
                                ret = 7;
                            }
                            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_Thread(): StarRec_PAL_MutexSignal() failed.",
                                    "sss/SW/memorecorder/recorder.c", 10382, 1, 1);
                                ret = 7;
                            }
                        }
                    }
                    break;
                default:
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): invalid state.",
                        "sss/SW/memorecorder/recorder.c", 10401, 1, 1);
                    ret = 7;
                    break;
                }
                if (msg != 0 && rec->amx->releaseMsgBuffer(rec->amx, msg) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): fpReleaseMsgBuffer() failed.",
                        "sss/SW/memorecorder/recorder.c", 10415, 1, 1);
                    ret = 7;
                }
                if (ret == 0) {
                    start = 0;
                    stop = 0;
                    msg = 0;
                    size = 0;
                    type = 0;
                }
            }
        }
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_Thread(): thread ends upon error.",
                "sss/SW/memorecorder/recorder.c", 10436, 1, 1);
        }
    }
    return 0;
}
