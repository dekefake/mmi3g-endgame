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
    void **items;
    int count;
    int result;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_OICmplx_GetEqual(void *db, int objectId, int cmplxTypeId, void ***items, int *count) __asm__("FUN_08078884");
int sOA_OICmplx_GetEqual_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_080734fc");
void sOA_OICmplx_GetEqual_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_08073720");

void sOA_OICmplx_GetEqual_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;
    int i;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->result = ObjectAccessCore_OICmplx_GetEqual(pData->pOA->db, pData->objectId, pData->cmplxTypeId, &pData->items, &pData->count);
            if (sOA_OICmplx_GetEqual_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_GetEqual_GcfMsgMgrCB(), function call sOA_OICmplx_GetEqual_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->result = 11;
            if (sOA_OICmplx_GetEqual_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_GetEqual_GcfMsgMgrCB(), function call sOA_OICmplx_GetEqual_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_GcfMsgMgrCB(), system call <object access>_OICmplx_GetEqual aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_GetEqual_GcfMsgMgrCB(), system call <object access>_OICmplx_GetEqual discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    if (pData->items != 0) {
        for (i = 0; i < pData->count; i++)
            GCFStrArray_DeInit(&pData->items[i]);
        internStarRec_PAL_free(pData->items);
    }
    internStarRec_PAL_free(pData);
}
