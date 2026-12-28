/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[16];
    void *db;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int objectId;
    int cmplxTypeId;
    int *pIDs;
    int count;
    int result;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int objectId, int cmplxTypeId, int **ids, int *count) __asm__("FUN_0807766c");
int sOA_OICmplx_GetIDs_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_080726fc");
void sOA_OICmplx_GetIDs_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_08072864");

void sOA_OICmplx_GetIDs_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->result = ObjectAccessCore_OICmplx_GetIDs(pData->pOA->db, pData->objectId, pData->cmplxTypeId, &pData->pIDs, &pData->count);
            if (sOA_OICmplx_GetIDs_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_GetIDs_GcfMsgMgrCB(), function call sOA_OICmplx_GetIDs_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->result = 11;
            if (sOA_OICmplx_GetIDs_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_GetIDs_GcfMsgMgrCB(), function call sOA_OICmplx_GetIDs_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_GetIDs_GcfMsgMgrCB(), system call <object access>_OICmplx_GetIDs aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_GetIDs_GcfMsgMgrCB(), system call <object access>_OICmplx_GetIDs discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    if (pData->pIDs != 0)
        internStarRec_PAL_free(pData->pIDs);
    internStarRec_PAL_free(pData);
}
