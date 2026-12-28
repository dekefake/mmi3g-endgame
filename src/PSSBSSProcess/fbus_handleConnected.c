/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int fbus_handleConnected(struct bssfbus_inst *c, int **ev)
{
    int ret = 0;
    const char *value = "BSS_FBUS_OK";

    if (c->calls[3] != 0) {
        if (ev[0] == 0 && *ev[1] == 0)
            ;
        else if (ev[0] == (int *)1 && *ev[1] == 0)
            ;
        else
            value = "BSS_FBUS_ERROR_DEFAULT";
        if (fbus_sendGCFResp(c->module, c->calls[3], "result", value) != 0) {
            ret = 1;
            fbus_SendError(c->module, "fbus_handleConnect(): ET_CONNECTED : fbus_sendGCFResp() failed.");
            GCFStruct_FreeGCFStruct(c->calls[3]);
        }
        c->calls[3] = 0;
    } else {
        fbus_SendError(c->module, "fbus_handleConnect(): ET_CONNECTED without call.");
    }
    return ret;
}
