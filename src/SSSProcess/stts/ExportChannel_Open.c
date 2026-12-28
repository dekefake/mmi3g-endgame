/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

struct ExportOps {
    int (*close)(struct ExportOps *ops);
    int (*connect)(struct ExportOps *ops);
    int (*send)(struct ChanRef *ref, void *msg);
    int (*disconnect)(struct ExportOps *ops);
    struct Chan *chan;
};

int SSSConfigMgr_Request(const char *path, void **mgr);
int ConfigMgr_GetValueIntegerElem(void *mgr, const char *section, const char *key, int index, int *value);
int GCFParse_Init(void **parser);
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio);
int StarRec_PAL_ThreadCreate(void *thread, int (*fn)(struct Chan *), void *arg);
int ExportConfig_Load(struct Chan *chan, void *config, struct ConfigSet *set) __asm__("FUN_080e3d3c");
int ExportChannel_RegisterRemote(struct Chan *chan) __asm__("FUN_080e4114");
int ExportRemoteReadThread(struct Chan *chan) __asm__("FUN_080e4920");
int ExportRemoteWriteThread(struct Chan *chan) __asm__("FUN_080e4bf4");
int ExportChannel_Shut(struct ExportOps *ops) __asm__("FUN_080e39b8");
int ExportChannel_Open(struct ExportOps *ops) __asm__("FUN_080e442c");

