/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

const char dsr_noSubset[] = ": no subset named ";

int SearchTask_Clear(void *task) __asm__("FUN_080b21b0");
int SearchTask_MarkRecords(void *task, int count, const int *records) __asm__("FUN_080b2328");

static inline void Srec_SetEnrollment(struct Srec *srec, struct Decoder *decoder, int enroll)
{
    int value = decoder->rules[decoder->silence];

    if (enroll) {
        if (value < 0) {
            decoder->rules[decoder->silence] = ~value;
            decoder->f300 = decoder->useRules = 1;
            srec->flags |= 1;
        }
    } else {
        if (value >= 0) {
            decoder->rules[decoder->silence] = ~value;
            decoder->f300 = decoder->useRules = 0;
            srec->flags |= 1;
        }
    }
}

int DsrF_StartRecog(int handle)
{
    int mode;
    int store;
    int enroll;
    struct Srec *srec;
    struct DsrConfig *config;
    int frames;
    unsigned int recordVqv;
    int flags;
    int err;
    int i;
    int ret = DsrF_CheckState(handle, 4, 14, 11, 13, DSR_END_STATES);

    if (ret != 0)
        return ret;
    if (DsrF_CheckLicense((void *)DSR_handles[handle]->memory, DSR_handles[handle]->message, 513, 1, 0, 0) != 0) {
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    srec = DSR_handles[handle]->srec;
    srec->phon->frames.garbageFilter = DSR_handles[handle]->config->garbageFilter;
    enroll = 0;
    if (DSR_handles[handle]->state == 14 || DSR_handles[handle]->state == 11 || DSR_handles[handle]->state == 13)
        enroll = 1;
    Srec_SetEnrollment(srec, DSR_handles[handle]->srec->phon->decoder, enroll);
    if (enroll)
        store = DSR_handles[handle]->config->recordPrompt;
    else
        store = 0;
    if (DSR_handles[handle]->config->recordUtterance != 0)
        store = 1;
    if (DSR_handles[handle]->config->input != 0) {
        mode = 0;
    } else if (StarRec_PAL_strcmp(DSR_handles[handle]->config->recMode, "off") == 0) {
        mode = 0;
    } else if (enroll) {
        mode = 3;
        if (DSR_handles[handle]->config->modelType == -1)
            DSR_handles[handle]->config->modelType = 5;
    } else if (StarRec_PAL_strcmp(DSR_handles[handle]->config->recMode, "continuous") == 0) {
        mode = 2;
    } else {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter value in grammar mode 'DsrP_RecMode' = ");
        StarRec_PAL_strcat(DSR_handles[handle]->message, DSR_handles[handle]->config->recMode);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 16;
    }
    if (DSR_handles[handle]->config->wordPause < 330 || DSR_handles[handle]->config->wordPause > 5000) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_WordPause'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 18;
    }
    if (DSR_handles[handle]->config->phrasePause > 5000) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_PhrasePause'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    if (DSR_handles[handle]->config->phraseProlong > 5000) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_PhraseProlong'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    frames = DSR_handles[handle]->config->maxFrames;
    if (frames < 1000 || frames > 20000) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_MaxFrames'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    frames /= 10;
    Srec_SetMaxFrames(srec, frames);
    if (DSR_handles[handle]->config->maxUtteranceLen < 0 || DSR_handles[handle]->config->maxUtteranceLen > frames * 10) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_MaxUtteranceLen'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    if (DSR_handles[handle]->config->maxWordLen <= 0 || DSR_handles[handle]->config->maxWordLen > frames * 10) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_MaxWordLen'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    if (DSR_handles[handle]->config->initialTimeout < 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_InitialTimeout'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    if (DSR_handles[handle]->config->sensitivity > 9) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_Sensitivity'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    Srec_SetF1060(srec, DSR_handles[handle]->config->sensitivity);
    if (DSR_handles[handle]->config->nbest < 3 || DSR_handles[handle]->config->nbest > 200) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_NBest'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    Srec_SetStateCount(srec, DSR_handles[handle]->config->nbest);
    DSR_handles[handle]->srec->phon->maxAlternatives = DSR_handles[handle]->config->maxAlternatives;
    recordVqv = DSR_handles[handle]->config->recordVqv;
    if (enroll)
        recordVqv = 2;
    if (recordVqv > 2) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_RecordVQV'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 5;
    }
    flags = Srec_GetDataTypes(srec);
    switch (DSR_handles[handle]->config->processVqv) {
    case 0:
        flags &= ~0x140;
        break;
    case 1:
        if (recordVqv != 0)
            goto vqvError;
        flags |= 0x40;
        break;
    case 2:
        if (recordVqv != 0) {
        vqvError:
            if (enroll)
                StarRec_PAL_strcpy(DSR_handles[handle]->message,
                    "invalid parameter 'DsrP_ProcessVQV' because VoiceEnrollments cannot be trained from recorded "
                    "data");
            else
                StarRec_PAL_strcpy(DSR_handles[handle]->message,
                    "invalid parameter 'DsrP_ProcessVQV' because 'DsrP_RecordVQV' is already set to ON");
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            return 5;
        }
        flags |= 0x100;
        break;
    default:
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_ProcessVQV'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 5;
    }
    Srec_SetDataTypes(srec, flags);
    Srec_SetF4908(srec, DSR_handles[handle]->config->forceSegmentation);
    Srec_SetSearchRange(srec, DSR_handles[handle]->config->phrasePause, DSR_handles[handle]->config->phraseProlong);
    if (Srec_SetListEnrollment(srec, DSR_handles[handle]->config->listEnrollment) == 0) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_ListEnrollment'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    DSR_handles[handle]->test.ready = 0;
    if (DSR_handles[handle]->config->startDelay > 200) {
        StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter range 'DsrP_StartRecogDelay'");
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return 21;
    }
    config = DSR_handles[handle]->config;
    err = Srec_Start(srec, mode, config->subset, config->wordPause,
                     config->maxWordLen, store, DSR_handles[handle]->config->maxUtteranceLen,
                     DSR_handles[handle]->config->initialTimeout, recordVqv, config->utteranceLimit,
                     config->simUtteranceLimit, config->sloppyReject,
                     config->startDelay, config->trainingResult,
                     config->pruningThreshold, config->extendSegmentation);
    if (err != 0) {
        int code;

        switch (err) {
        case 0xcd81:
        case 0xcd82:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parameter in grammar mode 'DsrP_Subset'");
            if ((unsigned)(StarRec_PAL_strlen(DSR_handles[handle]->message) + StarRec_PAL_strlen(dsr_noSubset)
                + StarRec_PAL_strlen(DSR_handles[handle]->config->subset)) <= 512)
                StarRec_PAL_strcat(StarRec_PAL_strcat(DSR_handles[handle]->message, dsr_noSubset),
                                   DSR_handles[handle]->config->subset);
            code = 17;
            break;
        case 0xcd10:
        case 0xce10:
        case 0xc510:
        case 0xcc10:
        case 0x10:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: not enough memory");
            code = 9;
            break;
        case 0xce86:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error: too many utterances");
            code = 58;
            break;
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "fatal error starting recognizer");
            code = 21;
            break;
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
        return code;
    }
    if (srec->modelParams->grammar != 0) {
        if (SearchTask_Clear(DSR_handles[handle]->search) != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error reseting parser");
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            return 21;
        }
        if (DSR_handles[handle]->trees != 0) {
            for (i = DSR_handles[handle]->lists->count - 1; i >= 0; i--)
                DsrTree_Free(&DSR_handles[handle]->trees[i]);
        }
        err = SearchTask_MarkRecords(DSR_handles[handle]->search, srec->phon->decoder->nactive, srec->phon->decoder->active);
        if (err != 0) {
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "error activating public rules");
            DsrParam_MutexSignal(DSR_handles[handle]->mutex);
            if (err == 0xc610)
                return 9;
            return 21;
        }
    }
    DSR_handles[handle]->config->last = 0;
    if (DSR_handles[handle]->config->parserTest != 0) {
        DSR_handles[handle]->state = 4;
        DSR_handles[handle]->event.type = 2;
    } else if (!enroll && DSR_handles[handle]->state == 4) {
        DSR_handles[handle]->state = 5;
    } else if (DSR_handles[handle]->state == 14) {
        DSR_handles[handle]->state = 10;
    } else if (DSR_handles[handle]->state == 11 || DSR_handles[handle]->state == 13) {
        DSR_handles[handle]->state = 12;
    }
    DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    return 0;
}
