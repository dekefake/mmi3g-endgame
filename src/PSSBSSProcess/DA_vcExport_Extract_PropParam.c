/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int VCardParam_toStr(int v, const char **out) __asm__("FUN_08062734");

int DA_vcExport_Extract_PropParam(struct DA_Instance *self, void *pParamList, char *dst, int version, int charset,
                                  int encoding)
{
    int ret = 0;
    int n = 0;
    char *param = 0;
    const char *charsetStr = 0;
    const char *encodingStr = 0;
    unsigned int i;

    if (self == 0)
        ret = 1;
    else if (self->owner == 0)
        ret = 1;
    else if (pParamList == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Extract_PropParam(), invalid Ptr [pParamList].");
    } else if (dst == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Extract_PropParam(), invalid Ptr [pParamStr].");
    } else if (GCFStrArray_GetNumOfItems(pParamList, &n) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "DA_vcExport_Extract_PropParam(): function call GCFStrArray_GetNumOfItems() failed.");
    } else {
        if (n != 0) {
            for (i = 0; i < n; i++) {
                if (GCFStrArray_Get(pParamList, i, &param) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner,
                        "DA_vcExport_Extract_PropParam(): function call GCFStrArray_Get() failed.");
                } else if (StarRec_PAL_strcat(dst, ";") == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner,
                        "DA_vcExport_Extract_PropParam(): function call gcf_strcat(pParam) failed.");
                }
                if (version == 1) {
                    StarRec_PAL_strcat(dst, "type=");
                    StarRec_PAL_strcat(dst, param);
                } else
                    StarRec_PAL_strcat(dst, param);
            }
        }
        if (charset != 71) {
            if (VCardParam_toStr(charset, &charsetStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Extract_PropParam(), function DataAccess_vcParserPropertyParamString() failed.");
            }
            StarRec_PAL_strcat(dst, ";");
            StarRec_PAL_strcat(dst, "CHARSET=");
            StarRec_PAL_strcat(dst, charsetStr);
        }
        if (encoding != 71) {
            if (VCardParam_toStr(encoding, &encodingStr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Extract_PropParam(), function DataAccess_vcParserPropertyParamString() failed.");
            }
            StarRec_PAL_strcat(dst, ";");
            StarRec_PAL_strcat(dst, "ENCODING=");
            StarRec_PAL_strcat(dst, encodingStr);
        }
    }
    return ret;
}
