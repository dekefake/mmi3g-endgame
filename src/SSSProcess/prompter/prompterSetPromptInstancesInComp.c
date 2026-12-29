/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "prompter.h"

struct AmxInpChannel {
    void *f0[10];
    int (*setMuxType)(struct AmxInpChannel *channel, int type);
    int (*setSampleRate)(struct AmxInpChannel *channel, unsigned int rate);
    int (*setNumChannels)(struct AmxInpChannel *channel, int channels);
    int (*setFrameSize)(struct AmxInpChannel *channel, unsigned int size);
};

int ConfigMgr_GetValueStringElem(void *mgr, const char *section, const char *key, int elem, const char **value,
        int *len);
int AmxSvcComp_AddInputChannel(void *amx, const char *name, struct PromptChannel **channel) __asm__("FUN_0806f9a0");
int StarRec_DynArray_Inc(void *a, int n);
int StarRec_DynArray_Set(void *a, unsigned int i, void *item);
int StarRec_LL_addLast(void *l, void *item);
void cbprompter_PreAMXModeSwitch(void *arg, const char *newMode) __asm__("FUN_08060de0");
int prompterInitPromptInst(struct PromptComp *comp, struct PromptInst **out, int index) __asm__("FUN_08054c9c");
int prompterDeInitPromptInst(struct PromptInst **pinst) __asm__("FUN_08056500");
int prompterInitConceptPrompting(struct PromptComp *comp, struct PromptInst *inst,
        void *configMgr) __asm__("FUN_080584cc");
struct PromptDomain *prompterCreatePreProcDataDomainArrayElem(struct PromptInst *inst, void *config,
        const char *domain, const char *mode) __asm__("FUN_08055c9c");
int prompterRegisterPrompterInstance(struct PromptComp *comp, struct PromptInst *inst,
        const char *name) __asm__("FUN_08055ef8");
int prompterSetPromptInstancesInComp(struct PromptComp *comp, void *configMgr) __asm__("FUN_080587d8");

static inline int prompterGetConfigPrompterInstanceName(struct PromptComp *comp, struct DynString *name, int index)
{
    int ret = 1;

    if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (name == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigPrompterInstanceName: Invalid parameter pDynStrPromptInstName !");
        ret = 6;
    } else if (dynstring_reset(name) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigPrompterInstanceName: dynstring_reset() failed !");
        ret = 9;
    } else if (dynstring_append(name, "Prompter_%d", index) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigPrompterInstanceName: dynstring_append() failed !");
        ret = 9;
    }
    return ret;
}

static inline int prompterGetConfigAMXInpChannelName(struct PromptComp *comp, struct DynString *name, int index)
{
    int ret = 1;

    if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (name == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigAMXInpChannelName: Invalid parameter pDynStrAMXInputChannelName !");
        ret = 6;
    } else if (dynstring_reset(name) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigAMXInpChannelName: dynstring_reset() failed !");
        ret = 9;
    } else if (dynstring_append(name, "Prompter_AmxInput_%d", index) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterGetConfigAMXInpChannelName: dynstring_append() failed !");
        ret = 9;
    }
    return ret;
}

