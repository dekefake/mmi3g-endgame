/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int VCardParam_fromStr(const char *s, int *out) __asm__("FUN_080627cc");

int DA_vcExport_Key_VERSION(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080be390");

int DA_vcExport_Key_VERSION(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    int num = 0;
    char *value = 0;

    if (self == 0 || self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_VERSION(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_VERSION(), invalid Ptr [pParserObject].");
    } else if (GCFStrArray_GetNumOfItems(pData->values, &num) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "DA_vcExport_Key_VERSION(): function call GCFStrArray_GetNumOfItems() failed.");
    } else if (num != 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_VERSION(): invalid number of values");
    } else if (GCFStrArray_Get(pData->values, 0, &value) != 0
               || VCardParam_fromStr(value, &pParserObject->version) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_VERSION(): function call GCFStrArray_Get() failed.");
    } else {
        char *buf = pParserObject->buf;
        StarRec_PAL_strcat(buf, "VERSION");
        StarRec_PAL_strcat(buf, da_vcColon);
        StarRec_PAL_strcat(buf, value);
        StarRec_PAL_strcat(buf, da_vcCrlf);
    }
    return ret;
}
