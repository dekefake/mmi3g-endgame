/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

void SSDsr_RecogCallback(int handle, int type, struct DsrFrame *frame, struct SSDsr *dsr)
{
    if (dsr == 0 || dsr->router == 0)
        return;
    if (dsr->handle != handle) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter ssDsr invalid.");
    } else if (type != 7) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter dataType invalid.");
    } else if (frame == 0) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter pDsrResult invalid.");
    } else if (dsr->vqv == 0) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), No VQV file instance.");
    } else {
        if (SSDsr_WriteFrame(dsr->vqv, frame->type, frame->data) == 1)
            return;
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDsrVqv_WriteFrame() failed.");
    }
}

