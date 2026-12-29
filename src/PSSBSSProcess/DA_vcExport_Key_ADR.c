/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int DA_vcExport_Key_ADR(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bf674");

int DA_vcExport_Key_ADR(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    int num = 0;
    char *v0 = 0;
    char *v1 = 0;
    char *v2 = 0;
    char *v3 = 0;
    char *v4 = 0;
    char *v5 = 0;
    char *v6 = 0;

    if (self == 0) {
        ret = 1;
    } else if (self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(), invalid Ptr [pParserObject].");
    } else if ((ret = GCFStrArray_GetNumOfItems(pData->values, &num)) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner,
            "DA_vcExport_Key_ADR(): function call GCFStrArray_GetNumOfItems() failed.");
    } else if (num != 7) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): invalid number of values");
    } else if (GCFStrArray_Get(pData->values, 0, &v0) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 1, &v1) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 2, &v2) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 3, &v3) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 4, &v4) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 5, &v5) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else if (GCFStrArray_Get(pData->values, 6, &v6) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ADR(): function call GCFStrArray_Get() failed.");
    } else {
        char *param = pParserObject->param;
        char *buf = pParserObject->buf;
        StarRec_PAL_memset(param, 0, 100);
        ret = DA_vcExport_Extract_PropParam(self, pData->params, param, pParserObject->version,
                                            pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Extract_PropParam() failed.");
        StarRec_PAL_strcat(buf, "ADR");
        StarRec_PAL_strcat(buf, param);
        StarRec_PAL_strcat(buf, da_vcColon);
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v0, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v1, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v2, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v3, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v4, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v5, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, ";");
        ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v6, pParserObject->charset, pParserObject->encoding);
        if (ret != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ADR(): function call DA_vcExport_Encode_strcat() failed.");
        StarRec_PAL_strcat(buf, da_vcCrlf);
    }
    return ret;
}
