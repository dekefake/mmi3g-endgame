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
    int f24;
    int f28;
    int f32;
    int f36;
    int f40;
    int f44;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_Object_Get(void *db, int *a1) __asm__("FUN_08075d94");
int sOA_Object_Get_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0807023c");
void sOA_Object_Get_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_08070394");

void sOA_Object_Get_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f44 = ObjectAccessCore_Object_Get(pData->pOA->db, &pData->f8);
            if (sOA_Object_Get_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Object_Get_GcfMsgMgrCB(), function call sOA_Object_Get_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f44 = 11;
            if (sOA_Object_Get_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Object_Get_GcfMsgMgrCB(), function call sOA_Object_Get_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Object_Get_GcfMsgMgrCB(), system call <object access>_Object_Get aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Object_Get_GcfMsgMgrCB(), system call <object access>_Object_Get discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
