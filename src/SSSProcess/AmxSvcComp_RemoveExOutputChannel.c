/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiomatrix/amxsvccomp.h"

int AudioMatrix_RemoveExOutputChannel(void *matrix, void *channel) __asm__("FUN_080f6b34");
int AudioMatrix_SetMatrixNodeByName(void *matrix, const char *input, const char *output, int off) __asm__("FUN_080f7744");

int AmxSvcComp_RemoveExOutputChannel(struct AmxSvcComp *comp, void *channel) __asm__("FUN_0806fba8");

int AmxSvcComp_RemoveExOutputChannel(struct AmxSvcComp *comp, void *channel)
{
    int ret = 1;

    if (comp != 0) {
        if (channel == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "AmxSvcComp_RemoveExOutputChannel(): invalid parameter 'pChannelHandle'.");
            return 1;
        }
        ret = AudioMatrix_RemoveExOutputChannel(comp->matrix, channel);
        if (ret != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "AmxSvcComp_RemoveExOutputChannel(): AudioMatrix_RemoveExOutputChannel() failed.");
            return 1;
        }
    }
    return ret;
}

int AmxSvcComp_SetMatrixNodeByName(struct AmxSvcComp *comp, const char *input, const char *output, int off)
    __asm__("FUN_0806fbf4");

int AmxSvcComp_SetMatrixNodeByName(struct AmxSvcComp *comp, const char *input, const char *output, int off)
{
    int ret = 1;

    if (comp != 0) {
        ret = AudioMatrix_SetMatrixNodeByName(comp->matrix, input, output, off);
        if (ret != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "AmxSvcComp_SetMatrixNode(): AudioMatrix_SetMatrixNodeByName() failed.");
    }
    return ret;
}
