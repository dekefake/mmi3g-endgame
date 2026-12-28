/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int GCFParse_ParseHeader(void *parser, const char *msg, struct GcfMessage **gcf);
int GCFParse_FreeGCFStruct(void *parser, struct GcfMessage *gcf);
int sss_write(void *connection, const char *data, int size);
int ExportRemoteWriteThread(struct Chan *chan) __asm__("FUN_080e4bf4");

int ExportRemoteWriteThread(struct Chan *handle)
{
    struct Chan *chan = 0;
    char *msg = 0;
    int done = 0;
    struct GcfMessage *gcf = 0;

    chan = handle;
    if (chan != 0) {
        do {
            if (MsgQueue_ReceiveMsg(chan->queue, (void **)&msg) != 0) {
                ExportChannel_Send(chan, "ExportRemoteWriteThread(): MsgQueue_ReceiveMsg() failed.");
                done = 1;
            } else if (msg == 0) {
                if (chan->state == 4)
                    done = 1;
            } else {
                if (chan->closed != 0) {
                    if (chan->f20 == 1 && chan->connection != 0) {
                        if (sss_write(chan->connection, msg, StarRec_PAL_strlen(msg)) == 0)
                            ExportChannel_Send(chan, "ExportRemoteWriteThread(): sss_write() failed.");
                    }
                } else if (GCFParse_ParseHeader(chan->parser, msg, &gcf) != 0) {
                    ExportChannel_Send(chan, "ExportRemoteWriteThread(): GCFParse_ParseHeader() failed.");
                } else {
                    if (gcf->type == 1 || gcf->type == 3 || gcf->type == 2 || gcf->type == 4
                        || (gcf->type == 5 && (gcf->priority == 13 || gcf->priority == 2))) {
                        if (chan->f20 == 1 && chan->connection != 0) {
                            if (sss_write(chan->connection, msg, StarRec_PAL_strlen(msg)) == 0)
                                ExportChannel_Send(chan, "ExportRemoteWriteThread(): sss_write() failed.");
                        }
                    } else if (gcf->type == 5 && gcf->priority == 12) {
                        if (StarRec_PAL_strcmp("*", gcf->address) == 0
                            || StarRec_PAL_strcmp(chan->port->handle, gcf->address) == 0) {
                            if (ExportChannel_SendMsg2Router(chan, chan->config[0].key) != 0)
                                ExportChannel_Send(chan,
                                    "ExportRemoteWriteThread(): ExportChannel_SendMsg2Router() failed.");
                        }
                    }
                    if (GCFParse_FreeGCFStruct(chan->parser, gcf) != 0)
                        ExportChannel_Send(chan, "ExportRemoteWriteThread(): GCFParse_FreeGCFStruct() failed.");
                    else
                        gcf = 0;
                }
                if (msg != chan->info && msg != chan->control) {
                    if (ExportChannel_Close(chan, (void **)&msg) != 0)
                        ExportChannel_Send(chan, "ExportRemoteWriteThread(): ExportChannel_ReleaseMsgBuffer() failed.");
                }
            }
        } while (done != 1);
    }
    return 0;
}
