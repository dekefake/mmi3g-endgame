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
int ObjectAccessCore_Compress(void *db) __asm__("FUN_0807951c");
int sOA_Compress_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806bbd0");
void sOA_Compress_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806bc98");

void sOA_Compress_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f8 = ObjectAccessCore_Compress(pData->pOA->db);
            if (sOA_Compress_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Compress_GcfMsgMgrCB(), function call sOA_Compress_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f8 = 11;
            if (sOA_Compress_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Compress_GcfMsgMgrCB(), function call sOA_Compress_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Compress_GcfMsgMgrCB(), system call <object access>_Compress aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Compress_GcfMsgMgrCB(), system call <object access>_Compress discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
