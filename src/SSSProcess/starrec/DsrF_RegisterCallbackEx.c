/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

static inline void SrecSink_Set(struct SrecSink *sink, int handle, void *call, void *arg)
{
    sink->write = call;
    sink->context = handle;
    sink->user = arg;
}

int DsrF_RegisterCallbackEx(int handle, unsigned int type, void *call, void *arg)
{
    struct Srec *srec;
    int ret = DsrF_CheckState(handle, DSR_ANY_STATE);

    if (ret == 0) {
        switch (type) {
        case 136:
            srec = DSR_handles[handle]->srec;
            srec->progress.context = handle;
            srec->progress.write = call;
            srec->progress.user = arg;
            break;
        case 0:
            DSR_handles[handle]->config->call = call;
            DSR_handles[handle]->config->arg = arg;
            break;
        case 10:
            SrecSink_Set(&DSR_handles[handle]->srec->sink, handle, call, arg);
            break;
        case 2:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[0], handle, call, arg);
            break;
        case 3:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[1], handle, call, arg);
            break;
        case 4:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[2], handle, call, arg);
            break;
        case 5:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[3], handle, call, arg);
            break;
        case 6:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[4], handle, call, arg);
            break;
        case 7:
            SrecSink_Set(&DSR_handles[handle]->srec->sinks[5], handle, call, arg);
            break;
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "DataType not implemented");
            ret = 21;
            break;
        }
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
