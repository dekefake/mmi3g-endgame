/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPConfData_SetDevice(struct SAIPConfData *conf, int devNo, unsigned int devType)
{
    int ret = 1;
    const char *prefix = 0;

    if (conf == 0) {
        ret = 5;
    } else {
        switch (devType) {
        case 0:
            prefix = "Inp_";
            break;
        case 1:
            prefix = "Ref_";
            break;
        case 2:
            prefix = "Rec_";
            break;
        default:
            ret = 3;
            break;
        }
        if (ret == 1) {
            if (dynstring_reset(conf->key) != 0 || dynstring_append(conf->key, prefix) != 0) {
                ret = 3;
            } else if (dynstring_append(conf->key, "%d", devNo + 1) != 0) {
                ret = 3;
            } else {
                conf->devNo = devNo;
                conf->devType = devType;
            }
        }
    }
    return ret;
}
