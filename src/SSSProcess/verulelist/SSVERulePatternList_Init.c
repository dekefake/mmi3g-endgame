/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

int SSVERulePatternList_Init(struct VERulePatternList **out, void *cdispatcher, void *configMgr, void *params)
{
    int ret;
    struct VERulePatternList *list;
    struct VERulePatternModule *module = 0;

    if (out == 0)
        ret = 1;
    else if (cdispatcher == 0)
        ret = 1;
    else if (configMgr == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SSVERulePatternList_Init(): invalid parameter configMgr.");
        ret = 1;
    } else if (params == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SSVERulePatternList_Init(): invalid parameter svcCompParams.");
        ret = 1;
    } else {
        list = internStarRec_PAL_calloc(1, sizeof(*list));
        if (list == 0) {
            CDispatcher_SendError2Router(cdispatcher, "SSVERulePatternList_Init(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else {
            list->cdispatcher = cdispatcher;
            list->head = 0;
            list->promptData = 0;
            list->promptName = 0;
            list->promptLocked = 0;
            list->requireMutex = 0;
            list->requiredPrompt = 0;
            list->mutex = 0;
            module = params;
            if (StarRec_PAL_MutexInit(&list->mutex) != 0 || StarRec_PAL_MutexInit(&list->promptMutex) != 0 || StarRec_PAL_MutexInit(&list->requireMutex) != 0) {
                internStarRec_PAL_free(list);
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_Init(): StarRec_PAL_MutexInit() failed.");
                ret = 1;
            } else if (module->setCallback != 0
                       && CDispatcher_AddCallMsgListener(list->cdispatcher, module->name, module->setCallback,
                              "verule:STRING,patternfile:STRING",
                              "error:[VERulePatternList_Error_None, VERulePatternList_Error_Default]",
                              VERulePatternList_SetVERulePatternInList, list) != 0) {
                if (list->mutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->mutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                if (list->promptMutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->promptMutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                if (list->requireMutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->requireMutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                internStarRec_PAL_free(list);
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_Init(): CDispatcher_AddCallMsgListener() failed.");
                ret = 1;
            } else if (CDispatcher_AddCtrlMsgListener(list->cdispatcher, module->name, 12, SSVERulePatternList_Clear,
                                                      list) != 0) {
                if (list->mutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->mutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                if (list->promptMutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->promptMutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                if (list->requireMutex != 0) {
                    if (StarRec_PAL_MutexDeInit(&list->requireMutex) != 0)
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_Init(): StarRec_PAL_MutexDeInit() failed.");
                }
                internStarRec_PAL_free(list);
                CDispatcher_SendError2Router(list->cdispatcher,
                    "SSVERulePatternList_Init(): CDispatcher_AddCtrlMsgListener() failed.");
                ret = 1;
            } else {
                *out = list;
                ret = 0;
            }
        }
    }
    return ret;
}