int ExportChannel_Open(struct ExportOps *ops)
{
    int ret = 0;
    int blocking = 0;
    struct Chan *chan;
    int err;

    if (ops == 0 || ops->chan == 0) {
        ret = 2;
    } else if ((chan = ops->chan)->state != 1) {
        ret = 4;
    } else {
        chan->state = 3;
        chan->f76[0] = 64;
        if (SSSConfigMgr_Request(*(const char **)chan->port, &chan->mgr) != 0) {
            ExportChannel_Send(chan, "ExportChannel_Run(): SSSConfigMgr_Request() failed, shutdown service.");
            ret = 4;
        } else if (ConfigMgr_GetValueIntegerElem(chan->mgr, chan->port->handle, "EnableService", 0, &chan->f20) != 0) {
            ExportChannel_Send(chan,
                "ExportChannel_Run(): ConfigMgr_GetValueIntegerElem(EnableService) failed, shutdown service.");
            ret = 4;
        } else if (ConfigMgr_GetValueIntegerElem(chan->mgr, chan->port->handle, "DefaultChannelUsed", 0,
            &chan->closed) != 0) {
            ExportChannel_Send(chan,
                "ExportChannel_Run(): ConfigMgr_GetValueIntegerElem(DefaultChannel) failed, shutdown service.");
            ret = 4;
        } else if (GCFParse_Init(&chan->parser) != 0) {
            ExportChannel_Send(chan, "ExportChannel_Run(): GCFParse_Init() failed, shutdown service.");
            ret = 4;
        } else if (StarRec_PAL_ThreadInit((void **)&chan->f100, "ExportRemoteWriteThread", 3) != 0) {
            ExportChannel_Send(chan,
                "ExportChannel_Run(): StarRec_PAL_ThreadInit() init of ExportRemoteWriteThread failed, shutdown "
                "service.");
            ret = 4;
        } else if (StarRec_PAL_ThreadCreate((void *)chan->f100, ExportRemoteWriteThread, chan) != 0) {
            ExportChannel_Send(chan,
                "ExportChannel_Run(): StarRec_PAL_ThreadCreate() for ExportRemoteWriteThread failed, shutdown "
                "service.");
            ret = 4;
        } else if (chan->f20 <= 0) {
            ExportChannel_SendInfo2Router(chan, "Service deactivated.");
            chan->state = 2;
        } else if (ExportConfig_GetString(chan->mgr, chan->port->handle, "RemoteServiceName",
            (char **)&chan->f32) != 0) {
            ExportChannel_Send(chan,
                "ExportChannel_Run(): sExport_LoadConfigString(remoteChannelName) failed, shutdown service.");
            ret = 4;
        } else if (ExportConfig_Load(chan, (void *)chan->f32, (struct ConfigSet *)&chan->f56) != 0) {
            ret = 4;
        } else if ((chan->reply = internStarRec_PAL_calloc(1, 64)) == 0) {
            ExportChannel_Send(chan, "ExportChannel_Run(): no memory available.");
            ret = 3;
        } else if (GCFParse_Init((void **)&chan->f76[1]) != 0) {
            ExportChannel_Send(chan, "ExportChannel_Run(): GCFParse_Init() failed, shutdown service.");
            ret = 4;
        } else if (ConfigMgr_GetValueIntegerElem(chan->mgr, chan->port->handle, "BlockingConnMode", 0,
            &blocking) != 0) {
            ExportChannel_Send(chan, "ExportChannel_Run(): ConfigMgr_GetValueIntegerElem() failed, shutdown service.");
            ret = 4;
        } else {
            if (blocking != 0 || chan->closed != 0) {
                ExportChannel_SendInfo2Router(chan,
                    "configured for blocking connect, please start the sss with the speech_api_server");
                err = ExportChannel_Connect(chan, 0, 10);
                if (err == 0)
                    ExportChannel_SendInfo2Router(chan, "established connection to speech_api_server");
            } else {
                err = ExportChannel_Connect(chan, 1, 10);
                if (err == 0)
                    ExportChannel_SendInfo2Router(chan, "established connection to speech_api_server");
            }
            if (err != 0) {
                if (err != 4) {
                    ExportChannel_Send(chan, "ExportChannel_Run(): sExport_Connect() failed, shutdown service.");
                    ret = 4;
                } else {
                    ExportChannel_SendInfo2Router(chan,
                        "unable to connect to speech_api_server, finishing startup and retry later");
                    if (StarRec_PAL_ThreadInit((void **)&chan->f88, "ExportRemoteReadThread", 3) != 0) {
                        ExportChannel_Send(chan,
                            "ExportChannel_Run(): StarRec_PAL_ThreadInit() init of ExportRemoteReadThread failed, "
                            "shutdown service.");
                        ret = 4;
                    } else if (StarRec_PAL_ThreadCreate((void *)chan->f88, ExportRemoteReadThread, chan) != 0) {
                        ExportChannel_Send(chan,
                            "ExportChannel_Run(): StarRec_PAL_ThreadCreate() for ExportRemoteReadThread failed, "
                            "shutdown service.");
                        ret = 4;
                    } else {
                        chan->state = 2;
                    }
                }
            } else if (StarRec_PAL_ThreadInit((void **)&chan->f88, "ExportRemoteReadThread", 3) != 0) {
                ExportChannel_Send(chan,
                    "ExportChannel_Run(): StarRec_PAL_ThreadInit() init of ExportRemoteReadThread failed, shutdown "
                    "service.");
                ret = 4;
            } else if (StarRec_PAL_ThreadCreate((void *)chan->f88, ExportRemoteReadThread, chan) != 0) {
                ExportChannel_Send(chan,
                    "ExportChannel_Run(): StarRec_PAL_ThreadCreate() for ExportRemoteReadThread failed, shutdown "
                    "service.");
                ret = 4;
            } else if (ExportChannel_RegisterRemote(chan) != 0) {
                ExportChannel_Send(chan, "ExportChannel_Run(): sExport_Register_Remote() failed, shutdown service.");
                ret = 4;
            } else if (ExportChannel_RegisterLocal(chan) != 0) {
                ExportChannel_Send(chan, "ExportChannel_Run(): sExport_Register_Local() failed, shutdown service.");
                ret = 4;
            } else {
                chan->state = 2;
            }
        }
        if (ret != 0)
            ExportChannel_Shut(ops);
    }
    return ret;
}
