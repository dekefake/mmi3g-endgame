/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[0x14 - 4];
    void *db;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int f8;
    int f12;
    int f16;
    int f20;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_OICmplx_Get(void *db, int a1, int a2, int a3) __asm__("FUN_080778b8");
int sOA_OICmplx_Get_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_08071e58");
void sOA_OICmplx_Get_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_08072008");

void sOA_OICmplx_Get_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f20 = ObjectAccessCore_OICmplx_Get(pData->pOA->db, pData->f8, pData->f12, pData->f16);
            if (sOA_OICmplx_Get_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_Get_GcfMsgMgrCB(), function call sOA_OICmplx_Get_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f20 = 11;

            if (sOA_OICmplx_Get_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_OICmplx_Get_GcfMsgMgrCB(), function call sOA_OICmplx_Get_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_Get_GcfMsgMgrCB(), system call <object access>_OICmplx_Get aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_OICmplx_Get_GcfMsgMgrCB(), system call <object access>_OICmplx_Get discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    if (pData->f16 != 0)
        GCFStrArray_DeInit((void **)&pData->f16);
    internStarRec_PAL_free(pData);
}
