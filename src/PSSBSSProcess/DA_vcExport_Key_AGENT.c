/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int DA_vcExport_Key_AGENT(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bea20");

int DA_vcExport_Key_AGENT(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    int num = 0;
    char *value = 0;

    ret = 1;
    if (self != 0 && self->owner != 0) {
        if (pData == 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_AGENT(), invalid Ptr [pData].");
        } else if (pParserObject == 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_AGENT(), invalid Ptr [pParserObject].");
        } else if ((ret = GCFStrArray_GetNumOfItems(pData->values, &num)) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_AGENT(): function call GCFStrArray_GetNumOfItems() failed.");
        } else if (num != 1) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_AGENT(): invalid number of values");
        } else if ((ret = GCFStrArray_Get(pData->values, 0, &value)) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_AGENT(): function call GCFStrArray_Get() failed.");
        } else {
            char *param = pParserObject->param;
            char *buf = pParserObject->buf;
            StarRec_PAL_memset(param, 0, 100);
            ret = DA_vcExport_Extract_PropParam(self, pData->params, param, pParserObject->version, 71, 71);
            if (ret != 0)
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Key_AGENT(): function call DA_vcExport_Extract_PropParam() failed.");
            StarRec_PAL_strcat(buf, "AGENT");
            StarRec_PAL_strcat(buf, param);
            StarRec_PAL_strcat(buf, da_vcColon);
            StarRec_PAL_strcat(buf, value);
            StarRec_PAL_strcat(buf, da_vcCrlf);
        }
    }
    return ret;
}
