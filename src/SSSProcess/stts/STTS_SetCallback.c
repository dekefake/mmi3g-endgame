/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_SetCallback(void *handle, struct Stts *stts, void (*callback)(char *text, void *arg), void *arg)
{
    int ret = 0;

    if (handle == 0) {
        ret = 3;
    } else if (STTS_CheckHandle(handle, stts) != 0) {
        ret = 4;
    } else if (callback == 0) {
        ret = 1;
    } else if (arg == 0) {
        ret = 1;
    } else {
        stts->textCallback = callback;
        stts->textCallbackArg = arg;
    }
    return ret;
}

