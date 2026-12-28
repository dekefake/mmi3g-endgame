/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsr.h"

struct DsrRecording {
    unsigned short size;
    void *data;
};

struct SSDsr {
    void *dispatcher;
    int f4[51];
    int (*monitorWrite)(const char *id, int size, const char *type, int dataType, int a, int b, void *data);
};

int CDispatcher_SendError2Router(void *cdispatcher, const char *msg);
void SSDSR_SendDebugRecording(int handle, int dataType, struct DsrRecording *result, struct SSDsr *dsr)
    __asm__("FUN_080eff84");

void SSDSR_SendDebugRecording(int handle, int dataType, struct DsrRecording *result, struct SSDsr *dsr)
{
    if (dsr == 0 || dsr->dispatcher == 0)
        return;
    if (handle < 0)
        CDispatcher_SendError2Router(dsr->dispatcher,
            "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), invalid parameter iSSDsr_Handle");
    else if (dataType <= 0)
        CDispatcher_SendError2Router(dsr->dispatcher,
            "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), invalid parameter iDataType");
    else if (result == 0)
        CDispatcher_SendError2Router(dsr->dispatcher,
            "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), invalid parameter pDsrResult");
    else if (result->data == 0)
        CDispatcher_SendError2Router(dsr->dispatcher,
            "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), invalid parameter pDsrResult->DsrV_PreProcData.Data");
    else if (result->size == 0)
        CDispatcher_SendError2Router(dsr->dispatcher,
            "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), invalid parameter "
            "pDsrResult->DsrV_PreProcData.DataSize");
    else if (dsr->monitorWrite != 0) {
        if (dsr->monitorWrite("DSR ", result->size, "SI", dataType, 0, 0, result->data) != 0)
            CDispatcher_SendError2Router(dsr->dispatcher,
                "DSR_SetDebugRecording: SSDSR_SendDebugRecording(), fpMonitorWrite() failed");
    }
}
