/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int DA_vcExport_Key_BEGIN(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bda80");

int DA_vcExport_Key_BEGIN(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    int num = 0;

    if (self == 0 || self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_BEGIN(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_BEGIN(), invalid Ptr [pParserObject].");
    } else if (GCFStrArray_GetNumOfItems(pData->values, &num) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "DA_vcExport_Key_BEGIN(): function call GCFStrArray_GetNumOfItems() failed.");
    } else if (num != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_BEGIN(): invalid number of values");
    } else {
        char *buf = pParserObject->buf;
        StarRec_PAL_strcat(buf, "BEGIN");
        StarRec_PAL_strcat(buf, ":VCARD");
        StarRec_PAL_strcat(buf, da_vcCrlf);
    }
    return ret;
}
