/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct OppWrite_resp {
    struct DataAccess *da;
    int error;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DataAccess_BssWriteErrorID(const char *ident, int *error) __asm__("FUN_08062900");
int sDA_BssOppWrite_respDataDecompFunc(void *pRespGCFStruct, struct OppWrite_resp *resp) __asm__("FUN_080bbfe4");

int sDA_BssOppWrite_respDataDecompFunc(void *pRespGCFStruct, struct OppWrite_resp *resp)
{
    int ret = 0;
    const char *ident = 0;
    struct DataAccess *da = 0;

    if (resp == 0 || resp->da == 0)
        ret = 2;
    else
        da = resp->da;
    if (da->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(da->owner,
            "sDA_BssOppWrite_respDataDecompFunc(), invalid parameter [pRespGCFStruct].");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "sDA_BssOppWrite_respDataDecompFunc(), function GCFStruct_GetIdentifier() failed.");
    } else if (DataAccess_BssWriteErrorID(ident, &resp->error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "sDA_BssOppWrite_respDataDecompFunc(), function DataAccess_BssWriteErrorID() failed.");
    }
    return ret;
}
