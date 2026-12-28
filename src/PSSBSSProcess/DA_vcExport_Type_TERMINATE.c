/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int SysCallMgr_AbortSysCall(void *mgr, int sysCall) __asm__("SysCallMgr_AbortSysCall");
int SysCallMgr_CreateAbrtHeader(void *hdr, int id, int request, void **out) __asm__("SysCallMgr_CreateAbrtHeader");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int DA_vcExport_Type_TERMINATE(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject,
                               void *pSendRequest) __asm__("FUN_080bd8c8");

int DA_vcExport_Type_TERMINATE(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject,
                               void *pSendRequest)
{
    int ret = 0;
    void *gcf;

    if (self == 0 || self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_TERMINATE(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_TERMINATE(), invalid Ptr [pParserObject].");
    } else if (pSendRequest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Type_TERMINATE(), invalid Ptr [pSendRequest].");
    } else {
        StarRec_PAL_memset(pParserObject->buf, 0, 0x801);
        pParserObject->result = ret;
        if (SysCallMgr_AbortSysCall(self->sysCallMgr, self->sysCall) != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Type_TERMINATE(), function call SysCallMgr_AbortSysCall(Write) failed.");
        gcf = 0;
        if (SysCallMgr_CreateAbrtHeader(self->sysCallHdr, self->sysCallId, pParserObject->request, &gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Type_TERMINATE(), function call SysCallMgr_CreateAbrtHeader invalid.");
        }
        if (CDispatcher_SendGCFStruct2Router(self->owner, gcf) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Type_TERMINATE(), send GCF ABORT [BSS_OPPCLIENT_Push] to router failed.");
        }
    }
    __asm__ volatile ("" : : "r"(ret));
    return ret;
}
