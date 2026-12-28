/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int ConfigMgr_GetValueIntegerElemDef(void *mgr, const char *section, const char *key, int elem, int min, int max,
                                     int def, int *value);
int StarRec_LL_init(void **list);
void StarRec_PAL_srand(unsigned int seed);
int CDispatcher_GetSvcCompHandle(void *cdispatcher, const char *name, void **handle);
int CDispatcher_GetSvcConfig(void *d, const char *svc, const char *key, struct GCFFv **fv);
int prompterExtractOTDFileNamePath(struct PromptInst *inst, const char *config, dynstring_t **name, dynstring_t **path)
    __asm__("FUN_0805433c");
int prompterLoadOTD(struct PromptInst *inst, const char *fileName, const char *filePath) __asm__("FUN_08057904");

int prompterInitConceptPrompting(struct PromptComp *comp, struct PromptInst *inst, void *configMgr)
    __asm__("FUN_080584cc");

int prompterInitConceptPrompting(struct PromptComp *comp, struct PromptInst *inst, void *configMgr)
{
    int delayTime = 0;
    int scrapTime = 0;
    int ret = 1;
    int err = 0;

    if (comp == 0) {
        ret = 6;
    } else if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (comp->params == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterInitConceptPrompting: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
        ret = 6;
    } else if (comp->params->svcName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterInitConceptPrompting: Invalid parameter pPromptCompHdl->pPrompterCompParams->svcName !");
        ret = 6;
    } else if (inst == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterInitConceptPrompting: Invalid parameter pPromptInstHdl !");
        ret = 6;
    } else if (configMgr == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitConceptPrompting: Invalid parameter pConfigMgr !");
        ret = 6;
    } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->params->svcName, "Prompter_MarkerEventDelayTime", 0, 0,
        10000, 0,
                                                &delayTime)
               != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterInitConceptPrompting: ConfigMgr_GetValueIntegerElemDef() failed !");
        ret = 9;
    } else {
        if (delayTime > 0) {
            unsigned int num = (unsigned int)delayTime * inst->f188 * 2;
            inst->f196 = (num / inst->f184) / 1000;
            if ((num / 1000) % inst->f184 != 0)
                inst->f196++;
        } else {
            inst->f196 = 0;
        }
        if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->params->svcName, "Prompter_TTSOutputScrapTime", 0, 0,
            1000, 0, &scrapTime)
            != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterInitConceptPrompting: ConfigMgr_GetValueIntegerElemDef() PROMPTER_KEY_TTS_OUTPUT_SCRAP_TIME "
                "failed !");
            ret = 9;
        } else {
            if (scrapTime > 0)
                inst->f204 = scrapTime;
            else
                inst->f204 = 0;
            err = StarRec_LL_init(&inst->markers);
            if (err != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitConceptPrompting: StarRec_LL_init() failed !");
                ret = 9;
            } else if (StarRec_PAL_MutexInit(&inst->markerDelayMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitConceptPrompting: StarRec_PAL_MutexInit() failed !");
                ret = 9;
            } else if (StarRec_PAL_MutexInit(&inst->userlevelMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitConceptPrompting: StarRec_PAL_MutexInit() pUserlevelMutex failed !");
                ret = 9;
            } else {
                inst->userlevel = 0;
                inst->params = comp->params;
                inst->f16 = (int)comp->decoders;
                inst->f260 = 1;
                StarRec_PAL_srand(0);
                if (CDispatcher_GetSvcCompHandle(comp->cdispatcher, comp->params->f8, &inst->veRules) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterInitConceptPrompting: CDispatcher_GetSvcCompHandle() pUserlevelMutex failed !");
                    ret = 9;
                } else if (CDispatcher_GetSvcConfig(comp->cdispatcher, comp->params->svcName, "otdfile",
                                                    &inst->otdConfig)
                           != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterInitConceptPrompting: CDispatcher_GetSvcConfig() failed !");
                    ret = 9;
                } else if (inst->otdConfig == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterInitConceptPrompting: No OTD file default name entry defined !");
                    ret = 9;
                } else if (StarRec_PAL_strlen(inst->otdConfig->value) != 0) {
                    if (prompterExtractOTDFileNamePath(inst, inst->otdConfig->value, &inst->f156, &inst->f160) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterInitConceptPrompting: prompterExtractOTDFileNamePath() failed !");
                        ret = 9;
                    } else if (inst->f156 != 0 && inst->f160 != 0) {
                        ret = prompterLoadOTD(inst, inst->f156->str, inst->f160->str);
                        if (ret == 12)
                            ret = 1;
                        else if (ret != 1)
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterInitConceptPrompting: Error loading OTD file !");
                    }
                } else {
                    CDispatcher_SendInfo2Router(comp->cdispatcher,
                        "prompterInitConceptPrompting: Empty default configuration otdfile parameter");
                }
            }
        }
    }
    return ret;
}
