/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[0x14 - 4];
    void *db;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int state;
    int result;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_GetStatus(void *db) __asm__("FUN_0807a330");
int sOA_GetStatus_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806c6e0");
void sOA_GetStatus_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806c7f0");

void sOA_GetStatus_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->result = 1;
            if (ObjectAccessCore_GetStatus(pData->pOA->db) == 1)
                pData->state = 1;
            else
                pData->state = 0;
            if (sOA_GetStatus_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_GetStatus_GcfMsgMgrCB(), function call sOA_GetStatus_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->result = 11;
            if (sOA_GetStatus_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_GetStatus_GcfMsgMgrCB(), function call sOA_GetStatus_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_GetStatus_GcfMsgMgrCB(), system call <object access>_GetStatus aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_GetStatus_GcfMsgMgrCB(), system call <object access>_GetStatus discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
