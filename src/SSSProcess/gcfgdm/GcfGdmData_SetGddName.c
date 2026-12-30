/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int GcfGdmData_SetGddName(struct GdmData *d, struct GCFStruct *gcf)
{
    int ret = 0;
    struct GCFFV *node = 0;
    char *dir = 0;
    char *file = 0;

    if (d == 0 || gcf == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(d->mutex);
        if (d->params == 0) {
            ret = 1;
        } else {
            if (GCFStruct_GetNextFV4Name(gcf->values, "gddname", &node) == 0) {
                if (GcfGdm_SplitPath((char *)node->value.text, &dir, &file) != 0)
                    ret = 1;
                else if (GcfGdm_SetString(&d->params->gddDir, dir) != 0)
                    ret = 1;
                else if (GcfGdm_SetString(&d->params->gddName, file) != 0)
                    ret = 1;
            }
            node = 0;
            dir = 0;
            file = 0;
            if (GCFStruct_GetNextFV4Name(gcf->values, "gdbname", &node) == 0) {
                if (GcfGdm_SplitPath((char *)node->value.text, &dir, &file) != 0)
                    ret = 1;
                else if (GcfGdm_SetString(&d->params->gdbDir, dir) != 0)
                    ret = 1;
                else if (GcfGdm_SetString(&d->params->gdbName, file) != 0)
                    ret = 1;
            }
            node = 0;
            if (GCFStruct_GetNextFV4Name(gcf->values, "timeout", &node) == 0 && node->value.number != 0)
                d->params->timeout = node->value.number;
        }
        StarRec_PAL_MutexSignal(d->mutex);
    }
    return ret;
}
