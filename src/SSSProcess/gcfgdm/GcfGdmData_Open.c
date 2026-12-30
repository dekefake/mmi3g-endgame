/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

void internStarRec_PAL_free(void *p);

static inline int loadFiles(struct GdmData *data)
{
    int err = 0;

    if (data == 0) {
        err = 1;
    } else if (data->params->gddName != 0) {
        if (GcfGdm_ReadFile(data->params->gddDir, data->params->gddName, &data->params->gddData, &data->params->gddSize) != 0) {
            err = 1;
        } else if (data->params->gdbName != 0) {
            if (GcfGdm_ReadFile(data->params->gdbDir, data->params->gdbName, &data->params->gdbData, &data->params->gdbSize) != 0) {
                err = 1;
            }
        } else {
            if (data->params->gdbData != 0) {
                internStarRec_PAL_free(data->params->gdbData);
                data->params->gdbData = 0;
            }
            data->params->gdbSize = 0;
        }
    } else {
        if (data->params->gddData != 0) {
            internStarRec_PAL_free(data->params->gddData);
            data->params->gddData = 0;
        }
        data->params->gddSize = 0;
        err = 1;
    }
    return err;
}

int GcfGdmData_Open(struct GdmData *data, int debug, int *outErr, struct DynString *errStr)
{
    int ret = 0;
    struct Gdm *gdm = 0;

    if (data == 0 || outErr == 0 || errStr == 0) {
        ret = 1;
    } else {
        StarRec_PAL_MutexWait(data->mutex);
        if (data->gdm != 0) {
            ret = 1;
        } else {
            if ((ret = loadFiles(data)) != 0) {
                *outErr = 4;
            } else {
                int rc = GDM_Create(&gdm, data->params, debug);
                *outErr = rc;
                if (rc != 0) {
                    ret = 1;
                    data->gdm = 0;
                } else {
                    data->gdm = gdm;
                }
            }
            if (ret != 0) {
                if (dynstring_append(errStr, "Error inititalising with parameters: ") != 0) {
                    *outErr = 23;
                    ret = 1;
                }
                if (data->params->gddDir != 0 && data->params->gddName != 0) {
                    if (dynstring_append(errStr, "gddname: >%s/%s<, ", data->params->gddDir, data->params->gddName) != 0) {
                        *outErr = 23;
                        ret = 1;
                    }
                } else {
                    if (dynstring_append(errStr, "gddname: ><, ") != 0) {
                        *outErr = 23;
                        ret = 1;
                    }
                }
                if (data->params->gdbDir != 0 && data->params->gdbName != 0) {
                    if (dynstring_append(errStr, "gdbname: >%s/%s<, ", data->params->gdbDir, data->params->gdbName) != 0) {
                        *outErr = 23;
                        ret = 1;
                    }
                } else {
                    if (dynstring_append(errStr, "gdbname: ><, ") != 0) {
                        *outErr = 23;
                        ret = 1;
                    }
                }
                if (dynstring_append(errStr, "timeout: >%d< ", data->params->timeout) != 0) {
                    *outErr = 23;
                    ret = 1;
                }
            }
        }
        StarRec_PAL_MutexSignal(data->mutex);
    }
    return ret;
}
