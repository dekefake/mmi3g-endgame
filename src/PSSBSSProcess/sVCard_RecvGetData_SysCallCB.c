/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
};

struct VCard_getDataCtx {
    struct VCard *m;
    void *resp;
    int codec;
    int blockSize;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int Codec_fromStr(const char *s, int *out) __asm__("FUN_0804fe60");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
void VCard_GcfMsgMgr_Call_RecvGetDataCB(void) __asm__("FUN_0804dc58");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");

int sVCard_RecvGetData_SysCallCB(struct VCard *m, int *call) __asm__("FUN_08050b24");

int sVCard_RecvGetData_SysCallCB(struct VCard *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *codecStr = 0;
    int codec;
    int *blockSize = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    struct VCard_getDataCtx *ctx;

    codec = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_RecvGetData_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_RecvGetData_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_RecvGetData_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetIdentifier(call, "codec", &codecStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SetEventDest_SysCallCB(), function call GCFStruct_GetString(codec) failed.");
        } else if (Codec_fromStr(codecStr, &codec) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SetEventDest_SysCallCB(), function call VCard_StrCodecID() failed");
        } else if (GCFStruct_GetInteger(call, "blocksize", &blockSize) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SetEventDest_SysCallCB(), function call GCFStruct_GetString(blocksize) failed.");
        } else if ((ctx = internStarRec_PAL_malloc(sizeof(*ctx))) == 0) {
            result = "VCARD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sVCard_RecvGetData_SysCallCB(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(ctx, 0, sizeof(*ctx));
            ctx->resp = resp;
            ctx->m = m;
            ctx->codec = codec;
            ctx->blockSize = *blockSize;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], ctx, VCard_GcfMsgMgr_Call_RecvGetDataCB) != 0) {
                StarRec_PAL_MemFree(ctx);
                result = "VCARD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_RecvGetData_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1 && VCard_Common_SysCallResp(m, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sVCard_RecvGetData_SysCallCB(), function call VCard_Common_SysCallResp() failed.");
        }
    }
    return ret;
}
