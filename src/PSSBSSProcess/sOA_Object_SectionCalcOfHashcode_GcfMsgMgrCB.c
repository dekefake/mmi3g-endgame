/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_sysCall {
    struct OA *pOA;
    void *pRespGCFStruct;
    int hashcode;
    int context;
    void *fields;
    int result;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int ObjectAccessCore_Object_SectionCalcOfHashcode(int *hashcode, int context, void *fields) __asm__("FUN_08076188");
int sOA_Object_SectionCalcOfHashcode_SysCallResp(struct OA_sysCall *pData) __asm__("FUN_08071478");
void sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(void *pCtx, int cmd) __asm__("FUN_08071568");

void sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(void *pCtx, int cmd)
{
    struct OA_sysCall *pData = pCtx;

    if (pCtx == 0)
        return;
    if (pData->pOA != 0) {
        if (cmd == 1) {
            pData->result = ObjectAccessCore_Object_SectionCalcOfHashcode(&pData->hashcode, pData->context, pData->fields);
            if (sOA_Object_SectionCalcOfHashcode_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(), function call sOA_Object_SectionCalcOfHashcode_SysCallResp() failed.");
        } else if (cmd == 2) {
            pData->result = 11;
            if (sOA_Object_SectionCalcOfHashcode_SysCallResp(pData) != 0)
                CDispatcher_SendError2Router(pData->pOA->owner,
                    "sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(), function call sOA_Object_SectionCalcOfHashcode_SysCallResp() failed.");
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(), system call <object access>_Object_CalculateHashcode aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pOA->owner,
                "sOA_Object_SectionCalcOfHashcode_GcfMsgMgrCB(), system call <object access>_Object_CalculateHashcode discarded.");
    }
    if (pData->fields != 0)
        GCFStrArray_DeInit(&pData->fields);
    if (pData->pRespGCFStruct != 0)
        GCFStruct_FreeGCFStruct(pData->pRespGCFStruct);
    internStarRec_PAL_free(pData);
}