static inline int prompterCreatePromptInstance(struct PromptComp *comp, struct PromptInst *inst, const char *instName,
        const char *channelName)
{
    int ret = 1;
    int err;
    unsigned int len;

    if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (comp->instances == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pPromptCompHdl->pPromptInstLinkedListhdl !");
        ret = 6;
    } else if (inst->f72 == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pPromptInstHdl->pAMXCompHandle !");
        ret = 6;
    } else if (inst->channel != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pPromptInstHdl->pAMXInpChannel !");
        ret = 6;
    } else if (inst->name != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pPromptInstHdl->pPrompterInstanceName !");
        ret = 6;
    } else if (instName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pPromptInstanceName !");
        ret = 6;
    } else if (channelName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: Invalid parameter pAMXInputChannelName !");
        ret = 6;
    } else if (AmxSvcComp_AddInputChannel(inst->f72, channelName, &inst->channel) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: AmxSvcComp_AddInputChannel() failed !");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setMuxType == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance:  No pAMXInpChannel->fpStatHdrSetMuxType found");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setMuxType(((struct AmxInpChannel *)inst->channel), 2) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterCreatePromptInstance: fpStatHdrSetMuxType() failed");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setSampleRate == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance:  No pAMXInpChannel->fpStatHdrSetSampleRate found");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setSampleRate(((struct AmxInpChannel *)inst->channel),
            (unsigned short)inst->f188) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: fpStatHdrSetSampleRate() failed");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setNumChannels == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance:  No pAMXInpChannel->fpStatHdrSetNumChannels found");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setNumChannels(((struct AmxInpChannel *)inst->channel), 1)
            != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance: fpStatHdrSetNumChannels() failed");
        ret = 9;
    } else if (((struct AmxInpChannel *)inst->channel)->setFrameSize == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstance:  No pAMXInpChannel->fpStatHdrSetFrameSize found");
        ret = 9;
    } else if ((err = ((struct AmxInpChannel *)inst->channel)->setFrameSize(((struct AmxInpChannel *)inst->channel),
            inst->f184)) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterCreatePromptInstance: fpStatHdrSetFrameSize() failed");
        ret = 9;
    } else {
        if ((inst->modeSwitchCbSet = comp->abortByMode) == 1) {
            if (inst->channel->setModeSwitchCb(inst->channel, (int)cbprompter_PreAMXModeSwitch, (int)inst, 0, 0) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterCreatePromptInstance: fpSetModeSwitchCb() failed");
            }
        }
        if (prompterRegisterPrompterInstance(comp, inst, instName) != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstance: prompterRegisterPrompterInstance() failed");
            ret = 9;
        } else if ((len = StarRec_PAL_strlen(instName)) == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstance: Invalid prompter instance name length !");
            ret = 9;
        } else if ((inst->name = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstance: Can not allocate memory for prompter instance name !");
            ret = 9;
        } else if (StarRec_PAL_strcpy((char *)inst->name, instName) == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstance: StarRec_PAL_strcpy() failed !");
            ret = 9;
        } else if (StarRec_LL_addLast(comp->instances, inst) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstance: StarRec_LL_addLast() failed");
            ret = 9;
        }
    }
    return ret;
}

