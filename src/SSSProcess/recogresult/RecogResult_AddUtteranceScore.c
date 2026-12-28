/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recogresult.h"

int RecogResult_AddUtteranceScore(struct Recog *recog, int index, struct DynString *text, int brackets)
{
    u16 value = 0;
    int ret = 0;

    if (recog == 0 || recog->handle < 0) {
        ret = RECOG_ERROR;
    } else if (text == 0) {
        ret = RECOG_ERROR;
    } else {
        if (brackets == 1) {
            if (index != 0 && dynstring_append(text, ", ") != 0)
                ret = RECOG_ERROR;
        }
        if (ret == 0) {
            if (DsrResult_Get(recog->handle, index, 7, &value) != 0) {
                SSDsr_SetErrorMsg(recog, "DSR ", Dsr_GetErrorText(recog->handle));
                ret = RECOG_ERROR;
            } else if (dynstring_append(text, "\"%d\"", value) != 0) {
                ret = RECOG_ERROR;
            }
        }
    }
    return ret;
}

