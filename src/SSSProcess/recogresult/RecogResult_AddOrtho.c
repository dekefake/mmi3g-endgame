/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recogresult.h"

int RecogResult_AddOrtho(struct Recog *recog, int index, struct DynString *text, int brackets)
{
    unsigned int count = 0;
    unsigned int i = 0;
    int *words = 0;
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
            if (DsrResult_Get(recog->handle, index, 1, &count) != 0) {
                SSDsr_SetErrorMsg(recog, "DSR ", Dsr_GetErrorText(recog->handle));
                ret = RECOG_ERROR;
            } else if (DsrResult_Get(recog->handle, index, 2, &words) != 0) {
                SSDsr_SetErrorMsg(recog, "DSR ", Dsr_GetErrorText(recog->handle));
                ret = RECOG_ERROR;
            } else {
                if (brackets == 1 && dynstring_append(text, "(") != 0)
                    ret = RECOG_ERROR;
                if (count == 0 && dynstring_append(text, "\"\"") != 0)
                    ret = RECOG_ERROR;
                if (ret == 0) {
                    for (i = 0; i < count; i++) {
                        if (i != 0 && dynstring_append(text, ", ") != 0) {
                            ret = RECOG_ERROR;
                            i = count;
                        }
                        if (ret == 0) {
                            if (words == 0) {
                                ret = RECOG_ERROR;
                                i = count;
                            } else if (dynstring_append(text, "\"%s\"",
                                       DsrResult_GetWordText(recog->handle, words[i])) != 0) {
                                ret = RECOG_ERROR;
                                i = count;
                            }
                        }
                    }
                }
                if (brackets == 1) {
                    if (ret == 0 && dynstring_append(text, ")") != 0)
                        ret = RECOG_ERROR;
                }
            }
        }
    }
    return ret;
}

