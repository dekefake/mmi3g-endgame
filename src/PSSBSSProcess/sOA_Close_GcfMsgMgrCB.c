/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int result;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sOA_Close_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806b94c");
void sOA_Close_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806ba14");

void sOA_Close_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            if (sOA_Close_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Close_GcfMsgMgrCB(), function call sOA_Close_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->result = 11;
            if (sOA_Close_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Close_GcfMsgMgrCB(), function call sOA_Close_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Close_GcfMsgMgrCB(), system call <object access>_Close aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Close_GcfMsgMgrCB(), system call <object access>_Close discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
