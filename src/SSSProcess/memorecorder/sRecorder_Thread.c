/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

extern char s_0814acec[], s_0814e1c4[], s_0814e1f8[], s_0814e230[], s_0814e260[], s_0814e298[], s_0814e2d8[],
    s_0814e318[], s_0814e360[], s_0814e3a4[], s_0814e3ec[], s_0814e424[], s_0814e468[], s_0814e4b0[],
    s_0814e528[], s_0814e570[], s_0814e5a4[], s_0814e5d4[], s_0814e60c[], s_0814e640[], s_0814e668[],
    s_0814e698[], s_0814e6d4[], s_0814e714[], s_0814e750[], s_0814e790[], s_0814e7cc[], s_0814e804[],
    s_0814e818[], s_0814e850[], s_0814e888[], s_0814e8bc[], s_0814e8fc[], s_0814e938[], s_0814e9a4[],
    s_0814e9e4[], s_0814ea1c[], s_0814ea54[], s_0814ea90[], s_0814eacc[], s_0814eb00[], s_0814eb38[],
    s_0814eb98[], s_0814ebd8[], s_0814ec10[], s_0814ec34[], s_0814ec68[];

static inline int sRecorder_SegInit(struct sRecorder *rec, void *msg)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, s_0814e570, s_0814acec, 8858, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e5a4, s_0814acec, 8864, 1, 1);
        ret = 1;
    } else if (rec->seg != 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e5d4, s_0814acec, 8873, 1, 1);
        ret = 7;
    } else if (rec->audio.numChannels == 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e60c, s_0814acec, 8882, 1, 1);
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
            CDC_ThrowMsg(rec->cdispatcher, s_0814e640, s_0814acec, 8920, 1, 1);
            ret = 7;
        } else if (seg_SetWordPause(rec->seg, count) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, s_0814e668, s_0814acec, 8930, 1, 1);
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
        CDC_ThrowMsg(0, s_0814e298, s_0814acec, 8331, 1, 1);
        ret = 1;
    } else if (start == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStartCheck(): invalid parameter \"pStart\".", s_0814acec, 8337, 1, 1);
        ret = 1;
    } else if (*start != 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e2d8, s_0814acec, 8343, 1, 1);
        ret = 1;
    } else {
        switch (rec->recMode) {
        case 0:
            if (rec->configSet == 0) {
                CDC_ThrowMsg(rec->cdispatcher, s_0814e318, s_0814acec, 8360, 1, 1);
                ret = 7;
            } else if (StarRec_PAL_strcmp(rec->amxMode, rec->configSet) == 0) {
                CDC_ThrowMsg(rec->cdispatcher, s_0814e318, s_0814acec, 8370, 1, 1);
                ret = 7;
            } else {
                if (rec->prepared == 0) {
                    ret = sRecorder_RecordingPrepare(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e360, s_0814acec, 8385, 1, 1);
                    }
                }
                if (ret == 0 && msg != 0 && size != 0) {
                    ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e3a4, s_0814acec, 8398, 1, 1);
                    } else {
                        ret = sRecorder_EncoderPrepare(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e3ec, s_0814acec, 8410, 1, 1);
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
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e360, s_0814acec, 8445, 1, 1);
                } else
                    rec->modeSwitched = 1;
            }
            if (rec->modeSwitched == 1 && msg != 0 && size != 0) {
                ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e3a4, s_0814acec, 8470, 1, 1);
                } else {
                    ret = sRecorder_EncoderPrepare(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e424, s_0814acec, 8482, 1, 1);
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
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e360, s_0814acec, 8525, 1, 1);
                    }
                }
            } else if (type == 2) {
                ret = sRecorder_StateSetAndTrigger(rec, REC_STOP);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e468, s_0814acec, 8543, 1, 1);
                } else {
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e4b0, s_0814acec, 8547, 0, 0);
                }
            } else if (msg != 0 && size != 0) {
                if (rec->seg == 0) {
                    ret = sRecorder_AmxMsgGetPitchFlags(rec, type, msg, &voicePresent, &aboveBg);
                    if (ret != 0) {
                        if (ret == 3)
                            ret = 0;
                        else {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e528, s_0814acec, 8574, 1, 1);
                        }
                    } else {
                        ret = sRecorder_AmxMsgGetAudioFormat(rec, msg);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e3a4, s_0814acec, 8587, 1, 1);
                        } else {
                            ret = sRecorder_EncoderPrepare(rec);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814e424, s_0814acec, 8599, 1, 1);
                            } else {
                                ret = sRecorder_SegInit(rec, msg);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, s_0814e698, s_0814acec, 8611, 1, 1);
                                }
                            }
                        }
                    }
                }
                if (ret == 0 && rec->seg != 0) {
                    ret = sRecorder_SegProcess(rec, type, msg, size);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e6d4, s_0814acec, 8627, 1, 1);
                    } else if (rec->seg->speechState == 1) {
                        *start = 1;
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e714, s_0814acec, 8639, 0, 0);
                    }
                }
            }
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, s_0814e750, s_0814acec, 8652, 1, 1);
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
        CDC_ThrowMsg(0, s_0814e8bc, s_0814acec, 8716, 1, 1);
        ret = 1;
    } else if (stop == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_TriggerStopCheck(): invalid parameter \"pStop\".", s_0814acec, 8722, 1, 1);
        ret = 1;
    } else if (*stop != 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e8fc, s_0814acec, 8728, 1, 1);
        ret = 1;
    } else if (type == 2) {
        *stop = 1;
        CDC_ThrowMsg(rec->cdispatcher, s_0814e938, s_0814acec, 8739, 0, 0);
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
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e9a4, s_0814acec, 8776, 1, 1);
                } else if (rec->seg->speechState == 2) {
                    *stop = 1;
                    CDC_ThrowMsg(rec->cdispatcher, s_0814e9e4, s_0814acec, 8788, 0, 0);
                }
            }
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, s_0814ea1c, s_0814acec, 8799, 1, 1);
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
        CDC_ThrowMsg(0, s_0814e1c4, s_0814acec, 10121, 1, 1);
    } else if (StarRec_PAL_SemaSignal(rec->semaThread) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, s_0814e1f8, s_0814acec, 10130, 1, 1);
    } else {
        while (rec->state != REC_EXIT && ret == 0) {
            if (rec->amx->receiveMsgOMQ(rec->amx, &type, &msg, &size) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, s_0814e230, s_0814acec, 10147, 1, 1);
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
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e260, s_0814acec, 10163, 1, 1);
                        ret = 7;
                    } else {
                        ret = sRecorder_TriggerStartCheck(rec, type, msg, size, &start);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e790, s_0814acec, 10174, 1, 1);
                        } else if (start == 1) {
                            rec->state = REC_RECORDING;
                            ret = sRecorder_EncoderEncode(rec, &msg, size, type);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814e7cc, s_0814acec, 10190, 1, 1);
                            } else if (rec->startedSent == 0) {
                                ret = sRecorder_GCFSendEvent(rec, s_0814e804);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, s_0814e818, s_0814acec, 10202, 1, 1);
                                } else
                                    rec->startedSent = 1;
                            }
                        }
                        if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e850, s_0814acec, 10216, 1, 1);
                            ret = 7;
                        }
                    }
                    break;
                case REC_RECORDING:
                    if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814e888, s_0814acec, 10229, 1, 1);
                        ret = 7;
                    } else {
                        ret = sRecorder_TriggerStopCheck(rec, type, msg, size, &stop);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814ea54, s_0814acec, 10240, 1, 1);
                        } else {
                            ret = sRecorder_EncoderEncode(rec, &msg, size, type);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814e7cc, s_0814acec, 10250, 1, 1);
                            }
                        }
                        if (ret == 0 && stop == 1) {
                            if (rec->recMode == 5 && type != 2) {
                                ret = sRecorder_StateSetAndTrigger(rec, REC_WAIT_START);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, s_0814ea90, s_0814acec, 10273, 1, 1);
                                } else if (seg_ResetUtterance(rec->seg) != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, s_0814eacc, s_0814acec, 10281, 1, 1);
                                    ret = 7;
                                }
                            } else {
                                ret = sRecorder_StateSetAndTrigger(rec, REC_STOP);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher, s_0814ea90, s_0814acec, 10299, 1, 1);
                                }
                            }
                        }
                        if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e850, s_0814acec, 10307, 1, 1);
                            ret = 7;
                        }
                    }
                    break;
                case REC_ABORT:
                    ret = sRecorder_RecordingAbort(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814eb00, s_0814acec, 10322, 1, 1);
                    }
                    break;
                case REC_STOP:
                    if (rec->audio.samplesDone == 0) {
                        CDC_ThrowMsg(rec->cdispatcher, s_0814eb38, s_0814acec, 10333, 0, 0);
                        ret = sRecorder_RecordingAbort(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814eb00, s_0814acec, 10340, 1, 1);
                        }
                        if (StarRec_PAL_SemaWait(rec->semaIdle) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814eb98, s_0814acec, 10346, 1, 1);
                            ret = 7;
                        }
                    } else {
                        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, s_0814e888, s_0814acec, 10355, 1, 1);
                            ret = 7;
                        } else {
                            ret = sRecorder_StateSetAndTrigger(rec, REC_FINISH);
                            if (ret != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814ea90, s_0814acec, 10366, 1, 1);
                            } else if (StarRec_EncoderMgr_Finish(rec->encoderMgr, rec->encoderName) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814ebd8, s_0814acec, 10374, 1, 1);
                                ret = 7;
                            }
                            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher, s_0814e850, s_0814acec, 10382, 1, 1);
                                ret = 7;
                            }
                        }
                    }
                    break;
                default:
                    CDC_ThrowMsg(rec->cdispatcher, s_0814ec10, s_0814acec, 10401, 1, 1);
                    ret = 7;
                    break;
                }
                if (msg != 0 && rec->amx->releaseMsgBuffer(rec->amx, msg) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, s_0814ec34, s_0814acec, 10415, 1, 1);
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
            CDC_ThrowMsg(rec->cdispatcher, s_0814ec68, s_0814acec, 10436, 1, 1);
        }
    }
    return 0;
}
