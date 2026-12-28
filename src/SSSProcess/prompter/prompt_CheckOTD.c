/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_InitListFV(void **list, const char *name);
int GCFStruct_AppendStringListFV(void *list, const char *value);
int GCFStruct_AppendListFV(void *list, void *fv);
int GCFStruct_FreeFV(void *fv);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int prompterCheckOTD(struct PromptInst *inst, const char *file, char **project, char **cpd, char **language,
                     char **country, const char *checkPrompts) __asm__("FUN_0805a1a0");

static inline int prompterSendCheckOTDResp(void *cdispatcher, struct GCFStruct *gcf, const char *status,
                                           const char *project, const char *cpd, const char *language, const char *country)
{
    int ret = 1;
    void *defList = 0;
    void *projectStrings = 0;
    void *cpdStrings = 0;
    void *languageStrings = 0;
    void *countryStrings = 0;
    void *needList = 0;
    void *needStrings = 0;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_CheckOTD: prompterSendCheckOTDResp(), invalid parameter pRespGCFStruct");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_CheckOTD: prompterSendCheckOTDResp(), invalid parameter pErrorValue");
        ret = 6;
    } else if (GCFStruct_InitListFV(&defList, "def_version_list") != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter def_version_list");
        ret = 9;
    } else {
            if (project != 0) {
                if (GCFStruct_InitListFV(&projectStrings, 0) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                        "def_version_list project id string list");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(projectStrings, "ID_PROJ") != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list string project id name");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(projectStrings, project) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list project version number string");
                    ret = 9;
                } else if (GCFStruct_AppendListFV(defList, projectStrings) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append project id string list to "
                        "response message parameter def_version_list");
                    ret = 9;
                }
            }
        if (ret == 1) {
            if (cpd != 0) {
                if (GCFStruct_InitListFV(&cpdStrings, 0) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                        "def_version_list cpd id string list");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(cpdStrings, "ID_CPD") != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list string cpd id name");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(cpdStrings, cpd) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list cpd version number string");
                    ret = 9;
                } else if (GCFStruct_AppendListFV(defList, cpdStrings) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append cpd id string list to response "
                        "message parameter def_version_list");
                    ret = 9;
                }
            }
        }
        if (ret == 1) {
            if (language != 0) {
                if (GCFStruct_InitListFV(&languageStrings, 0) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                        "def_version_list language id string list");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(languageStrings, "ID_LANG") != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list string language id name");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(languageStrings, language) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list language version info string");
                    ret = 9;
                } else if (GCFStruct_AppendListFV(defList, languageStrings) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append language id string list to "
                        "response message parameter def_version_list");
                    ret = 9;
                }
            }
        }
        if (ret == 1) {
            if (country != 0 && *country != 0) {
                if (GCFStruct_InitListFV(&countryStrings, 0) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                        "def_version_list country id string list");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(countryStrings, "ID_COUNTRY") != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list string country id name");
                    ret = 9;
                } else if (GCFStruct_AppendStringListFV(countryStrings, country) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append in response message parameter "
                        "def_version_list string list country version number string");
                    ret = 9;
                } else if (GCFStruct_AppendListFV(defList, countryStrings) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append country id string list to "
                        "response message parameter def_version_list");
                    ret = 9;
                }
            }
        }
        if (ret == 1) {
            if (project == 0 && cpd == 0 && language == 0 && country == 0) {
                if (GCFStruct_InitListFV(&countryStrings, 0) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                        "def_version_list country id string list");
                    ret = 9;
                } else if (GCFStruct_AppendListFV(defList, countryStrings) != 0) {
                    CDispatcher_SendError2Router(cdispatcher,
                        "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append empty string list to response "
                        "message parameter def_version_list");
                    ret = 9;
                }
            }
            if (GCFStruct_InitListFV(&needList, "need_version_list") != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                    "need_version_list");
                ret = 9;
            } else if (GCFStruct_InitListFV(&needStrings, 0) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                    "def_version_list string list");
                ret = 9;
            } else if (GCFStruct_AppendListFV(needList, needStrings) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append string list to response message "
                    "parameter need_version_list");
                ret = 9;
            }
        }
        if (ret == 1) {
            if (GCFStruct_AppendFV(gcf, defList) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append parameter def_version_list to "
                    "response message");
                ret = 9;
            } else if (GCFStruct_AppendFV(gcf, needList) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not append parameter need_version_list to "
                    "response message");
                ret = 9;
            } else if (GCFStruct_AppendIdentFV(gcf, "checkotd_error", status) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not create response message parameter "
                    "checkotd_error");
                ret = 9;
            } else if (CDispatcher_SendGCFStruct2Router(cdispatcher, gcf) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "prompt_CheckOTD: prompterSendCheckOTDResp(), can not send response message");
                ret = 9;
            } else {
                gcf = 0;
            }
        }
        if (ret != 1) {
            if (projectStrings != 0) {
                GCFStruct_FreeFV(projectStrings);
                projectStrings = 0;
            }
            if (cpdStrings != 0) {
                GCFStruct_FreeFV(cpdStrings);
                cpdStrings = 0;
            }
            if (languageStrings != 0) {
                GCFStruct_FreeFV(languageStrings);
                languageStrings = 0;
            }
            if (countryStrings != 0) {
                GCFStruct_FreeFV(countryStrings);
                countryStrings = 0;
            }
            if (defList != 0) {
                GCFStruct_FreeFV(defList);
                defList = 0;
            }
            if (needStrings != 0) {
                GCFStruct_FreeFV(needStrings);
                needStrings = 0;
            }
            if (needList != 0) {
                GCFStruct_FreeFV(needList);
                needList = 0;
            }
        }
    }
    if (gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return ret;
}

int prompt_CheckOTD(void *arg, struct GCFStruct *gcf) __asm__("FUN_0806055c");

int prompt_CheckOTD(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "SSS_ERROR";
    const char *file = 0;
    const char *checkPrompts = 0;
    char *project = 0;
    char *cpd = 0;
    char *language = 0;
    char *country = 0;
    const char *name = 0;
    int idle = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompt_CheckOTD: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: Invalid domain name");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: StarRec_PAL_MutexWait() failed");
                }
                if (inst->runningDomain == 0)
                    idle = 1;
                else if (StarRec_PAL_strcmp(inst->runningDomain, "SDS") != 0)
                    idle = 1;
                if (inst->running != 1 && idle == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_CheckOTD: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetString(gcf, "otd_file", &file) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_CheckOTD: Can not get parameter otd_file");
                    } else if (GCFStruct_GetIdentifier(gcf, "check_prompts", &checkPrompts) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_CheckOTD: Can not get parameter check_prompts");
                    } else {
                        if (file != 0 && checkPrompts != 0) {
                            if (prompterCheckOTD(inst, file, &project, &cpd, &language, &country, checkPrompts) != 1) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_CheckOTD: Can not load and check the OTD-file data");
                            } else {
                                status = "SSS_OK";
                            }
                        }
                        if (project != 0) {
                            internStarRec_PAL_free(project);
                            project = 0;
                        }
                        if (cpd != 0) {
                            internStarRec_PAL_free(cpd);
                            cpd = 0;
                        }
                        if (language != 0) {
                            internStarRec_PAL_free(language);
                            language = 0;
                        }
                        if (country != 0) {
                            internStarRec_PAL_free(country);
                            country = 0;
                        }
                    }
                }
            }
            if (prompterSendCheckOTDResp(comp->cdispatcher, resp, status, project, cpd, language, country) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_CheckOTD: Can not send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
                resp = 0;
            } else {
                resp = 0;
            }
        }
    }
    return ret;
}
