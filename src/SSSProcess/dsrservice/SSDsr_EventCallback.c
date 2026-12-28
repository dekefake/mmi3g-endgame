/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SSDSR_SetRecogFinished(struct SSDsr *dsr, int finished) __asm__("FUN_080e6580");
void SSDsr_EventCallback(int handle, int type, struct DsrFrame *frame, struct SSDsr *dsr) __asm__("FUN_080e946c");

void SSDsr_EventCallback(int handle, int type, struct DsrFrame *frame, struct SSDsr *arg)
{
    struct SSDsr *dsr;

    if (arg == 0)
        return;
    dsr = arg;
    if (dsr->router == 0)
        return;
    if (dsr->handle != handle) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter ssDsr invalid.");
    } else if (type != 0) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter dataType invalid.");
    } else if (frame == 0) {
        CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), Parameter pDsrResult invalid.");
    } else {
        switch (frame->type) {
        case 1:
            if (SSDsr_SendDetected(dsr) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: DsrRecogCallback(), SSDsr_SendSpeechDetectedEvent2Router() failed");
            dsr->event = frame->type;
            break;
        case 11:
            if (SSDsr_SendConfirmed(dsr) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: DsrRecogCallback(), SSDsr_SendSpeechConfirmedEvent2Router() failed");
            dsr->event = frame->type;
            break;
        case 2:
            if (SSDSR_SetRecogFinished(dsr, 1) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDSR_SetRecogFinished() failed");
            dsr->eventValue = frame->f2;
            break;
        case 8:
            if (SSDSR_SetRecogFinished(dsr, 1) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDSR_SetRecogFinished() failed");
            dsr->eventValue = frame->f2;
            if (SSDsr_SetErrorMsg(dsr, "DSR Error: DSR initial timeout", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDsr_SetErrorMsg() failed");
            break;
        case 9:
            if (SSDSR_SetRecogFinished(dsr, 1) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDSR_SetRecogFinished() failed");
            dsr->eventValue = frame->f2;
            if (SSDsr_SetErrorMsg(dsr, "DSR Error: DSR max timeout", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDsr_SetErrorMsg() failed");
            break;
        default:
            if (SSDsr_SetErrorMsg(dsr, "DSR Error: Invalid event occured", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrRecogCallback(), SSDsr_SetErrorMsg() failed");
            break;
        }
    }
}
