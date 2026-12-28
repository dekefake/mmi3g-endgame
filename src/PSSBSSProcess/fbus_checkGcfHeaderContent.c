/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int fbus_checkGcfHeaderContent(int *req, struct bssfbus *self, int **handle)
{
    int ret = 0;

    if (*req != 1) {
        fbus_SendError(self, "fbus_checkGcfHeaderContent(): Invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", handle) != 0) {
        fbus_SendError(self, "fbus_checkGcfHeaderContent(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (**handle <= 0 || **handle > self->count) {
        fbus_SendError(self, "fbus_checkGcfHeaderContent(): handle out of range.");
        ret = 1;
    }
    return ret;
}
