/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDsr_CallWhenIdle(struct SSDsr *dsr, int (*call)(struct SSDsr *dsr), struct SSDsr *arg)
{
    int ret = 0;

    if (dsr != 0) {
        if (dsr->router == 0) {
            ret = 0;
        } else if (call == 0) {
            ret = 0;
        } else if (arg != 0) {
            if (dsr->busy == 0) {
                CDispatcher_SendInfo2Router(dsr->router,
                    "No audio input data or recognizer is busy, running systemcall will be aborted");
                call(arg);
            } else {
                ret = 1;
            }
        }
        if (ret != 1)
            dsr->timerStarted = 0;
        dsr->busy = 0;
    }
    return ret;
}

