/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterDeInitPromptInst(struct PromptInst **pinst) __asm__("FUN_08056500");
int StarRec_DecoderMgr_DeInit(void **mgr) __asm__("FUN_0809ea68");

int prompterDeInit(struct PromptComp **pcomp) __asm__("FUN_08056c64");

int prompterDeInit(struct PromptComp **pcomp)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    void *decoder = 0;
    int empty = 0;
    int ret = 0;
    int rc;

    if (pcomp == 0 || *pcomp == 0) {
        ret = 1;
    } else {
        comp = *pcomp;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else {
            if (comp->systemcalls != 0) {
                if (StarRec_LL_deInit(&comp->systemcalls) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompterDeInit: StarRec_LL_deInit() failed");
                }
            }
            if (comp->instances != 0) {
                if (StarRec_LL_isEmpty(comp->instances, &empty) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterDeInit: StarRec_LL_isEmpty() pPromptInstLinkedListhdl failed");
                }
                if (empty == 0) {
                    if (StarRec_LL_getFirst(comp->instances, &inst) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterDeInit: StarRec_LL_getFirst() pPromptInstLinkedListhdl failed");
                    } else {
                        while (inst != 0) {
                            if (prompterDeInitPromptInst(&inst) != 1) {
                                ret = 1;
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterDeInit: prompterDeInitPromptInst() failed");
                                inst = 0;
                            } else {
                                inst = 0;
                                rc = StarRec_LL_getNext(comp->instances, &inst);
                                if (rc != 0 && rc != 3) {
                                    ret = 1;
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterDeInit: StarRec_LL_getNext() pPromptInstLinkedListhdl failed");
                                    inst = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (comp->decoders != 0) {
                if (StarRec_LL_isEmpty(comp->decoders, &empty) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompterDeInit: StarRec_LL_isEmpty() failed");
                }
                if (empty == 0) {
                    if (StarRec_LL_getFirst(comp->decoders, &decoder) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompterDeInit: StarRec_LL_getFirst() failed");
                    } else {
                        while (decoder != 0) {
                            internStarRec_PAL_free(decoder);
                            decoder = 0;
                            rc = StarRec_LL_getNext(comp->decoders, &decoder);
                            if (rc != 0 && rc != 3) {
                                ret = 1;
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterDeInit: StarRec_LL_getNext() failed");
                                decoder = 0;
                            }
                        }
                    }
                }
                if (comp->decoders != 0) {
                    if (StarRec_LL_deInit(&comp->decoders) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterDeInit: StarRec_LL_deInit() pDecoderLinkedListhdl failed");
                    }
                }
            }
            if (comp->f4 != 0) {
                if (StarRec_DecoderMgr_DeInit(&comp->f4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterDeInit: StarRec_DecoderMgr_DeInit() failed.");
                }
                comp->f4 = 0;
            }
            if (comp->f8 != 0) {
                internStarRec_PAL_free((void *)comp->f8);
                comp->f8 = 0;
            }
            if (comp->instances != 0) {
                if (StarRec_LL_deInit(&comp->instances) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterDeInit: StarRec_LL_deInit() pPromptInstLinkedListhdl failed");
                    ret = 1;
                }
            }
        }
        internStarRec_PAL_free(*pcomp);
        *pcomp = 0;
    }
    if (ret != 0)
        ret = 0;
    return ret;
}
