/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsrservice.h"

int SSDSR_SetRecogFinished(struct SSDsr *dsr, int finished, struct DsrFrame *frame)
{
    int ret = 0;

    if (dsr == 0) {
        ret = DSR_ERROR;
    } else {
        dsr->recogFinished = finished;
        if (frame != 0) {
            dsr->event = frame->type;
            dsr->energy = frame->energy;
            dsr->snr = frame->snr;
        }
    }
    return ret;
}

