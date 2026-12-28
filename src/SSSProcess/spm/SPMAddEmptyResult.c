/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "response.h"

int SPMAddEmptyResult(struct GCFStruct *msg, unsigned status) __asm__("FUN_0807d830");

int SPMAddEmptyResult(struct GCFStruct *msg, unsigned status)
{
    struct GCFFV *fv = 0;
    struct GCFFV *results = 0;
    int err;
    int ret;
    int set;

    if (msg == 0) {
        ret = 0;
    } else if (GCFStruct_InitFV(&results, "match_results") != 0) {
        ret = 0;
    } else {
        results->value.list = 0;
        results->type = 5;
        if (GCFStruct_AppendFV(msg, results) != 0) {
            ret = 0;
            GCFStruct_FreeFV(results);
            results = 0;
        } else {
            err = GCFStruct_InitFV(&fv, "match_confidence");
            if (err != 0) {
                ret = 0;
            } else {
                set = GCFStruct_SetFV_Value(fv, 3, 0);
                if (set != 0) {
                    GCFStruct_FreeFV(fv);
                    fv = 0;
                    ret = 0;
                } else if (GCFStruct_AppendFV(msg, fv) != 0) {
                    GCFStruct_FreeFV(fv);
                    fv = 0;
                    ret = 0;
                } else {
                    fv = 0;
                    ret = GCFStruct_InitFV(&fv, "spm_error") == 0;
                }
            }
        }
        if (ret == 1) {
            switch (status) {
            case 1:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_OK") != 0)
                    ret = 0;
                break;
            case 2:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_BUSY") != 0)
                    ret = 0;
                break;
            case 3:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ABORTED") != 0)
                    ret = 0;
                break;
            case 4:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_INVALID_LIST") != 0)
                    ret = 0;
                break;
            case 5:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR_NOT_ENOUGH_MEMORY") != 0)
                    ret = 0;
                break;
            case 6:
                if (GCFStruct_SetFV_Value(fv, 1, "SPM_ERROR") != 0)
                    ret = 0;
                break;
            case 0:
                ret = 0;
                break;
            }
            if (ret == 1) {
                if (GCFStruct_AppendFV(msg, fv) != 0) {
                    GCFStruct_FreeFV(fv);
                    fv = 0;
                    ret = 0;
                }
            } else {
                GCFStruct_FreeFV(fv);
                fv = 0;
            }
        }
    }
    if (ret != 1) {
        if (fv != 0)
            GCFStruct_FreeFV(fv);
        if (results != 0)
            GCFStruct_FreeFV(results);
    }
    return ret;
}
