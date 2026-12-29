/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

const char dsr_noSubset[] = ": no subset named ";
struct DsrConfig {
    char f0[771];
    char recMode[265];
    int wordPause;
    unsigned int phrasePause;
    unsigned int phraseProlong;
    int store;
    int storeAlways;
    int maxWordLen;
    unsigned int sensitivity;
    int f1064[3];
    char *subset;
    int f1080[193];
    int frameTime;
    int f1856[3];
    int maxUtteranceLen;
    int initialTimeout;
    int f1876[3];
    int continuousPause;
    int f1892[4];
    int grammarMode;
    int f1912;
    int started;
    int f1920[66];
    int recording;
    int f2188[4];
    int nbest;
    int f2208;
    int maxFrames;
    unsigned int recordVqv;
    int processVqv;
    int f2224[259];
    int f3260;
    int f3264;
    int f3268;
    int f3272[2];
    unsigned int startDelay;
    int f3284;
    int listEnrollment;
    int f3292[401];
    int f4896;
    int f4900;
    int f4904;
    int f4908;
};

struct DsrModels {
    int f0[54];
    int nrecords;
    const int *records;
    int current;
    int f228;
    int *entries;
    int f236[2];
    int enroll;
    int f248[13];
    int f300;
};

struct DsrPhon {
    int f0[11];
    struct DsrModels *models;
    int f48[1130];
    int frameTime;
    int f4572[3];
    int f4584;
};

struct DsrSrec {
    void *params;
    struct {
        int f0[12];
        int hasRules;
    } *modelParams;
    int f8[60];
    struct DsrPhon *phon;
    int f252[4];
    int flags;
};

struct DsrRecog {
    int state;
    char message[516];
    int memory;
    struct DsrConfig *config;
    struct DsrSrec *srec;
    int f532[100];
    short stop;
    short f934;
    int f936[6];
    int *lists;
    int f964[24];
    void *search;
    struct DsrTree **trees;
    void *mutex;
    int f1072[64];
    int f1328;
};

extern struct DsrRecog *recogHandles[] __asm__("DSR_handles");

int DsrF_CheckLicense(int memory, char *text, int size, unsigned int kind, void *speaker, void *model) __asm__("FUN_080aae50");
int SearchTask_Clear(void *task) __asm__("FUN_080b21b0");
int SearchTask_MarkRecords(void *task, int count, const int *records) __asm__("FUN_080b2328");
void DsrTree_Free(struct DsrTree **tree) __asm__("FUN_080abad8");
int Srec_Start(void *srec, int mode, const char *grammar, int wordPause, int trainingTime, int store, int maxTime,
               int timeout, int adapt, int f532, int f536, int f540, int skip, int f1196, int wildcard, int f1596) __asm__("FUN_080b5f54");
void Srec_SetF1060(void *srec, int value) __asm__("FUN_080c01b8");
void Srec_SetSearchRange(void *srec, int from, int to) __asm__("FUN_080c02a0");
void Srec_SetF4908(void *srec, int value) __asm__("FUN_080c032c");
void Srec_SetStateCount(void *srec, int value) __asm__("FUN_080c10bc");
void Srec_SetMaxFrames(void *srec, int value) __asm__("FUN_080c10e0");
void Srec_SetDataTypes(void *srec, int value) __asm__("FUN_080c1104");
int Srec_GetDataTypes(void *srec) __asm__("FUN_080c1128");
int Srec_SetListEnrollment(void *srec, int value) __asm__("FUN_080c12f8");
int DsrF_StartRecog(int handle) __asm__("FUN_080ad090");

static inline void Srec_SetEnrollment(struct DsrSrec *srec, struct DsrModels *models, int enroll)
{
    int value = models->entries[models->current];

    if (enroll) {
        if (value < 0) {
            models->entries[models->current] = ~value;
            models->f300 = models->enroll = 1;
            srec->flags |= 1;
        }
    } else {
        if (value >= 0) {
            models->entries[models->current] = ~value;
            models->f300 = models->enroll = 0;
            srec->flags |= 1;
        }
    }
}

