/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "prompter.h"

void *prompterThread(void *arg) __asm__("FUN_0805ecb8");

int prompterInitPromptInst(struct PromptComp *comp, struct PromptInst **out, int index) __asm__("FUN_08054c9c");

int prompterInitPromptInst(struct PromptComp *comp, struct PromptInst **out, int index)
{
    struct PromptInst *inst = 0;
    int ret = 1;
    struct DynString *name = 0;

    if (comp == 0 || comp->cdispatcher == 0) {
        ret = 6;
    } else if (out == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: Invalid parameter ppPromptInstHdl !");
        ret = 6;
    } else if (comp->params == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterInitPromptInst: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
        ret = 6;
    } else if (*out != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: Invalid parameter *ppPromptInstHdl !");
        ret = 6;
    } else {
        *out = internStarRec_PAL_calloc(1, sizeof(struct PromptInst));
        if (*out == 0) {
            ret = 7;
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: Can not allocate memory !");
        } else {
            inst = *out;
            inst->cdispatcher = comp->cdispatcher;
            inst->f72 = comp->svcComp;
            inst->decoderMgr = comp->decoderMgr;
            inst->params = comp->params;
            inst->f188 = comp->sampleRate;
            inst->f184 = comp->blockSize;
            inst->f180 = comp->sendInfo;
            if (StarRec_PAL_MutexInit(&inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_MutexInit() pPromptRunningMutex failed !");
                ret = 9;
            } else if (StarRec_PAL_MutexInit(&inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_MutexInit() pPromptShutdownMutex failed !");
                ret = 9;
            } else if (StarRec_PAL_MutexInit(&inst->amxModeMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_MutexInit() pPromptAMXModeReSetMutex failed !");
                ret = 9;
            } else if (StarRec_PAL_SemaInit(&inst->aoWindowSema, comp->aoWindows) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_SemaInit() pAoWindowSema failed !");
                ret = 9;
            } else if (StarRec_PAL_SemaInit(&inst->fragmentSema, 0) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_SemaInit() pPromptFragmentSema failed !");
                ret = 9;
            } else if (StarRec_PAL_SemaInit(&inst->wait4ModeSwitch, 0) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_SemaInit() pPromptWait4ModeSwitch failed !");
                ret = 9;
            } else if (MsgQueue_Init(&inst->queue, 10) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: MsgQueue_Init() failed !");
                ret = 9;
            } else if (dynstring_init(&name) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: dynstring_init() failed !");
                ret = 9;
            } else if (name == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: Invalid pDynStrPrompterThreadName pointer !");
                ret = 9;
            } else if (dynstring_append(name, "prompterThread_%d", index) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: dynstring_append() failed !");
                ret = 9;
            } else if (StarRec_DynArray_Init(&inst->domains, 0) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_DynArray_Init() failed !");
                ret = 9;
            } else if (StarRec_PAL_ThreadInit(&inst->thread, name->text, 3) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_ThreadInit() failed !");
                ret = 9;
            } else if (StarRec_PAL_ThreadCreate(inst->thread, prompterThread, *out) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterInitPromptInst: StarRec_PAL_ThreadCreate() failed !");
                ret = 9;
            }
        }
        if (name != 0) {
            if (dynstring_deInit(&name) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterInitPromptInst: dynstring_deInit() failed !");
            }
        }
    }
    return ret;
}
