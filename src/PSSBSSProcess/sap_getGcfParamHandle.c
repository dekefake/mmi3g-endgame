/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_getGcfParamHandle(struct sap_module *m, int *req, int *out)
{
    int ret = 0;
    int *handle = 0;

    if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        sap_trace(3, m, "sap_getGcfParamHandle(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle <= 0 || *handle > m->count) {
        sap_trace(3, m, "sap_getGcfParamHandle(): handle out of range.");
        ret = 1;
    } else if (out != 0) {
        *out = *handle;
    }
    return ret;
}
