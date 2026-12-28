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
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_Open(struct OA *pOA) __asm__("FUN_0806bd44");
int sOA_Open_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806b768");
void sOA_Open_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806c05c");

void sOA_Open_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f8 = ObjectAccessCore_Open(pData->pOA);
            if (sOA_Open_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Open_GcfMsgMgrCB(), function call sOA_Open_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f8 = 11;
            if (sOA_Open_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Open_GcfMsgMgrCB(), function call sOA_Open_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Open_GcfMsgMgrCB(), system call <object access>_Open aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Open_GcfMsgMgrCB(), system call <object access>_Open discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
