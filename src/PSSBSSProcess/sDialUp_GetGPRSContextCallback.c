/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DialUp {
    void *owner;
    void *msgMgr;
    void *procList;
};

struct DialUpCallCtx {
    struct DialUp *d;
    void *resp;
    void *args;
};

struct DialUpGPRSContext {
    int cid;
    const char *pdpType;
    const char *apn;
    const char *pdpAddr;
    int dComp;
    int hComp;
};

int DialUp_GetGPRSContext(void *device, struct DialUpGPRSContext **ctxs, unsigned int *count, void *procList)
    __asm__("FUN_08161f20");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void sDialUp_SysCallRespCallback(int status, int result, struct DialUpCallCtx *ctx) __asm__("FUN_08160d20");
void sDialUp_GetGPRSContextCallback(struct DialUpCallCtx *ctx, int status) __asm__("FUN_08161188");

void sDialUp_GetGPRSContextCallback(struct DialUpCallCtx *ctx, int status)
{
    int result = 5;
    struct DialUpGPRSContext *ctxs = 0;
    unsigned int count;
    void *cid;
    void *pdpType;
    void *apn;
    void *pdpAddr;
    void *dComp;
    void *hComp;
    unsigned int i;

    if (status == 1) {
        cid = 0;
        pdpType = 0;
        apn = 0;
        pdpAddr = 0;
        dComp = 0;
        hComp = 0;
        result = DialUp_GetGPRSContext(ctx->args, &ctxs, &count, ctx->d->procList);
        if (GCFStruct_InitListFV(&cid, "cid") != 0)
            result = 5;
        else if (GCFStruct_InitListFV(&pdpType, "pdp_type") != 0) {
            GCFStruct_FreeFV(cid);
            result = 5;
        } else if (GCFStruct_InitListFV(&apn, "apn") != 0) {
            GCFStruct_FreeFV(cid);
            GCFStruct_FreeFV(pdpType);
            result = 5;
        } else if (GCFStruct_InitListFV(&pdpAddr, "pdp_addr") != 0) {
            GCFStruct_FreeFV(cid);
            GCFStruct_FreeFV(pdpType);
            GCFStruct_FreeFV(apn);
            result = 5;
        } else if (GCFStruct_InitListFV(&dComp, "d_comp") != 0) {
            GCFStruct_FreeFV(cid);
            GCFStruct_FreeFV(pdpType);
            GCFStruct_FreeFV(apn);
            GCFStruct_FreeFV(pdpAddr);
            result = 5;
        } else if (GCFStruct_InitListFV(&hComp, "h_comp") != 0) {
            GCFStruct_FreeFV(cid);
            GCFStruct_FreeFV(pdpType);
            GCFStruct_FreeFV(apn);
            GCFStruct_FreeFV(pdpAddr);
            GCFStruct_FreeFV(dComp);
            result = 5;
        } else {
            for (i = 0; i < count; i++) {
                if (GCFStruct_AppendIntListFV(cid, ctxs[i].cid) != 0
                    || GCFStruct_AppendStringListFV(pdpType, ctxs[i].pdpType) != 0
                    || GCFStruct_AppendStringListFV(apn, ctxs[i].apn) != 0
                    || GCFStruct_AppendStringListFV(pdpAddr, ctxs[i].pdpAddr) != 0
                    || GCFStruct_AppendIntListFV(dComp, ctxs[i].dComp) != 0
                    || GCFStruct_AppendIntListFV(hComp, ctxs[i].hComp) != 0) {
                    result = 5;
                    break;
                }
            }
            if (GCFStruct_AppendFV(ctx->resp, cid) != 0) {
                result = 5;
                GCFStruct_FreeFV(cid);
            }
            if (GCFStruct_AppendFV(ctx->resp, pdpType) != 0) {
                result = 5;
                GCFStruct_FreeFV(pdpType);
            }
            if (GCFStruct_AppendFV(ctx->resp, apn) != 0) {
                result = 5;
                GCFStruct_FreeFV(apn);
            }
            if (GCFStruct_AppendFV(ctx->resp, pdpAddr) != 0) {
                result = 5;
                GCFStruct_FreeFV(pdpType);
            }
            if (GCFStruct_AppendFV(ctx->resp, dComp) != 0) {
                result = 5;
                GCFStruct_FreeFV(dComp);
            }
            if (GCFStruct_AppendFV(ctx->resp, hComp) != 0) {
                GCFStruct_FreeFV(hComp);
                result = 5;
            }
        }
        if (ctxs != 0)
            internStarRec_PAL_free(ctxs);
    }
    sDialUp_SysCallRespCallback(status, result, ctx);
}
