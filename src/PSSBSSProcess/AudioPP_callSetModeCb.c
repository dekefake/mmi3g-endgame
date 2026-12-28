/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

int AudioPP_callSetModeCb(struct audiopp_module *m, struct gcf_header *req) __asm__("FUN_081d47dc");

static inline int audiopp_getModeId(const char *mode)
{
    register int id __asm__("r13") = 4;

    if (StarRec_PAL_strncmp(mode, "AUDIOPP_MODE_MUTE_MIC", StarRec_PAL_strlen("AUDIOPP_MODE_MUTE_MIC")) == 0)
        id = 0;
    else if (StarRec_PAL_strncmp(mode, "AUDIOPP_MODE_MUTE_SPEAKER",
        StarRec_PAL_strlen("AUDIOPP_MODE_MUTE_SPEAKER")) == 0)
        id = 1;
    else if (StarRec_PAL_strncmp(mode, "AUDIOPP_MODE_MUTE_BOTH", StarRec_PAL_strlen("AUDIOPP_MODE_MUTE_BOTH")) == 0)
        id = 2;
    else if (StarRec_PAL_strncmp(mode, "AUDIOPP_MODE_CONNECTED", StarRec_PAL_strlen("AUDIOPP_MODE_CONNECTED")) == 0)
        id = 3;
    else if (StarRec_PAL_strncmp(mode, "AUDIOPP_MODE_INVALID", StarRec_PAL_strlen("AUDIOPP_MODE_INVALID")) == 0)
        id = 4;
    return id;
}

int AudioPP_callSetModeCb(struct audiopp_module *m, struct gcf_header *req)
{
    int ret = 0;
    void *resp = 0;
    const char *mode = 0;
    const char *value = "AUDIOPP_ERROR";
    int sent = 0;
    int busy = 0;
    struct audiopp *inst = m->instances;
    int id;
    int r;

    bss_lock();
    if (inst->pending[0] != 0) {
        CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : multiple call.");
        busy = 1;
    } else {
        if (audiopp_checkParams(m, req) != 0) {
            CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : check for invalid parameters failed.");
            ret = 1;
        } else if (audiopp_checkGcfHeaderContent(m, req, 1) != 0) {
            CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : check GCF message header failed.");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(req, &resp) != 0) {
            CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else if (GCFStruct_GetString(req, "mode", &mode) != 0) {
            CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : error when parsing cvc mode.");
            ret = 1;
        } else {
            inst->pending[0] = resp;
            id = audiopp_getModeId(mode);
            r = AudioPP_logic_SetMode(id);
            switch (r) {
            case 0:
                sent = 1;
                break;
            case 3:
                value = "AUDIOPP_ERROR_BUSY";
                break;
            default:
                CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : set mode operation failed.");
            }
        }
        if (resp != 0 && !sent) {
            CDispatcher_SendError2Router(m->owner, "AudioPP_callSetModeCb() : operation failed.");
            ret = audiopp_sendGCFResp(m, resp, "result", value);
            inst->pending[0] = 0;
            __asm__("");
            resp = 0;
        }
    }
    if (busy == 1)
        audioppBusyCommon(m, req);
    bss_unlock();
    return ret;
}
