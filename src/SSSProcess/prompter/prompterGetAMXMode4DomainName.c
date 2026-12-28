/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetAMXMode4DomainName(struct PromptInst *inst, const char *domain, char **mode) __asm__("FUN_08054970");

int prompterGetAMXMode4DomainName(struct PromptInst *inst, const char *domain, char **mode)
{
    struct PromptDomain *elem = 0;
    unsigned int size = 0;
    unsigned int i = 0;
    int ret = 1;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (domain == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: Invalid parameter pDomainName !");
        ret = 6;
    } else if (inst->domains == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: Invalid parameter pPromptInstHdl->pDynArrayPrompterDomain !");
        ret = 6;
    } else if (mode == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: Invalid parameter ppAMXModeName !");
        ret = 6;
    } else if (*mode != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: Invalid parameter *ppAMXModeName !");
        ret = 6;
    } else if (StarRec_DynArray_GetSize(inst->domains, &size) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: StarRec_DynArray_GetSize() failed !");
        ret = 9;
    } else if (size == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterGetAMXMode4DomainName: Invalid number of domain name array elements !");
        ret = 9;
    } else {
        while (size > i) {
            if (StarRec_DynArray_Get(inst->domains, i, &elem) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterGetAMXMode4DomainName: StarRec_DynArray_Get() failed !");
                i = size;
                ret = 9;
            } else {
                i++;
                if (StarRec_PAL_strcmp(elem->name, domain) == 0) {
                    i = size;
                    *mode = elem->mode;
                }
            }
        }
    }
    return ret;
}
