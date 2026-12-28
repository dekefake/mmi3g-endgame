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
    int f48;
    int f52;
    int f56;
    int f60;
    int f64;
    int f68;
    int f72;
    int f76;
    int f80;
    int f84;
    int f88;
    int f92;
    int f96;
    int f100;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int ObjectAccessCore_Device_Add(void *db, int a1, int *a2) __asm__("FUN_08074674");
int sOA_Device_Add_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806f4b8");
void sOA_Device_Add_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806f5ac");

void sOA_Device_Add_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f100 = ObjectAccessCore_Device_Add(pData->pOA->db, pData->f12, &pData->f8);
            if (sOA_Device_Add_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Device_Add_GcfMsgMgrCB(), function call sOA_Device_Add_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->f100 = 11;
            if (sOA_Device_Add_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Device_Add_GcfMsgMgrCB(), function call sOA_Device_Add_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Device_Add_GcfMsgMgrCB(), system call <object access>_Device_Add aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Device_Add_GcfMsgMgrCB(), system call <object access>_Device_Add discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
