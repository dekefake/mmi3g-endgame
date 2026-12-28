/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int fbus_handleDisconnected(struct bssfbus_inst *c, int **ev)
{
    const char *value = "BSS_FBUS_OK";
    int ret = 0;
    void *evt;

    if (c->calls[4] != 0) {
        if (fbus_sendGCFResp(c->module, c->calls[4], "result", value) != 0) {
            ret = 1;
            fbus_SendError(c->module, "fbus_handleDisconnect(): ET_DISCONNECTED : fbus_sendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(c->calls[4]);
        }
        c->calls[4] = 0;
    } else {
        evt = 0;
        if (ev[0] == 0 && *ev[1] == 1)
            value = "BSS_FBUS_ERROR_LINK_DISCONNECTED";
        else if (ev[0] == (int *)1 && *ev[1] == 1)
            value = "BSS_FBUS_ERROR_LINK_DISCONNECTED";
        else
            value = "BSS_FBUS_OK";
        if (GCFStruct_CreateEvnt(c->dest, "BSS_FBUS_DISCONNECTED", &evt) != 0) {
            fbus_SendError(c->module, "fbus_handleDisconnect(): GCFStruct_CreateEvnt() failed.");
            ret = 1;
        } else {
            if (GCFStruct_AppendIntFV(evt, "handle", c->id) != 0) {
                ret = 1;
                fbus_SendError(c->module, "fbus_handleDisconnect(): GCFStruct_AppendIntFV() to append handle failed.");
            }
            if (fbus_sendGCFResp(c->module, evt, "status", value) != 0) {
                GCFStruct_FreeGCFStruct(evt);
                ret = 1;
            }
        }
        evt = 0;
    }
    return ret;
}
