/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_ReadPattern(int handle, const char *name, unsigned int *size, unsigned char **data)
{
    int ret = DsrF_CheckState(handle, 4, 11, 13, DSR_END_STATES);
    struct Srec *srec;
    int index;
    int type;
    int err;

    if (ret == 0) {
        srec = DSR_handles[handle]->srec;
        if (name == 0 || size == 0 || data == 0)
            ret = -20;
        if (ret == 0) {
            type = Srec_FindModel(srec, name, &index);
            if (type == 5)
                err = Srec_AddWords(srec, index, -1, size, data);
            else if (type == 7 || type == 11)
                err = Srec_AddNet(srec, index, size, data);
            else if (type < 0)
                err = -21;
            else
                err = 0;
            switch (err) {
            case 0:
            case -5:
            case -21:
                ret = err;
                break;
            default:
                ret = -30000;
                break;
            }
        }
        ret = DsrF_ReportModel(ret, DSR_handles[handle]->message, name);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
