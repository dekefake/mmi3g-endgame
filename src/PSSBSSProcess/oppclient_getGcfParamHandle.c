/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "oppclient.h"

int oppclient_getGcfParamHandle(struct oppclient_module *m, int *req, int *out)
{
    int ret = 0;
    int *handle = 0;

    if (GCFStruct_GetInteger(req, "handle", &handle) != 0 || *handle <= 0 || *handle > m->count)
        ret = 1;
    else
        *out = *handle;
    return ret;
}
