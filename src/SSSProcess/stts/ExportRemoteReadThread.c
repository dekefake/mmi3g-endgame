/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int GCFParse_ParseHeader(void *parser, const char *msg, struct GcfMessage **gcf);
int GCFParse_FreeGCFStruct(void *parser, struct GcfMessage *gcf);
int SAM_Reset(int sam);
int sss_read(void *connection, char *data, int size, int *total);
int sss_close(void *connection);
int ExportChannel_RegisterRemote(struct Chan *chan) __asm__("FUN_080e4114");
int ExportRemoteReadThread(struct Chan *chan) __asm__("FUN_080e4920");

static inline int ExportChannel_ResizeRemoteMsgBuff(struct Chan *chan)
{
    int ret = 0;
    void *reply;

    if (chan == 0) {
        ret = 1;
    } else if (chan->mgr == 0) {
        ret = 5;
    } else {
        reply = internStarRec_PAL_realloc(chan->reply, chan->f76[0] + 64);
        if (reply == 0) {
            ret = 3;
        } else {
            chan->reply = reply;
            chan->f76[0] += 64;
        }
    }
    return ret;
}

int ExportRemoteReadThread(struct Chan *chan)
{
    int done = 0;
    int fail = 0;
    int total = 0;
    struct GcfMessage *gcf = 0;
    char *data;
    int size;
    int n;

    if (chan != 0) {
        data = chan->reply;
        size = chan->f76[0];
        do {
            n = 0;
            if (chan->connection != 0)
                n = sss_read(chan->connection, data, size, &total);
            if (n == 0) {
                if (chan->closed != 0 && chan->state != 4) {
                    if (chan->f8 != 0)
                        SAM_Reset(chan->f8);
                    done = 1;
                } else {
                    do {
                        if (chan->state == 4) {
                            done = 1;
                        } else {
                            if (chan->connection != 0) {
                                ExportChannel_SendInfo2Router(chan,
                                    "connection to speech_api_server lost, try to reconnect");
                                if (ExportChannel_SendMsg2Router(chan, chan->config[0].section) != 0)
                                    ExportChannel_Send(chan,
                                        "ExportRemoteReadThread(): ExportChannel_SendMsg2Router() failed.");
                                if (sss_close(chan->connection) != 0)
                                    chan->connection = 0;
                            }
                            fail = ExportChannel_Connect(chan, 3, 10);
                            if (fail != 0) {
                                if (fail == 4) {
                                    ExportChannel_SendInfo2Router(chan,
                                        "unable to connect to speech_api_server, retrying");
                                } else {
                                    ExportChannel_Send(chan,
                                        "ExportRemoteReadThread(): sExport_Connect() failed. Fatal error !!");
                                    done = 1;
                                }
                            } else {
                                ExportChannel_SendInfo2Router(chan, "established connection to speech_api_server");
                                if (ExportChannel_RegisterRemote(chan) != 0) {
                                    ExportChannel_Send(chan,
                                        "ExportRemoteReadThread(): sExport_Register_Remote() failed.");
                                    fail = ExportChannel_RegisterLocal(chan);
                                } else {
                                    fail = ExportChannel_RegisterLocal(chan);
                                }
                                if (fail != 0)
                                    ExportChannel_Send(chan,
                                        "ExportRemoteReadThread(): sExport_Register_Local() failed.");
                            }
                        }
                    } while (done != 1 && fail != 0);
                }
            } else if (n != total) {
                if (ExportChannel_ResizeRemoteMsgBuff(chan) != 0) {
                    ExportChannel_Send(chan,
                        "ExportRemoteReadThread(): sExport_ResizeRemoteMsgBuff() failed. Fatal error !!");
                    done = 1;
                } else {
                    size = 64;
                    data = (char *)chan->reply + (chan->f76[0] - size);
                }
            } else {
                if (chan->closed != 0) {
                    if (ExportChannel_SendMsg2Router(chan, chan->reply) != 0)
                        ExportChannel_Send(chan, "ExportRemoteReadThread(): ExportChannel_SendMsg2Router() failed.");
                } else if (GCFParse_ParseHeader((void *)chan->f76[1], chan->reply, &gcf) != 0) {
                    ExportChannel_Send(chan, "ExportRemoteReadThread(): GCFParse_ParseHeader() failed.");
                } else {
                    if (gcf->type == 1 || gcf->type == 3 || gcf->type == 2
                        || (gcf->type == 4 && StarRec_PAL_strcmp((char *)chan->f32, *(char **)gcf->f8[2]) != 0)) {
                        if (ExportChannel_SendMsg2Router(chan, chan->reply) != 0)
                            ExportChannel_Send(chan,
                                "ExportRemoteReadThread(): ExportChannel_SendMsg2Router() failed.");
                    } else if (gcf->type == 5 && gcf->priority == 12) {
                        if (StarRec_PAL_strcmp("*", gcf->address) == 0
                            || StarRec_PAL_strcmp((char *)chan->f32, gcf->address) == 0) {
                            if (MsgQueue_SendMsg(chan->queue, chan->info, 256) != 0)
                                ExportChannel_Send(chan, "ExportRemoteReadThread(): MsgQueue_SendMsg() failed.");
                        }
                    }
                    if (GCFParse_FreeGCFStruct((void *)chan->f76[1], gcf) != 0)
                        ExportChannel_Send(chan, "ExportRemoteReadThread(): GCFParse_FreeGCFStruct() failed.");
                    else
                        gcf = 0;
                }
                data = chan->reply;
                size = chan->f76[0];
            }
        } while (done != 1);
    }
    return 0;
}
