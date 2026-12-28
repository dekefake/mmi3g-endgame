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
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_CmplxType_GetAll(void *db, int *a1, int *a2) __asm__("FUN_08073af4");
int sOA_CmplxType_GetAll_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806cf10");
void sOA_CmplxType_GetAll_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806d0d8");

void sOA_CmplxType_GetAll_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f8 = ObjectAccessCore_CmplxType_GetAll(pData->pOA->db, &pData->f12, &pData->f16);
            if (sOA_CmplxType_GetAll_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_CmplxType_GetAll_GcfMsgMgrCB(), function call sOA_CmplxType_GetAll_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f16 = 0;
            pData->f8 = 11;

            if (sOA_CmplxType_GetAll_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_CmplxType_GetAll_GcfMsgMgrCB(), function call sOA_CmplxType_GetAll_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_GcfMsgMgrCB(), system call <object access>_CmplxType_GetAll aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_CmplxType_GetAll_GcfMsgMgrCB(), system call <object access>_CmplxType_GetAll discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    if (pData->f12 != 0)
        internStarRec_PAL_free((void *)pData->f12);
    internStarRec_PAL_free(pData);
}
