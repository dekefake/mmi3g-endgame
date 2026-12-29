/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

int Tracer_DeleteElem(struct Tracer *tracer, const char *group, const char *name);

int SPMConvertTracerDeleteElem(struct SPMConverter *converter, const char *group, const char *name)
{
    int ret = 0;
    int locked = 1;
    int valid;

    if (converter == 0 || group == 0 || name == 0) {
        ret = 1;
    } else if (converter->tracing == 1) {
        if (StarRec_PAL_MutexWait(converter->traceMutex) != 0) {
            ret = 1;
            locked = 0;
        } else {
            ret = Tracer_DeleteElem(converter->tracer, group, name);
        }
        valid = converter != 0;
        if (locked & valid) {
            if (StarRec_PAL_MutexSignal(converter->traceMutex) != 0)
                ret = 1;
        }
    }
    return ret;
}
