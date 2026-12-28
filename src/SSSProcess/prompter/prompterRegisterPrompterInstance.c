/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int CDispatcher_AddRespMsgListenerSrc(void *d, const char *svc, const char *src,
                                      int (*cb)(void *arg, struct GCFStruct *gcf), void *arg);
int prompterSetResetAMXModeRespMsgCb(void *arg, struct GCFStruct *gcf) __asm__("FUN_08054140");

int prompterRegisterPrompterInstance(struct PromptComp *comp, struct PromptInst *inst,
                                     const char *name) __asm__("FUN_08055ef8");

int prompterRegisterPrompterInstance(struct PromptComp *comp, struct PromptInst *inst, const char *name)
{
    int ret = 1;
    struct GCFStruct *gcf = 0;
    void *fv = 0;
    unsigned int len = 0;

    if (comp == 0 || comp->cdispatcher == 0) {
        ret = 6;
    } else if (comp->params == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterRegisterPrompterInstance: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
        ret = 6;
    } else if (comp->params->svcName == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterRegisterPrompterInstance: Invalid parameter pPromptCompHdl->pPrompterCompParams->svcName !");
        ret = 6;
    } else if (inst == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterRegisterPrompterInstance: Invalid parameter pPromptInstHdl !");
        ret = 6;
    } else if (name == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterRegisterPrompterInstance: Invalid parameter pPromptInstanceName !");
        ret = 6;
    } else if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterRegisterPrompterInstance: GCFStruct_Init() failed !");
        ret = 9;
    } else {
        gcf->name = 0;
        gcf->type = 5;
        gcf->f4 = 5;
        len = StarRec_PAL_strlen(comp->params->svcName);
        if (len == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterRegisterPrompterInstance: Invalid service name length !");
            ret = 9;
        } else {
            gcf->name = internStarRec_PAL_calloc(len + 1, 1);
            if (gcf->name == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: Can not allocate memory for service name !");
                ret = 9;
            } else if (StarRec_PAL_strcpy(gcf->name, comp->params->svcName) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: StarRec_PAL_strcpy() failed !");
                ret = 9;
            } else if (GCFStruct_InitFV(&fv, "ADDR") != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: GCFStruct_InitFV() failed !");
                ret = 9;
            } else if (GCFStruct_setFVValueIdentifier(fv, name) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: GCFStruct_setFVValueIdentifier() failed !");
                ret = 9;
            } else if (GCFStruct_AppendFV(gcf, fv) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: GCFStruct_AppendFV() failed !");
                ret = 9;
            } else if (CDispatcher_SendGCFStruct2Router(comp->cdispatcher, gcf) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: CDispatcher_SendGCFStruct2Router() failed !");
                ret = 9;
            } else {
                gcf = 0;
                if (CDispatcher_AddRespMsgListenerSrc(comp->cdispatcher, comp->params->svcName, name,
                                                      prompterSetResetAMXModeRespMsgCb, inst) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterRegisterPrompterInstance: CDispatcher_AddRespMsgListener() failed !");
                    ret = 9;
                }
            }
        }
        if (gcf != 0) {
            if (GCFStruct_FreeGCFStruct(gcf) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterRegisterPrompterInstance: GCFStruct_FreeGCFStruct() failed !");
                ret = 9;
            }
        }
    }
    return ret;
}
