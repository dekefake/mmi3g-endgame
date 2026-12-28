/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-delete-null-pointer-checks */
#include "audiopp.h"

int AUDIOPP_Init(struct audiopp_module **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081d3e24");

void AudioPP_callSetModeCb() __asm__("FUN_081d47dc");
void AudioPP_callGetParamCb() __asm__("FUN_081d46a4");
void AudioPP_callSetParamCb() __asm__("FUN_081d4554");

struct audiopp_callback audiopp_callbacks[] __asm__("d_083b65f0") = {
    { "AudioPP_SetMode",
        "mode:[AUDIOPP_MODE_MUTE_MIC,AUDIOPP_MODE_MUTE_SPEAKER,AUDIOPP_MODE_MUTE_BOTH,AUDIOPP_MODE_CONNECTED,AUDIOPP_MODE_INVALID]",
        "result:[AUDIOPP_OK,AUDIOPP_ERROR,AUDIOPP_ERROR_BUSY]", AudioPP_callSetModeCb },
    { "AudioPP_GetParam",
        "param_id:[AUDIOPP_PARAM_IDLE_TC,AUDIOPP_PARAM_SEND_TC,AUDIOPP_PARAM_SEND_ADJ,AUDIOPP_PARAM_SND_MULT,AUDIOPP_PARAM_SNDGAIN,AUDIOPP_PARAM_REFGAIN,AUDIOPP_PARAM_OMS_AGGRES,AUDIOPP_PARAM_DELAY_BUFF,AUDIOPP_PARAM_DBTBL0]",
        "param:STRING,result:[AUDIOPP_OK,AUDIOPP_ERROR,AUDIOPP_ERROR_BUSY]", AudioPP_callGetParamCb },
    { "AudioPP_SetParam", "param_id:STRING,param:STRING", "result:[AUDIOPP_OK,AUDIOPP_ERROR,AUDIOPP_ERROR_BUSY]",
        AudioPP_callSetParamCb },
    { 0 },
};

static inline int audiopp_registerCallbacks(struct audiopp_module *self)
{
    int fail = 0;
    int i;

    for (i = 0; audiopp_callbacks[i].msg != 0 && !fail; i++)
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, audiopp_callbacks[i].msg, audiopp_callbacks[i].a,
                                           audiopp_callbacks[i].b, audiopp_callbacks[i].c, self) != 0)
            fail = 1;
    return fail;
}

static inline void audiopp_resetInstance(struct audiopp *inst)
{
    unsigned i;

    if (inst == 0)
        return;
    inst->f12 = 0;
    inst->f36 = 0;
    inst->f40 = 0;
    inst->data = 0;
    inst->buf = 0;
    internStarRec_PAL_free(inst->buf);
    inst->buf = 0;
    internStarRec_PAL_free(inst->data);
    inst->data = 0;
    for (i = 0; i < 3; i++)
        if (inst->pending[i] != 0)
            inst->pending[i] = 0;
}

static inline int audiopp_findFreeInstance(struct audiopp_module *m, struct audiopp **out)
{
    int i = 0;
    unsigned j;
    int id;

    if (m == 0)
        return 0;
    for (; m->count > i + 1 && m->instances[i].state != 0; i++)
        ;
    if (m->instances[i].state == 0) {
        *out = &m->instances[i];
        id = (*out)->id;
        audiopp_resetInstance(*out);
        (*out)->state = 1;
        (*out)->f12 = 0;
        (*out)->data = 0;
        for (j = 0; j < 3; j++)
            (*out)->pending[j] = 0;
    } else {
        *out = 0;
        id = 0;
    }
    return id;
}

static inline int audiopp_getFreeInstance(struct audiopp_module *m, struct audiopp **out)
{
    *out = 0;
    return audiopp_findFreeInstance(m, out);
}

int AUDIOPP_Init(struct audiopp_module **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct audiopp_module *m;
    struct audiopp *inst;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    m = internStarRec_PAL_calloc(1, sizeof *m);
    if (m == 0) {
        CDispatcher_SendError2Router(owner, "AUDIOPP_Init(): StarRec_PAL_calloc( t_Component ) failed.");
        ret = 1;
    } else {
        m->owner = owner;
        m->config = config;
        m->dispatcher = dispatcher;
        m->count = 1;
        m->instances = internStarRec_PAL_calloc(1, sizeof *m->instances);
        if (m->instances == 0) {
            CDispatcher_SendError2Router(owner, "AUDIOPP_Init(): StarRec_PAL_calloc( t_Instance ) failed.");
            internStarRec_PAL_free(m);
            ret = 1;
        } else {
            for (i = ret; i < m->count; i++) {
                m->instances[i].id = i + 1;
                m->instances[i].state = 0;
                m->instances[i].f12 = 0;
                m->instances[i].module = m;
                m->instances[i].buf = 0;
            }
            if (ret != 0) {
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
            } else if (audiopp_registerCallbacks(m) != 0) {
                CDispatcher_SendError2Router(owner, "AUDIOPP_Init(): audiopp_registerCallbacks() failed.");
                StarRec_StrCodecMgrDeInit(&m->codec);
                internStarRec_PAL_free(m->instances);
                m->instances = 0;
                internStarRec_PAL_free(m);
                ret = 1;
            } else {
                *out = m;

                if (audiopp_getFreeInstance(m, &inst) == 0) {
                    StarRec_StrCodecMgrDeInit(&m->codec);
                    internStarRec_PAL_free(m->instances);
                    m->instances = 0;
                    internStarRec_PAL_free(m);
                } else if (AudioPP_logic_Open((void (*)(int, void *, const char *))AudioPP_callback, inst) != 0) {
                    CDispatcher_SendError2Router(owner, "AUDIOPP_Init(): AudioPP_logic_Open() failed.");
                    StarRec_StrCodecMgrDeInit(&m->codec);
                    internStarRec_PAL_free(m->instances);
                    m->instances = 0;
                    internStarRec_PAL_free(m);
                    ret = 1;
                }
            }
        }
    }
    return ret;
}