static inline int prompterCreatePromptInstanceFromSubConfig(struct PromptComp *comp, void *configMgr,
        const char *instName, const char *channelName, int index, int *created)
{
    struct PromptInst *inst = 0;
    struct DynString *subName = 0;
    struct PromptDomain *elem = 0;
    const char *value = 0;
    char *domain = 0;
    char *mode = 0;
    int valueLen = 0;
    unsigned int size = 0;
    int elemIndex;
    int subIndex = 0;
    int done = 0;
    int getErr;
    int ret = 1;
    int err;
    unsigned int len;

    if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (comp->params == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
        ret = 6;
    } else if (comp->params->svcName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pPromptCompHdl->pPrompterCompParams->svcName "
            "!");
        ret = 6;
    } else if (comp->instances == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pPromptCompHdl->pPromptInstLinkedListhdl !");
        ret = 6;
    } else if (configMgr == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pConfigMgr !");
        ret = 6;
    } else if (instName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pPromptInstanceName !");
        ret = 6;
    } else if (channelName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterCreatePromptInstanceFromSubConfig: Invalid parameter pAMXInputChannelName !");
        ret = 6;
    } else {
        *created = ret == 0;
        if (dynstring_init(&subName) != 0) {
            ret = 9;
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterCreatePromptInstanceFromSubConfig: dynstring_init() sub prompter instance name failed !");
        } else {
            do {
                subIndex++;
                if (dynstring_reset(subName) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: dynstring_reset() failed !");
                    ret = 9;
                } else if (dynstring_append(subName, "%s_%d", instName, subIndex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: dynstring_append() failed !");
                    ret = 9;
                } else {
                    elemIndex = 0;
                    getErr = 0;
                    while (getErr == 0 && done != 1) {
                        valueLen = 0;
                        getErr = ConfigMgr_GetValueStringElem(configMgr, comp->params->svcName, subName->text,
                                elemIndex, &value, &valueLen);
                        switch (getErr) {
                        case 0:
                            if (value != 0) {
                                if (inst == 0) {
                                    if (prompterInitPromptInst(comp, &inst, index) != 1) {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "prompterCreatePromptInstanceFromSubConfig: prompterInitPromptInst() "
                                            "failed !");
                                        ret = 9;
                                        done = 1;
                                    }
                                }
                                if (ret == 1) {
                                    if (inst != 0) {
                                        if (mode == 0) {
                                            mode = internStarRec_PAL_calloc(valueLen + 1, 1);
                                            if (mode == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterCreatePromptInstanceFromSubConfig: Can not allocate "
                                                    "memory for AMX mode name !");
                                                ret = 7;
                                                done = 1;
                                            } else if (StarRec_PAL_strncpy(mode, value, valueLen) == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterCreatePromptInstanceFromSubConfig: StarRec_PAL_strncpy() "
                                                    "AMX mode name failed !");
                                                ret = 9;
                                                done = 1;
                                            }
                                        } else if (domain != 0) {
                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                "prompterCreatePromptInstanceFromSubConfig: Invalid domain name buffer "
                                                "pointer !");
                                            ret = 9;
                                            done = 1;
                                        } else {
                                            domain = internStarRec_PAL_calloc(valueLen + 1, 1);
                                            if (domain == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterCreatePromptInstanceFromSubConfig: Can not allocate "
                                                    "memory !");
                                                ret = 7;
                                                done = 1;
                                            } else if (StarRec_PAL_strncpy(domain, value, valueLen) == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterCreatePromptInstanceFromSubConfig: StarRec_PAL_strncpy() "
                                                    "failed !");
                                                ret = 9;
                                                done = 1;
                                            } else if (elem != 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterCreatePromptInstanceFromSubConfig: Invalid domain array "
                                                    "element pointer !");
                                                ret = 7;
                                                done = 1;
                                            } else {
                                                elem = prompterCreatePreProcDataDomainArrayElem(inst, configMgr,
                                                        domain, mode);
                                                if (elem == 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterCreatePromptInstanceFromSubConfig: "
                                                        "prompterCreatePreProcDataDomainArrayElem() failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (inst->domains == 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterCreatePromptInstanceFromSubConfig: Invalid domain "
                                                        "name array !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_Inc(inst->domains, 1) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterCreatePromptInstanceFromSubConfig: "
                                                        "StarRec_DynArray_Inc() failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_GetSize(inst->domains, &size) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterCreatePromptInstanceFromSubConfig: "
                                                        "StarRec_DynArray_GetSize() failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_Set(inst->domains, size - 1, elem) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterCreatePromptInstanceFromSubConfig: "
                                                        "StarRec_DynArray_Set() failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else {
                                                    elem = 0;
                                                    if (StarRec_PAL_strcmp(domain, "SDS") == 0) {
                                                        if (prompterInitConceptPrompting(comp, inst, configMgr) != 1) {
                                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                                "prompterCreatePromptInstanceFromSubConfig: "
                                                                "prompterInitConceptPrompting() failed !");
                                                            ret = 9;
                                                            done = 1;
                                                        }
                                                    }
                                                    if (domain != 0) {
                                                        internStarRec_PAL_free(domain);
                                                        domain = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "prompterCreatePromptInstanceFromSubConfig: No prompter instance found !");
                                        ret = 9;
                                        done = 1;
                                    }
                                }
                            }
                            elemIndex++;
                            break;
                        case 9:
                            if (mode != 0) {
                                internStarRec_PAL_free(mode);
                                mode = 0;
                            }
                            if (inst != 0) {
                                if (elemIndex == 0) {
                                    done = 1;
                                }
                            } else {
                                done = 1;
                            }
                            break;
                        default:
                            ret = 9;
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterCreatePromptInstanceFromSubConfig: ConfigMgr_GetValueStringElem() get "
                                "prompter instance key failed !");
                            done = 1;
                            break;
                        }
                    }
                }
            } while (done == 0);
        }
        if (ret == 1) {
            if (inst != 0) {
                if (AmxSvcComp_AddInputChannel(inst->f72, channelName, &inst->channel) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: AmxSvcComp_AddInputChannel() failed !");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setMuxType == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig:  No pAMXInpChannel->fpStatHdrSetMuxType found");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setMuxType(((struct AmxInpChannel *)inst->channel),
                        2) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: fpStatHdrSetMuxType() failed");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setSampleRate == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig:  No pAMXInpChannel->fpStatHdrSetSampleRate found");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setSampleRate(
                        ((struct AmxInpChannel *)inst->channel), (unsigned short)inst->f188) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: fpStatHdrSetSampleRate() failed");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setNumChannels == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig:  No pAMXInpChannel->fpStatHdrSetNumChannels found");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setNumChannels(
                        ((struct AmxInpChannel *)inst->channel), 1) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: fpStatHdrSetNumChannels() failed");
                    ret = 9;
                } else if (((struct AmxInpChannel *)inst->channel)->setFrameSize == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig:  No pAMXInpChannel->fpStatHdrSetFrameSize found");
                    ret = 9;
                } else if ((err = ((struct AmxInpChannel *)inst->channel)->setFrameSize(
                        ((struct AmxInpChannel *)inst->channel), inst->f184)) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterCreatePromptInstanceFromSubConfig: fpStatHdrSetFrameSize() failed");
                    ret = 9;
                } else {
                    if ((inst->modeSwitchCbSet = comp->abortByMode) == 1) {
                        if (inst->channel->setModeSwitchCb(inst->channel, (int)cbprompter_PreAMXModeSwitch, (int)inst,
                                0, 0) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterCreatePromptInstanceFromSubConfig: fpSetModeSwitchCb() failed");
                        }
                    }
                    if (prompterRegisterPrompterInstance(comp, inst, instName) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterCreatePromptInstanceFromSubConfig: prompterRegisterPrompterInstance() failed");
                        ret = 9;
                    } else if ((len = StarRec_PAL_strlen(instName)) == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterCreatePromptInstanceFromSubConfig: Invalid prompter instance name length !");
                        ret = 9;
                    } else if ((inst->name = internStarRec_PAL_calloc(len + 1, 1), inst->name == 0)) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterCreatePromptInstanceFromSubConfig: Can not allocate memory for prompter instance "
                            "name !");
                        ret = 9;
                    } else if (StarRec_PAL_strcpy((char *)inst->name, instName) == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterCreatePromptInstanceFromSubConfig: StarRec_PAL_strcpy() failed !");
                        ret = 9;
                    } else if (StarRec_LL_addLast(comp->instances, inst) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterCreatePromptInstanceFromSubConfig: StarRec_LL_addLast() failed");
                        ret = 9;
                    } else {
                        *created = 1;
                    }
                }
            }
        }
        if (ret != 1) {
            if (inst != 0) {
                if (prompterDeInitPromptInst(&inst) != 1) {
                    ret = 9;
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterSetPromptInstancesInComp: prompterDeInitPromptInst() failed !");
                }
            }
        }
        if (subName != 0) {
            if (dynstring_deInit(&subName) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterCreatePromptInstanceFromSubConfig: dynstring_deInit() prompter instance name failed !");
            }
        }
        if (domain != 0) {
            internStarRec_PAL_free(domain);
        }
        if (mode != 0) {
            internStarRec_PAL_free(mode);
        }
        if (elem != 0) {
            if (elem->name != 0) {
                internStarRec_PAL_free(elem->name);
                elem->name = 0;
            }
            if (elem->handles != 0) {
                internStarRec_PAL_free(elem->handles);
                elem->handles = 0;
            }
            internStarRec_PAL_free(elem);
        }
    }
    return ret;
}

