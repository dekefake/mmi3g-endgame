/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pss.h"

struct callback {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
};

void callA2dpConnectCb() __asm__("FUN_081caed4");
void callA2dpConfigureCb() __asm__("FUN_081cb22c");
void callA2dpStartCb() __asm__("FUN_081cb3cc");
void callA2dpAcceptCb() __asm__("FUN_081cb53c");
void callA2dpRejectCb() __asm__("FUN_081cb7c8");
void callA2dpReopenAcceptCb() __asm__("FUN_081cb9c8");
void callA2dpReopenRejectCb() __asm__("FUN_081cbb38");
void callA2dpStartAcceptCb() __asm__("FUN_081cbca8");
void callA2dpStartRejectCb() __asm__("FUN_081cbe48");
void callA2dpSuspendCb() __asm__("FUN_081cbfb8");
void callA2dpIdleCb() __asm__("FUN_081cc128");
void callA2dpDisconnectCb() __asm__("FUN_081cc298");
void callA2dpRemoteCapabilitiesGetCb() __asm__("FUN_081cc408");
void callA2dpReconfigureCb() __asm__("FUN_081cc5e0");
void callA2dpReconfigureAcceptCb() __asm__("FUN_081cc780");
void callA2dpReconfigureRejectCb() __asm__("FUN_081cc8f0");

