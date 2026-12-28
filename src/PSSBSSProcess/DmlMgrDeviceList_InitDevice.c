/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

int DmlMgrDeviceList_InitDevice(struct DmlMgrDevice *d)
{
    int ret = 0;
    unsigned int i;

    if (d == 0)
        ret = 3;
    else {
        StarRec_PAL_memset(d->addr, 0, sizeof(d->addr));
        d->age = 0;
        d->nModels = 0;
        for (i = 0; i < 8; i++) {
            StarRec_PAL_memset(&d->models[i], 0, sizeof(struct DmlMgrModel));
            StarRec_PAL_strcpy(d->models[i].info.vendor, "DML_VENDOR_UNDEFINED");
            StarRec_PAL_strcpy(d->models[i].info.model, "DML_MODEL_UNDEFINED");
            StarRec_PAL_strcpy(d->models[i].info.version, "DML_VERSION_UNDEFINED");
        }
        d->nServices = i = 0;
        StarRec_PAL_memset(d->services, 0, sizeof(d->services));
    }
    return ret;
}
