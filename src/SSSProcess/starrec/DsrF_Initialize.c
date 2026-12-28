/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"
#include "lexfind.h"
#include "searchtask.h"

void *memcpy(void *dest, const void *src, unsigned int n);

struct ParamName {
    char text[12];
} __attribute__((aligned(4)));

long long Tts_memory;
int DSR_initialized = 0;
char DSR_license[256] = "";
char DSR_dslk[257] = "";
int DSR_noiseReduction = 0;

long long Tts_GetMemSize(void) __asm__("FUN_080cd2bc");
const char *TtsUtil_1796(void) __asm__("FUN_080cd344");

int DsrF_Initialize(void)
{
    unsigned int ret = 0;
    int handle = -1;
    int result = -1;
    struct Dsr *dsr = 0;
    int failed = 0;

    DsrParam_InitMutex();
    DsrParam_Lock();
    if (DSR_initialized == 0) {
        const char *license;
        int k;

        for (k = 0; k < 64; k++)
            DSR_handles[k] = 0;
        failed = 1;
        Tts_memory = Tts_GetMemSize();
        license = TtsUtil_1796();
        if ((unsigned int)StarRec_PAL_strlen(license) < 256) {
            StarRec_PAL_strcpy(DSR_license, license);
            failed = 0;
            DSR_initialized = 1;
        }
    }
    if (!failed) {
        int i;

        for (i = 0; i < 64; i++) {
            if (DSR_handles[i] == 0) {
                dsr = internStarRec_PAL_calloc(1, sizeof(struct Dsr));
                if (dsr != 0) {
                    handle = i;
                    dsr->state = 1;
                    dsr->message[0] = 0;
                    DSR_handles[i] = dsr;
                    dsr->wildcard = 0;
                    StarRecSession_Close(dsr);
                }
                break;
            }
        }
    }
    if (handle != -1) {
        struct DsrConfig *config = internStarRec_PAL_calloc(sizeof(struct DsrConfig), 1);
        struct Rps **param = &dsr->param;

        dsr->config = config;
        if (config != 0) {
            int error = 0;
            unsigned int type = 0x10000001;
            const char *empty = "";
            char *(*copy)(char *, const char *) = StarRec_PAL_strcpy;
            int *pitch;
            int *scale;

            config->baseDir[0] = 0;
            config->basicConfig[0] = 0;
            config->appConfig[0] = 0;
            StarRec_PAL_strcpy(config->recMode, "continuous");
            config->continuous = DsrParam_ParseContinuous(config->recMode);
            config->f1032 = 0;
            config->subset = 0;
            StarRec_PAL_strcpy(config->primarySignal, empty);
            StarRec_PAL_strcpy(config->referenceSignal, empty);
            StarRec_PAL_strcpy(config->clearedSignal, empty);
            config->wordPause = 500;
            config->maxWordLen = 6000;
            config->sensitivity = 5;
            config->confirmSpeech = 0;
            config->recordPrompt = 0;
            config->model = -1;
            config->modelType = -1;
            config->loopMode = -1;
            config->spelledParts = 0;
            config->spelledCased = 0;
            config->spelledDigits = 0;
            config->maxUtteranceLen = 0;
            config->initialTimeout = 0;
            config->keepVoice = 0;
            config->keepText = 0;
            config->garbageFilter = 1;
            config->loopThreshold = 600;
            config->call = 0;
            config->arg = 0;
            config->input = 0;
            config->last = 0;
            config->echoCancel = 0;
            config->sampleRate = 0;
            config->parserString[0] = 0;
            config->nbest = 10;
            config->parserTest = 0;
            config->parserAmbiguity = 0;
            config->f2192 = 0;
            config->f2196 = 0;
            config->f2200 = 0;
            config->maxAlternatives = 0;
            config->f2228 = -1;
            config->maxFrames = 20000;
            config->recordVqv = 0;
            config->processVqv = 0;
            config->ipa = 0;
            StarRec_PAL_strcpy(config->noiseReduction, "default");
            StarRec_PAL_strcpy(config->text, empty);
            StarRec_PAL_strcpy(config->license, DSR_license);
            StarRec_PAL_strcpy(config->currentLicense, "@  !@");
            config->sloppyReject = 0;
            config->simUtteranceLimit = 200;
            config->utteranceLimit = 500;
            config->listEnrollment = 1;
            config->nbestAlternatives = 3;
            while (error == 0) {
                error = RPS_Alloc(param);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrI_Info", 1, 0x20000001,
                    "StarRec(TM) DSR 4.1.16.0 2222222221222222211 (Date: " DSR_DATE " ; Time: " DSR_TIME ")");
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrH_Dslk", 2, 0x50000001, DSR_dslk);
                if (error != 0)
                    break;
                config->resetAcoustic = 0;
                error = RPS_declareParameter(*param, "DsrP_ResetAcoustic", 528, 0x50000004, &config->resetAcoustic);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_BaseDir", 256, 0x1, config->baseDir);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_BasicCfgFn", 257, 0x1, config->basicConfig);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_AppCfgFn", 258, 0x1, config->appConfig);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_License", 3, 0x1, config->license);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecMode", 259, 0x1, config->recMode);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, 0, 260, 0x10000002, &config->continuous);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, 0, 8192, 0x100, 0);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_Subset", 261, 0x7, &config->subset);
                if (error != 0)
                    break;
                error = Rps_SetText(*param, 261, empty);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, 0, 262, 0x40000000, 0);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_WordPause", 267, 0x2, &config->wordPause);
                if (error != 0)
                    break;
                config->phraseProlong = 250;
                error = RPS_declareParameter(*param, "DsrP_PhraseProlong", 294, 0x2, &config->phraseProlong);
                if (error != 0)
                    break;
                config->phrasePause = 0;
                error = RPS_declareParameter(*param, "DsrP_PhrasePause", 278, 0x2, &config->phrasePause);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_MaxWordLen", 269, 0x2, &config->maxWordLen);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecordPrompt", 270, 0x4, &config->recordPrompt);
                if (error != 0)
                    break;
                config->recordUtterance = 0;
                error = RPS_declareParameter(*param, "DsrP_RecordUtterance", -1, 0x10000004, &config->recordUtterance);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_Sensitivity", 268, 0x2, &config->sensitivity);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_ConfirmSpeech", 279, 0x4, &config->confirmSpeech);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_EchoCancel", 271, 0x4, &config->echoCancel);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_NoiseRed", -1, 0x10000004, &DSR_noiseReduction);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_NoiseReduction", 281, 0x1, config->noiseReduction);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecSampFreq", 513, 0x30000002, &config->sampleRate);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, 0, 514, 0x30000002, &config->sampleRate);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_GarbageFilter", 272, 0x4, &config->garbageFilter);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_EnrolSpelledParts", 282, 0x4, &config->spelledParts);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_EnrolSpelledCased", 289, 0x4, &config->spelledCased);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_EnrolSpelledDigits", 290, 0x4, &config->spelledDigits);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecordPrimarySignal", 273, 0x1, config->primarySignal);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecordReferenceSignal", 274, 0x1, config->referenceSignal);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecordClearedSignal", 275, 0x1, config->clearedSignal);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_MaxUtteranceLen", 264, 0x2, &config->maxUtteranceLen);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_InitialTimeout", 263, 0x2, &config->initialTimeout);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_KeepVoiceEnrollment", 265, 0x4, &config->keepVoice);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_KeepTextEnrollment", 266, 0x4, &config->keepText);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_IpaTranscription", 280, 0x10000004, &config->ipa);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "ParserTest", -1, 0x10000004, &config->parserTest);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "ParserAmbiguity", -1, 0x10000004, &config->parserAmbiguity);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "ParserString", -1, type, config->parserString);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_NBest", 276, 0x2, &config->nbest);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_MaxAlternatives", -1, 0x2, &config->maxAlternatives);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_MaxFrames", 30002, 0x10000002, &config->maxFrames);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_RecordVQV", 30000, 0x10000002, &config->recordVqv);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_ProcessVQV", 30001, 0x10000002, &config->processVqv);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_SpellLoopMode", 30005, 0x10000002, &config->loopMode);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_SpellLoopThreshold", 30006, 0x10000002,
                    &config->loopThreshold);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, 0, 1024, 0x50000000, 0);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_SloppyEnrollReject", 283, 0x4, &config->sloppyReject);
                if (error != 0)
                    break;
                pitch = &config->computePitch;
                *pitch = 0;
                error = RPS_declareParameter(*param, "DsrP_ComputePitch", 287, 0x10000008, pitch);
                if (error != 0)
                    break;
                config->startDelay = 7;
                error = RPS_declareParameter(*param, "DsrP_StartRecogDelay", 288, 0x2, &config->startDelay);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_UtteranceLimit", 284, 0x10000002, &config->utteranceLimit);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_SimUtteranceLimit", 285, 0x10000002,
                    &config->simUtteranceLimit);
                if (error != 0)
                    break;
                config->disableAdaptation = 0;
                error = RPS_declareParameter(*param, "DsrP_DisableSpeakerAdaption", 291, 0x4,
                    &config->disableAdaptation);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_ListEnrollment", 30007, 0x10000002, &config->listEnrollment);
                if (error != 0)
                    break;
                error = RPS_declareParameter(*param, "DsrP_NBestPsphAltern", 30008, 0x10000002,
                    &config->nbestAlternatives);
                if (error != 0)
                    break;
                copy(config->encoding, "SAMPA");
                error = RPS_declareParameter(*param, "DsrP_PhoneticEncoding", 527, type, config->encoding);
                if (error != 0)
                    break;
                copy(config->ignoreStrings, empty);
                error = RPS_declareParameter(*param, "DsrP_Ortho4G2PIgnoreStrings", 530, type, config->ignoreStrings);
                if (error != 0)
                    break;
                copy(config->g2pConfig, empty);
                error = RPS_declareParameter(*param, "DsrP_G2PConfigFile", 30023, type, config->g2pConfig);
                if (error != 0)
                    break;
                copy(config->g2pLog, "DsrG2PLog.txt");
                error = RPS_declareParameter(*param, "DsrP_G2PLogFile", 30021, type, config->g2pLog);
                if (error != 0)
                    break;
                config->g2pLogLevel = 0;
                error = RPS_declareParameter(*param, "DsrP_G2PLogLevel", 30020, 0x10000002, &config->g2pLogLevel);
                if (error != 0)
                    break;
                config->g2pNoEnroll = 0;
                error = RPS_declareParameter(*param, "DsrP_G2PNoEnroll", 30022, 0x10000002, &config->g2pNoEnroll);
                if (error != 0)
                    break;
                config->g2pMaxAlternatives = 6;
                error = RPS_declareParameter(*param, "DsrP_G2PMaxPhonAlts", 30024, 0x10000002,
                    &config->g2pMaxAlternatives);
                if (error != 0)
                    break;
                copy(config->g2pLanguage, "ru_RU");
                error = RPS_declareParameter(*param, "DsrP_G2pSpecialLang", 310, type, config->g2pLanguage);
                if (error != 0)
                    break;
                config->language[0] = 0;
                error = RPS_declareParameter(*param, "DsrP_Language", 525, 0x20000001, config->language);
                if (error != 0)
                    break;
                copy(config->grammarFont, empty);
                error = RPS_declareParameter(*param, "DsrP_GrammarFont", 529, 0x30000001, config->grammarFont);
                if (error != 0)
                    break;
                scale = &config->volumeScale;
                *scale = 4109;
                error = RPS_declareParameter(*param, "DsrP_PromptVolumeScale", 526, 0x10000002, scale);
                if (error != 0)
                    break;
                config->trainingResult = 0;
                error = RPS_declareParameter(*param, "DsrP_GenerateVETrainingResult", 292, 0x8,
                    &config->trainingResult);
                if (error != 0)
                    break;
                config->pruningThreshold = 0;
                error = RPS_declareParameter(*param, "DsrP_ViterbiPruningThreshold", 293, 0x10000002,
                    &config->pruningThreshold);
                if (error != 0)
                    break;
                config->extendSegmentation = 0;
                error = RPS_declareParameter(*param, "DsrP_ExtendSegmentation", 295, 0x2, &config->extendSegmentation);
                if (error != 0)
                    break;
                config->forceSegmentation = 0;
                error = RPS_declareParameter(*param, "DsrP_ForceSegmentationFlag", 296, 0x2,
                    &config->forceSegmentation);
                if (error != 0)
                    break;
                config->cleanSubset = 1;
                error = RPS_declareParameter(*param, "DsrP_DoCleanSubsetAfterRecog", 304, 0x10000004,
                    &config->cleanSubset);
                if (error != 0)
                    break;
                config->readAtOnce = 0;
                error = RPS_declareParameter(*param, "DsrP_ReadCfgAtOnce", 297, 0x4, &config->readAtOnce);
                break;
            }
            {
                int events[8] = { 1025, 512, 523, 517, 515, 516, 518, 519 };
                int texts[5] = { 520, 521, 522, 524, 286 };
                int i;

                for (i = 0; i < 8 && error == 0; i++)
                    error = RPS_declareParameter(*param, 0, events[i], 0x30000100, 0);
                for (i = 0; i < 5 && error == 0; i++)
                    error = RPS_declareParameter(*param, 0, texts[i], 0x30000101, config->text);
                if (error == 0)
                    ret = Srec_Create(&dsr->srec);
                if (error == 0 && ret == 0) {
                    int k;

                    for (k = 0; k < 32 && error == 0; k++) {
                        struct ParamName name = { "DsrP_UDP_00" };
                        int id = k + 0x2001;

                        int2dezstr(k, name.text + 9 + (k < 10));
                        error = RPS_declareParameter(*param, name.text, id, 0x10000007,
                                                     &dsr->srec->find->slots[k]);
                        if (error == 0)
                            error = Rps_SetText(*param, id, empty);
                    }
                    if (error == 0)
                        error = RPS_declareParameter(*param, 0, 277, 0x10000102, &config->f2228);
                }
                if (ret == 0) {
                    if (error == 0) {
                        error = DsrLists_Create(dsr, config->nbest, 100, 1);
                        if (error == 0) {
                            ret = SearchTask_Create(&dsr->search, config->nbest);
                            if (ret == 0) {
                                dsr->mutex = StarRecMutex_CreateIn(dsr->mutexData, 256);
                                if (dsr->mutex == 0)
                                    ret = 9;
                                if (ret == 0)
                                    result = handle;
                            }
                        }
                    }
                }
            }
        }
    }
    DsrParam_Unlock();
    if (result == -1 && handle != -1)
        DsrF_FreeBuffers(handle);
    return result;
}