int prompterSetPromptInstancesInComp(struct PromptComp *comp, void *configMgr)
{
    struct PromptInst *inst = 0;
    struct DynString *name = 0;
    struct DynString *channelName = 0;
    struct PromptDomain *elem = 0;
    const char *value = 0;
    char *domain = 0;
    char *mode = 0;
    int valueLen = 0;
    unsigned int size = 0;
    int elemIndex;
    int instIndex = 0;
    int instNum = 1;
    int empty = 0;
    int created = 0;
    int done = 0;
    int getErr;
    int ret = 1;

    if (comp == 0) {
        ret = 6;
    } else if (comp->cdispatcher == 0) {
        ret = 6;
    } else if (comp->params == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
        ret = 6;
    } else if (comp->params->svcName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pPrompterCompParams->svcName !");
        ret = 6;
    } else if (comp->instances == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pPromptInstLinkedListhdl !");
        ret = 6;
    } else if (configMgr == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pConfigMgr !");
        ret = 6;
    } else if (comp->decoders == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pDecoderLinkedListhdl !");
        ret = 6;
    } else if (comp->decoderMgr == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pDecoderMgr !");
        ret = 6;
    } else if (comp->svcComp == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterSetPromptInstancesInComp: Invalid parameter pPromptCompHdl->pAMXCompHandle !");
        ret = 6;
    } else {
        if (dynstring_init(&name) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterSetPromptInstancesInComp: dynstring_init() prompter instance name failed !");
            ret = 9;
        } else if (dynstring_init(&channelName) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterSetPromptInstancesInComp: dynstring_init() AMX input channel name failed !");
            ret = 9;
        } else {
            while (done == 0) {
                instIndex++;
                if (prompterGetConfigPrompterInstanceName(comp, name, instIndex) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterSetPromptInstancesInComp: prompterGetConfigPrompterInstanceName() failed !");
                    ret = 9;
                    done = 1;
                } else if (prompterGetConfigAMXInpChannelName(comp, channelName, instIndex) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterSetPromptInstancesInComp: prompterGetConfigAMXInpChannelName() failed !");
                    ret = 9;
                    done = 1;
                } else {
                    elemIndex = 0;
                    getErr = 0;
                    while (getErr == 0 && done != 1) {
                        valueLen = 0;
                        getErr = ConfigMgr_GetValueStringElem(configMgr, comp->params->svcName, name->text, elemIndex,
                                &value, &valueLen);
                        switch (getErr) {
                        case 0:
                            if (value != 0) {
                                if (inst == 0) {
                                    if (prompterInitPromptInst(comp, &inst, instNum) != 1) {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "prompterSetPromptInstancesInComp: prompterInitPromptInst() failed !");
                                        ret = 9;
                                        done = 1;
                                    } else {
                                        instNum++;
                                    }
                                }
                                if (ret == 1) {
                                    if (inst != 0) {
                                        if (mode == 0) {
                                            mode = internStarRec_PAL_calloc(valueLen + 1, 1);
                                            if (mode == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterSetPromptInstancesInComp: Can not allocate memory for AMX "
                                                    "mode name !");
                                                ret = 7;
                                                done = 1;
                                            } else if (StarRec_PAL_strncpy(mode, value, valueLen) == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterSetPromptInstancesInComp: StarRec_PAL_strncpy() AMX mode "
                                                    "name failed !");
                                                ret = 9;
                                                done = 1;
                                            }
                                        } else if (domain != 0) {
                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                "prompterSetPromptInstancesInComp: Invalid domain name buffer pointer "
                                                "!");
                                            ret = 9;
                                            done = 1;
                                        } else {
                                            domain = internStarRec_PAL_calloc(valueLen + 1, 1);
                                            if (domain == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterSetPromptInstancesInComp: Can not allocate memory !");
                                                ret = 7;
                                                done = 1;
                                            } else if (StarRec_PAL_strncpy(domain, value, valueLen) == 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterSetPromptInstancesInComp: StarRec_PAL_strncpy() failed !");
                                                ret = 9;
                                                done = 1;
                                            } else if (elem != 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterSetPromptInstancesInComp: Invalid domain array element "
                                                    "pointer !");
                                                ret = 7;
                                                done = 1;
                                            } else {
                                                elem = prompterCreatePreProcDataDomainArrayElem(inst, configMgr,
                                                        domain, mode);
                                                if (elem == 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterSetPromptInstancesInComp: "
                                                        "prompterCreatePreProcDataDomainArrayElem() failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (inst->domains == 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterSetPromptInstancesInComp: Invalid domain name array "
                                                        "!");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_Inc(inst->domains, 1) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterSetPromptInstancesInComp: StarRec_DynArray_Inc() "
                                                        "failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_GetSize(inst->domains, &size) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterSetPromptInstancesInComp: StarRec_DynArray_GetSize() "
                                                        "failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else if (StarRec_DynArray_Set(inst->domains, size - 1, elem) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterSetPromptInstancesInComp: StarRec_DynArray_Set() "
                                                        "failed !");
                                                    ret = 9;
                                                    done = 1;
                                                } else {
                                                    elem = 0;
                                                    if (StarRec_PAL_strcmp(domain, "SDS") == 0) {
                                                        if (prompterInitConceptPrompting(comp, inst, configMgr) != 1) {
                                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                                "prompterSetPromptInstancesInComp: "
                                                                "prompterInitConceptPrompting() failed !");
                                                            ret = 9;
                                                            done = 1;
                                                        }
                                                    }
                                                    if (domain != 0) {
                                                        internStarRec_PAL_free(domain);
                                                        domain = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "prompterSetPromptInstancesInComp: No prompter instance found !");
                                        ret = 9;
                                        done = 1;
                                    }
                                }
                            }
                            elemIndex++;
                            break;
                        case 9:
                            if (mode != 0) {
                                internStarRec_PAL_free(mode);
                                mode = 0;
                            }
                            if (inst != 0) {
                                if (prompterCreatePromptInstance(comp, inst, name->text, channelName->text) != 1) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterSetPromptInstancesInComp: prompterCreatePromptInstance() failed !");
                                    ret = 9;
                                    done = 1;
                                } else {
                                    inst = 0;
                                }
                            } else {
                                created = 0;
                                if (prompterCreatePromptInstanceFromSubConfig(comp, configMgr, name->text,
                                        channelName->text, instIndex, &created) != 1) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterSetPromptInstancesInComp: prompterCreatePromptInstanceFromSubConfig() "
                                        "failed !");
                                    ret = 9;
                                    done = 1;
                                } else if (created == 0) {
                                    if (StarRec_LL_isEmpty(comp->instances, &empty) != 0) {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "prompterSetPromptInstancesInComp: StarRec_LL_isEmpty() failed !");
                                        ret = 9;
                                        done = 1;
                                    } else {
                                        if (empty == 1) {
                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                "prompterSetPromptInstancesInComp: ConfigMgr_GetValueStringElem() no "
                                                "prompter instance key found !");
                                            ret = 9;
                                        }
                                        done = 1;
                                    }
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterSetPromptInstancesInComp: ConfigMgr_GetValueStringElem() get prompter "
                                "instance key failed !");
                            ret = 9;
                            done = 1;
                            break;
                        }
                    }
                }
            }
            if (ret != 1) {
                if (inst != 0) {
                    if (prompterDeInitPromptInst(&inst) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterSetPromptInstancesInComp: prompterDeInitPromptInst() failed !");
                        ret = 9;
                    }
                }
            }
        }
        if (name != 0) {
            if (dynstring_deInit(&name) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterSetPromptInstancesInComp: dynstring_deInit() prompter instance name failed !");
                ret = 9;
            }
        }
        if (channelName != 0) {
            if (dynstring_deInit(&channelName) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterSetPromptInstancesInComp: dynstring_deInit() AMX input channel name failed !");
                ret = 9;
            }
        }
        if (domain != 0) {
            internStarRec_PAL_free(domain);
        }
        if (mode != 0) {
            internStarRec_PAL_free(mode);
        }
        if (elem != 0) {
            if (elem->name != 0) {
                internStarRec_PAL_free(elem->name);
                elem->name = 0;
            }
            if (elem->handles != 0) {
                internStarRec_PAL_free(elem->handles);
                elem->handles = 0;
            }
            internStarRec_PAL_free(elem);
        }
    }
    return ret;
}