struct callback a2dp_callbacks[] __asm__("d_083b6260") = {
    { "BSS_A2DP_Connect", "remoteAddr:STRING, localStreamRole:[SINK, SOURCE], codecType:INT, audioConf:STRING",
        "handle:INT, remoteFeatures:STRING, contentProtection:STRING, output:[CODED, DECODED, UNKNOWN], result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpConnectCb },
    { "BSS_A2DP_Configure", "handle:INT, feature:STRING", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpConfigureCb },
    { "BSS_A2DP_Start", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING", callA2dpStartCb },
    { "BSS_A2DP_Accept", "remoteAddr:STRING, localStreamRole:[SINK, SOURCE]",
        "handle:INT, codecType:INT, feature:STRING, output:[CODED, DECODED, UNKNOWN], result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpAcceptCb },
    { "BSS_A2DP_Reject", "remoteAddr:STRING, localStreamRole:[SINK, SOURCE]",
        "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING", callA2dpRejectCb },
    { "BSS_A2DP_ReopenAccept", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpReopenAcceptCb },
    { "BSS_A2DP_ReopenReject", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpReopenRejectCb },
    { "BSS_A2DP_StartAccept", "handle:INT, audioConf:STRING", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpStartAcceptCb },
    { "BSS_A2DP_StartReject", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpStartRejectCb },
    { "BSS_A2DP_Suspend", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING", callA2dpSuspendCb },
    { "BSS_A2DP_Idle", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING", callA2dpIdleCb },
    { "BSS_A2DP_Disconnect", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpDisconnectCb },
    { "BSS_A2DP_RemoteCapabilitiesGet", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpRemoteCapabilitiesGetCb },
    { "BSS_A2DP_Reconfigure", "handle:INT, feature:STRING", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpReconfigureCb },
    { "BSS_A2DP_ReconfigureAccept", "handle:INT", "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING",
        callA2dpReconfigureAcceptCb },
    { "BSS_A2DP_ReconfigureReject",
        "handle:INT, reason:[BSS_A2DP_REASON_INVALID_ALLOCATION_METHOD,BSS_A2DP_REASON_INVALID_BIT_RATE,BSS_A2DP_REASON_INVALID_BLOCK_LENGTH,BSS_A2DP_REASON_INVALID_CHANNEL_MODE,BSS_A2DP_REASON_INVALID_CHANNELS,BSS_A2DP_REASON_INVALID_CODEC_TYPE,BSS_A2DP_REASON_INVALID_CP_FORMAT,BSS_A2DP_REASON_INVALID_CP_TYPE,BSS_A2DP_REASON_INVALID_LAYER,BSS_A2DP_REASON_INVALID_OBJECT_TYPE,BSS_A2DP_REASON_INVALID_MAX_BITPOOL_VALUE,BSS_A2DP_REASON_INVALID_MIN_BITPOOL_VALUE,BSS_A2DP_REASON_INVALID_SAMPLING_FREQUENCY,BSS_A2DP_REASON_INVALID_SUBBANDS,BSS_A2DP_REASON_INVALID_VERSION,BSS_A2DP_REASON_NOT_SUPPORTED_ALLOCATION_METHOD,BSS_A2DP_REASON_NOT_SUPPORTED_BIT_RATE,BSS_A2DP_REASON_NOT_SUPPORTED_CHANNEL_MODE,BSS_A2DP_REASON_NOT_SUPPORTED_CHANNELS,BSS_A2DP_REASON_NOT_SUPPORTED_CODEC_TYPE,BSS_A2DP_REASON_NOT_SUPPORTED_CRC,BSS_A2DP_REASON_NOT_SUPPORTED_LAYER,BSS_A2DP_REASON_NOT_SUPPORTED_MAX_BITPOOL_VALUE,BSS_A2DP_REASON_NOT_SUPPORTED_MAXIMUM_SUL,BSS_A2DP_REASON_NOT_SUPPORTED_MIN_BITPOOL_VALUE,BSS_A2DP_REASON_NOT_SUPPORTED_MPF,BSS_A2DP_REASON_NOT_SUPPORTED_OBJECT_TYPE,BSS_A2DP_REASON_NOT_SUPPORTED_SAMPLING_FREQUENCY,BSS_A2DP_REASON_NOT_SUPPORTED_SUBBANDS,BSS_A2DP_REASON_NOT_SUPPORTED_VBR,BSS_A2DP_REASON_NOT_SUPPORTED_VERSION]",
        "result:[BSS_A2DP_OK, BSS_A2DP_ERROR], reason:STRING", callA2dpReconfigureRejectCb },
    { 0 },
};

static inline int registerCallbacks(struct a2dp *self)
{
    int fail = 0;
    int i;

    for (i = 0; a2dp_callbacks[i].msg != 0 && fail == 0; i++) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, a2dp_callbacks[i].msg, a2dp_callbacks[i].a,
                                           a2dp_callbacks[i].b, a2dp_callbacks[i].c, self) != 0) {
            CDispatcher_SendError2Router(self->owner, "registerCallbacks(): CDispatcher_AddCallMsgListener() failed.");
            fail = 1;
        }
    }
    return fail;
}

int A2DP_GcfInit(struct a2dp **out, void *owner, void *config, void **dispatcher) __asm__("FUN_081ca904");

int A2DP_GcfInit(struct a2dp **out, void *owner, void *config, void **dispatcher)
{
    int ret = 0;
    struct a2dp *self;
    void *io;
    int i;

    if (out == 0 || owner == 0 || config == 0 || dispatcher == 0)
        return 1;
    self = internStarRec_PAL_calloc(1, sizeof(struct a2dp));
    if (self == 0) {
        CDispatcher_SendError2Router(owner, "A2DP_GcfInit()(): StarRec_PAL_calloc( t_A2dpComponent ) failed.");
        ret = 1;
    } else {
        self->dispatcher = dispatcher;
        self->owner = owner;
        self->config = config;
        if (ConfigMgr_GetValueIntegerElemDef(config, "BSS_A2DP", "MaxSinkConnections", 0, 0, 4, 0,
                &self->max_sinks) != 0) {
            CDispatcher_SendError2Router(owner, "A2DP_GcfInit()(): configMgrGetValueIntegerElemDef() failed.");
            internStarRec_PAL_free(self);
            *out = 0;
            ret = 1;
        } else if (ConfigMgr_GetValueIntegerElemDef(config, "BSS_A2DP", "MaxSourceConnections", 0, 0, 4, 0,
                &self->max_sources) != 0) {
            CDispatcher_SendError2Router(owner, "A2DP_GcfInit()(): configMgrGetValueIntegerElemDef() failed.");
            internStarRec_PAL_free(self);
            *out = 0;
            ret = 1;
        } else if (self->max_sinks + self->max_sources <= 0) {
            *out = self;
        } else {
            io = _io_open("/dev/bt/a2dpconf/", config);
            if (io == 0)
                a2dp_SendError(self, "A2DP_GcfInit()(): _io_open() failed.");
            else
                _io_close(io);
            self->stream_count = self->max_sinks + self->max_sources;
            self->instance = internStarRec_PAL_calloc(1, sizeof(struct a2dp_stream));
            if (self->instance == 0) {
                CDispatcher_SendError2Router(owner, "A2DP_GcfInit()(): StarRec_PAL_calloc( t_A2dpInstance ) failed.");
                internStarRec_PAL_free(self);
                self = 0;
                *out = self;
                ret = 1;
            } else {
                self->instance->owner = (void **)self;
                self->instance->pending = 0;
                self->instance->id = 0;
                if (StarRec_LL_init(&self->instance->pending) != 0) {
                    ret = 1;
                } else {
                    self->streams = internStarRec_PAL_calloc(self->stream_count, sizeof(struct a2dp_stream));
                    if (self->streams == 0) {
                        CDispatcher_SendError2Router(owner, "A2DP_GcfInit()(): StarRec_PAL_calloc( t_A2dpInstance ) failed.");
                        internStarRec_PAL_free(self);
                        self = 0;
                        *out = self;
                        ret = 1;
                    } else {
                        for (i = 0; i < self->stream_count; i++)
                            self->streams[i].pending = 0;
                        for (i = 0; i < self->stream_count; i++) {
                            self->streams[i].id = i + 1;
                            self->streams[i].owner = (void **)self;
                            if (StarRec_LL_init(&self->streams[i].pending) != 0) {
                                ret = 1;
                                break;
                            }
                        }
                        if (ret) {
                            for (i = 0; i < self->stream_count; i++) {
                                StarRec_LL_deInit(&self->streams[i].pending);
                            }
                            internStarRec_PAL_free(self->streams);
                            self->streams = 0;
                            internStarRec_PAL_free(self);
                            self = 0;
                            *out = self;
                        } else if (registerCallbacks(self) != 0) {
                            CDispatcher_SendError2Router(owner, "A2DP_GcfInit(): registerCallbacks() failed.");
                            for (i = 0; i < self->stream_count; i++) {
                                StarRec_LL_deInit(&self->streams[i].pending);
                            }
                            internStarRec_PAL_free(self->streams);
                            self->streams = 0;
                            internStarRec_PAL_free(self);
                            ret = 1;
                        } else {
                            *out = self;
                        }
                    }
                }
            }
        }
    }
    return ret;
}
