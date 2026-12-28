/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int SetErrorIdentInRespGCFStruct(struct SSDsr *dsr, const char *value)
{
    void *fv = 0;
    void *values;

    if (dsr == 0)
        return DSR_ERROR;
    if (value == 0) {
        CDispatcher_SendError2Router(dsr->router, "SetErrorIdentInRespGCFStruct: Invalid parameter error_value");
        StarRec_PAL_MutexSignal(dsr->lock);
        return DSR_ERROR;
    }
    if (dsr->response == 0) {
        CDispatcher_SendError2Router(dsr->router,
            "SetErrorIdentInRespGCFStruct: Internal error, recog_service->respGCFStruct is NULL");
        StarRec_PAL_MutexSignal(dsr->lock);
        return DSR_ERROR;
    }
    values = ((struct DsrResponse *)dsr->response)->values;
    if (GCFStruct_GetNextFV4Name(values, "getrec_error", &fv) != 0) {
        fv = 0;
        if (GCFStruct_GetNextFV4Name(values, "recfile_error", &fv) != 0) {
            if (dsr->response != 0) {
                GCFStruct_FreeGCFStruct(dsr->response);
                dsr->response = 0;
            }
            StarRec_PAL_MutexSignal(dsr->lock);
            CDispatcher_SendError2Router(dsr->router,
                "SetErrorIdentInRespGCFStruct: GCFStruct_GetNextFV4Name() failed");
            return DSR_ERROR;
        }
    }
    if (GCFStruct_SetFV_Value(fv, 1, value) != 0) {
        if (dsr->response != 0) {
            GCFStruct_FreeGCFStruct(dsr->response);
            dsr->response = 0;
        }
        StarRec_PAL_MutexSignal(dsr->lock);
        CDispatcher_SendError2Router(dsr->router,
            "SetErrorIdentInRespGCFStruct: Can't create response message error parameter");
        return DSR_ERROR;
    }
    return 0;
}
