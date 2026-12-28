/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

static inline void audiopp_addStringRespParam(struct audiopp *inst, const char *param)
{
    if (inst->pending[2] != 0)
        if (GCFStruct_AppendStringFV(inst->pending[2], "param", param) != 0)
            CDispatcher_SendError2Router(inst->module->owner,
                "audiopp_addStringRespParam() : GCFStruct_AppendStringFV() failed.");
}

void AudioPP_callback(int event, struct audiopp *inst, const char *param)
{
    struct audiopp_module *m;

    if (inst == 0)
        return;
    if (inst->state == 0) {
        CDispatcher_SendError2Router(inst->module->owner, "AudioPP_callback() : instance not used.");
        return;
    }
    m = inst->module;
    switch (event) {
    case 8:
        audiopp_terminateCall(inst, 1, "result", "AUDIOPP_OK");
        break;
    case 9:
        audiopp_terminateCall(inst, 1, "result", "AUDIOPP_ERROR");
        CDispatcher_SendError2Router(m->owner, "AudioPP_callback() : Param Set Failed.");
        break;
    case 10:
        audiopp_addStringRespParam(inst, param);
        audiopp_terminateCall(inst, 2, "result", "AUDIOPP_OK");
        break;
    case 11:
        audiopp_terminateCall(inst, 2, "result", "AUDIOPP_ERROR");
        CDispatcher_SendError2Router(m->owner, "AudioPP_callback() : Param Get Failed.");
        break;
    case 6:
        audiopp_terminateCall(inst, 0, "result", "AUDIOPP_OK");
        break;
    case 7:
        audiopp_terminateCall(inst, 0, "result", "AUDIOPP_ERROR");
        CDispatcher_SendError2Router(m->owner, "AudioPP_callback() : Mode set failed.");
        break;
    }
}
