/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "da_vcexport.h"

int SysCallMgr_AbortSysCall(void *mgr, int sysCall) __asm__("SysCallMgr_AbortSysCall");
int SysCallMgr_CreateAbrtHeader(void *hdr, int id, int request, void **out) __asm__("SysCallMgr_CreateAbrtHeader");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DataAccess_DeviceData_VCExportEvent(struct DA_Instance *self, int event) __asm__("FUN_080c0874");

int DA_vcExport_Key_ERROR(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
    __asm__("FUN_080c094c");

int DA_vcExport_Key_ERROR(struct DA_Instance *self, struct DA_vcProp *pData, struct DA_vcParser *pParserObject)
{
    int ret = 0;
    void *gcf;

    if (self == 0 || self->owner == 0) {
        ret = 1;
    } else if (pData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ERROR(), invalid Ptr [pData].");
    } else if (pParserObject == 0) {
        ret = 1;
        CDispatcher_SendError2Router(self->owner, "DA_vcExport_Key_ERROR(), invalid Ptr [pParserObject].");
    } else {
        if (SysCallMgr_AbortSysCall(self->sysCallMgr, self->sysCall) != 0)
            CDispatcher_SendError2Router(self->owner,
                "DA_vcExport_Key_ERROR(), function call SysCallMgr_AbortSysCall(Write) failed.");
        gcf = 0;
        if (pParserObject->request != 0) {
            if (SysCallMgr_CreateAbrtHeader(self->sysCallHdr, self->sysCallId, pParserObject->request, &gcf) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Key_ERROR(), function call SysCallMgr_CreateAbrtHeader invalid.");
            }
            if (CDispatcher_SendGCFStruct2Router(self->owner, gcf) != 0) {
                ret = 1;
                GCFStruct_FreeGCFStruct(gcf);
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Key_ERROR(), send GCF ABORT [BSS_OPPCLIENT_Push] to router failed.");
            }
        } else {
            if (DataAccess_DeviceData_VCExportEvent(self, 3) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(self->owner,
                    "DA_vcExport_Key_ERROR(): function call DataAccess_DeviceData_VCExportEvent() failed.");
            }
            self->parser->pending = 0;
        }
    }
    return ret;
}
