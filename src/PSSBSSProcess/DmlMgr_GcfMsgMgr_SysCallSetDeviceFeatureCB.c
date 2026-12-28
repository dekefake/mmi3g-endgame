/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

struct DmlMgr {
    void *owner;
    void *cfg;
    struct DmlMgrDeviceList *devList;
};

struct DmlMgr_featureCtx {
    struct DmlMgr *m;
    void *req;
    char addr[18];
    char feature[32];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DmlMgr_Common_SysCallResp(struct DmlMgr *m, void *resp, const char *name, const char *value) __asm__("FUN_0804bb1c");

void DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(void *arg, int status) __asm__("FUN_08049c84");

void DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(void *arg, int status)
{
    struct DmlMgr_featureCtx *ctx = arg;
    int ret = 0;
    struct DmlMgrDevice *dev = 0;
    const char *result = "DML_MGR_OK";

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            ret = DmlMgrDeviceList_Get(ctx->m->devList, ctx->addr, &dev);
            if (ret != 0)
                result = "DML_MGR_ERROR";
            else if (DmlMgrDeviceList_AddService(dev, ctx->feature) != 0)
                result = "DML_MGR_ERROR";
            if (GCFStruct_AppendIdentFV(ctx->req, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(ctx->req);
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(), function call GCFStruct_AppendIdentFV() failed");
            } else if (CDispatcher_SendGCFStruct2Router(ctx->m->owner, ctx->req) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(), function call CDispatcher_SendGCFStruct2Router() failed");
            else
                ctx->req = 0;
        } else if (status == 2) {
            if (DmlMgr_Common_SysCallResp(ctx->m, ctx->req, "result", "DML_MGR_ERROR") != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(), function call DmlMgr_Common_SysCallResp() failed.");
            else
                ctx->req = 0;
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(), system call DmlMgr_SetDeviceFeature aborted.");
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "DmlMgr_GcfMsgMgr_SysCallSetDeviceFeatureCB(), system call DmlMgr_SetDeviceFeature discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    internStarRec_PAL_free(ctx);
}
