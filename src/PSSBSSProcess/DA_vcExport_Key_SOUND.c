/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int DA_vcExport_Key_SOUND(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080bfa88");

int DA_vcExport_Key_SOUND(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    int num = 0;
    int nparams = 0;
    char *value = 0;
    char *v0 = 0;
    char *v1 = 0;
    char *v2 = 0;
    char *v3 = 0;
    char *v4 = 0;

    if (self == 0) {
        ret = 1;
    } else if (self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_SOUND(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
            CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_SOUND(), invalid Ptr [pParserObject].");
        } else if ((ret = GCFStrArray_GetNumOfItems(pData->values, &num)) != 0
                   || (ret = GCFStrArray_GetNumOfItems(pData->params, &nparams)) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_SOUND(): function call GCFStrArray_GetNumOfItems() failed.");
        } else {
            char *buf = pParserObject->buf;
            StarRec_PAL_memset(pParserObject->param, 0, 100);
            if (nparams != 0) {
            if (num != 1) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_SOUND(): invalid number of values");
            } else
            {
                if ((ret = GCFStrArray_Get(pData->values, 0, &value)) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner,
                        "DA_vcExport_Key_SOUND(): function call GCFStrArray_Get() failed.");
                } else {
                    ret = DA_vcExport_Extract_PropParam(self, pData->params, pParserObject->param, pParserObject->version, 71, 71);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Extract_PropParam() failed.");
                    if (pParserObject->foldState != 6) {
                        StarRec_PAL_strcat(buf, "SOUND");
                        StarRec_PAL_strcat(buf, pParserObject->param);
                        StarRec_PAL_strcat(buf, da_vcColon);
                    }
                    ret = DA_vcExport_Encode_strcatFold(buf, value);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_strcat_binaryFolded() failed.");
                    if (pData->last == 1) {
                        StarRec_PAL_strcat(buf, da_vcCrlf);
                        StarRec_PAL_strcat(buf, da_vcCrlf);
                        pParserObject->foldState = 40;
                    } else
                        pParserObject->foldState = 6;
                }
            }
            } else if (num != 5) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_SOUND(): invalid number of values");
            } else {
                if (GCFStrArray_Get(pData->values, 0, &v0) != 0 || GCFStrArray_Get(pData->values, 1, &v1) != 0
                    || GCFStrArray_Get(pData->values, 2, &v2) != 0 || GCFStrArray_Get(pData->values, 3, &v3) != 0
                    || GCFStrArray_Get(pData->values, 4, &v4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner,
                        "DA_vcExport_Key_SOUND(): function call GCFStrArray_Get() failed.");
                } else {
                    StarRec_PAL_strcat(pParserObject->param, ";");
                    StarRec_PAL_strcat(pParserObject->param, "X-IRMC-N");
                    ret = DA_vcExport_Extract_PropParam(self, pData->params, pParserObject->param, pParserObject->version,
                                                        pParserObject->charset, pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Extract_PropParam() failed.");
                    StarRec_PAL_strcat(buf, "SOUND");
                    StarRec_PAL_strcat(buf, pParserObject->param);
                    StarRec_PAL_strcat(buf, da_vcColon);
                    ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v0, pParserObject->charset,
                                                    pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Encode_strcat() failed.");
                    StarRec_PAL_strcat(buf, ";");
                    ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v1, pParserObject->charset,
                                                    pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Encode_strcat() failed.");
                    StarRec_PAL_strcat(buf, ";");
                    ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v2, pParserObject->charset,
                                                    pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Encode_strcat() failed.");
                    StarRec_PAL_strcat(buf, ";");
                    ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v3, pParserObject->charset,
                                                    pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Encode_strcat() failed.");
                    StarRec_PAL_strcat(buf, ";");
                    ret = DA_vcExport_Encode_strcat(self, buf, 0x800, v4, pParserObject->charset,
                                                    pParserObject->encoding);
                    if (ret != 0)
                        CDispatcher_SendError2Router(self->owner,
                            "DA_vcExport_Key_SOUND(): function call DA_vcExport_Encode_strcat() failed.");
                    StarRec_PAL_strcat(buf, da_vcCrlf);
                }
            }
    }
    return ret;
}