int DsrF_StartRecog(int handle)
{
    int mode;
    int store;
    int enroll;
    struct DsrSrec *srec;
    struct DsrConfig *config;
    int frames;
    unsigned int recordVqv;
    int flags;
    int err;
    int i;
    int ret = DsrF_CheckState(handle, 4, 14, 11, 13, DSR_END_STATES);

    if (ret != 0)
        return ret;
    if (DsrF_CheckLicense(recogHandles[handle]->memory, recogHandles[handle]->message, 513, 1, 0, 0) != 0) {
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    srec = recogHandles[handle]->srec;
    srec->phon->frameTime = recogHandles[handle]->config->frameTime;
    enroll = 0;
    if (recogHandles[handle]->state == 14 || recogHandles[handle]->state == 11 || recogHandles[handle]->state == 13)
        enroll = 1;
    Srec_SetEnrollment(srec, recogHandles[handle]->srec->phon->models, enroll);
    if (enroll)
        store = recogHandles[handle]->config->store;
    else
        store = 0;
    if (recogHandles[handle]->config->storeAlways != 0)
        store = 1;
    if (recogHandles[handle]->config->grammarMode != 0) {
        mode = 0;
    } else if (StarRec_PAL_strcmp(recogHandles[handle]->config->recMode, "off") == 0) {
        mode = 0;
    } else if (enroll) {
        mode = 3;
        if (recogHandles[handle]->config->continuousPause == -1)
            recogHandles[handle]->config->continuousPause = 5;
    } else if (StarRec_PAL_strcmp(recogHandles[handle]->config->recMode, "continuous") == 0) {
        mode = 2;
    } else {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter value in grammar mode 'DsrP_RecMode' = ");
        StarRec_PAL_strcat(recogHandles[handle]->message, recogHandles[handle]->config->recMode);
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 16;
    }
    if (recogHandles[handle]->config->wordPause < 330 || recogHandles[handle]->config->wordPause > 5000) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_WordPause'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 18;
    }
    if (recogHandles[handle]->config->phrasePause > 5000) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_PhrasePause'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    if (recogHandles[handle]->config->phraseProlong > 5000) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_PhraseProlong'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    frames = recogHandles[handle]->config->maxFrames;
    if (frames < 1000 || frames > 20000) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_MaxFrames'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    frames /= 10;
    Srec_SetMaxFrames(srec, frames);
    if (recogHandles[handle]->config->maxUtteranceLen < 0 || recogHandles[handle]->config->maxUtteranceLen > frames * 10) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_MaxUtteranceLen'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    if (recogHandles[handle]->config->maxWordLen <= 0 || recogHandles[handle]->config->maxWordLen > frames * 10) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_MaxWordLen'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    if (recogHandles[handle]->config->initialTimeout < 0) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_InitialTimeout'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    if (recogHandles[handle]->config->sensitivity > 9) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_Sensitivity'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    Srec_SetF1060(srec, recogHandles[handle]->config->sensitivity);
    if (recogHandles[handle]->config->nbest < 3 || recogHandles[handle]->config->nbest > 200) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_NBest'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    Srec_SetStateCount(srec, recogHandles[handle]->config->nbest);
    recogHandles[handle]->srec->phon->f4584 = recogHandles[handle]->config->f2208;
    recordVqv = recogHandles[handle]->config->recordVqv;
    if (enroll)
        recordVqv = 2;
    if (recordVqv > 2) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_RecordVQV'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 5;
    }
    flags = Srec_GetDataTypes(srec);
    switch (recogHandles[handle]->config->processVqv) {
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
                StarRec_PAL_strcpy(recogHandles[handle]->message,
                    "invalid parameter 'DsrP_ProcessVQV' because VoiceEnrollments cannot be trained from recorded "
                    "data");
            else
                StarRec_PAL_strcpy(recogHandles[handle]->message,
                    "invalid parameter 'DsrP_ProcessVQV' because 'DsrP_RecordVQV' is already set to ON");
            DsrParam_MutexSignal(recogHandles[handle]->mutex);
            return 5;
        }
        flags |= 0x100;
        break;
    default:
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_ProcessVQV'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 5;
    }
    Srec_SetDataTypes(srec, flags);
    Srec_SetF4908(srec, recogHandles[handle]->config->f4908);
    Srec_SetSearchRange(srec, recogHandles[handle]->config->phrasePause, recogHandles[handle]->config->phraseProlong);
    if (Srec_SetListEnrollment(srec, recogHandles[handle]->config->listEnrollment) == 0) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_ListEnrollment'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    recogHandles[handle]->f1328 = 0;
    if (recogHandles[handle]->config->startDelay > 200) {
        StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter range 'DsrP_StartRecogDelay'");
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return 21;
    }
    config = recogHandles[handle]->config;
    err = Srec_Start(srec, mode, config->subset, config->wordPause,
                     config->maxWordLen, store, recogHandles[handle]->config->maxUtteranceLen,
                     recogHandles[handle]->config->initialTimeout, recordVqv, config->f3260,
                     config->f3264, config->f3268,
                     config->startDelay, config->f4896,
                     config->f4900, config->f4904);
    if (err != 0) {
        int code;

        switch (err) {
        case 0xcd81:
        case 0xcd82:
            StarRec_PAL_strcpy(recogHandles[handle]->message, "invalid parameter in grammar mode 'DsrP_Subset'");
            if ((unsigned)(StarRec_PAL_strlen(recogHandles[handle]->message) + StarRec_PAL_strlen(dsr_noSubset)
                + StarRec_PAL_strlen(recogHandles[handle]->config->subset)) <= 512)
                StarRec_PAL_strcat(StarRec_PAL_strcat(recogHandles[handle]->message, dsr_noSubset),
                                   recogHandles[handle]->config->subset);
            code = 17;
            break;
        case 0xcd10:
        case 0xce10:
        case 0xc510:
        case 0xcc10:
        case 0x10:
            StarRec_PAL_strcpy(recogHandles[handle]->message, "error: not enough memory");
            code = 9;
            break;
        case 0xce86:
            StarRec_PAL_strcpy(recogHandles[handle]->message, "error: too many utterances");
            code = 58;
            break;
        default:
            StarRec_PAL_strcpy(recogHandles[handle]->message, "fatal error starting recognizer");
            code = 21;
            break;
        }
        DsrParam_MutexSignal(recogHandles[handle]->mutex);
        return code;
    }
    if (srec->modelParams->hasRules != 0) {
        if (SearchTask_Clear(recogHandles[handle]->search) != 0) {
            StarRec_PAL_strcpy(recogHandles[handle]->message, "error reseting parser");
            DsrParam_MutexSignal(recogHandles[handle]->mutex);
            return 21;
        }
        if (recogHandles[handle]->trees != 0) {
            for (i = *recogHandles[handle]->lists - 1; i >= 0; i--)
                DsrTree_Free(&recogHandles[handle]->trees[i]);
        }
        err = SearchTask_MarkRecords(recogHandles[handle]->search, srec->phon->models->nrecords, srec->phon->models->records);
        if (err != 0) {
            StarRec_PAL_strcpy(recogHandles[handle]->message, "error activating public rules");
            DsrParam_MutexSignal(recogHandles[handle]->mutex);
            if (err == 0xc610)
                return 9;
            return 21;
        }
    }
    recogHandles[handle]->config->started = 0;
    if (recogHandles[handle]->config->recording != 0) {
        recogHandles[handle]->state = 4;
        recogHandles[handle]->stop = 2;
    } else if (!enroll && recogHandles[handle]->state == 4) {
        recogHandles[handle]->state = 5;
    } else if (recogHandles[handle]->state == 14) {
        recogHandles[handle]->state = 10;
    } else if (recogHandles[handle]->state == 11 || recogHandles[handle]->state == 13) {
        recogHandles[handle]->state = 12;
    }
    DsrParam_MutexSignal(recogHandles[handle]->mutex);
    return 0;
}
