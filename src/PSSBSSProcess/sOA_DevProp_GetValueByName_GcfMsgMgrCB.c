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
    int f104;
    int f108;
    int f112;
    int f116;
    int f120;
    int f124;
    int f128;
    int f132;
    int f136;
    int f140;
    int f144;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_DevProp_GetValueByName(void *db, int *a1) __asm__("FUN_08075688");
int sOA_DevProp_GetValueByName_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_0806e66c");
void sOA_DevProp_GetValueByName_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_0806e760");

void sOA_DevProp_GetValueByName_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->f144 = ObjectAccessCore_DevProp_GetValueByName(pData->pOA->db, &pData->f8);
            if (sOA_DevProp_GetValueByName_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_DevProp_GetValueByName_GcfMsgMgrCB(), function call sOA_DevProp_GetValueByName_SysCallResp() failed.");
        } else if (cmd == 2) {

            if (sOA_DevProp_GetValueByName_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_DevProp_GetValueByName_GcfMsgMgrCB(), function call sOA_DevProp_GetValueByName_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_DevProp_GetValueByName_GcfMsgMgrCB(), system call <object access>_DevProp_GetValueByName aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_DevProp_GetValueByName_GcfMsgMgrCB(), system call <object access>_DevProp_GetValueByName discarded.");
    }
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
