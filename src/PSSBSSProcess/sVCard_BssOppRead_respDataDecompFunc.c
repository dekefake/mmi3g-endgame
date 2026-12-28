/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard_readResp {
    void *owner;
    int *pOrder;
    int error;
    char **ppData;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int ReadError_fromStr(const char *s, int *out) __asm__("FUN_0804ff08");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");

int sVCard_BssOppRead_respDataDecompFunc(void *pRespGCFStruct, struct VCard_readResp *pResp) __asm__("FUN_0804f560");

int sVCard_BssOppRead_respDataDecompFunc(void *pRespGCFStruct, struct VCard_readResp *pResp)
{
    int ret = 0;
    unsigned int len;
    int busy;
    const char *ident = 0;
    const char *data = 0;
    int *order = 0;

    asm ("" : "=r" (busy));
    if (pResp == 0)
        ret = 2;
    else if (pResp->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCard_BssOppRead_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "error", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCard_BssOppRead_respDataDecompFunc(), function call GCFStruct_GetIdentifier(error) failed.");
    } else if (ReadError_fromStr(ident, &pResp->error) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCard_BssOppRead_respDataDecompFunc(), function call VCard_BssReadErrorID() failed.");
    } else if (pResp->error == 0) {
        if (GCFStruct_GetInteger(pRespGCFStruct, "order", &order) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sVCard_BssOppRead_respDataDecompFunc(), function call GCFStruct_GetInteger(order) failed.");
        } else if (GCFStruct_GetString(pRespGCFStruct, "data", &data) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sVCard_BssOppRead_respDataDecompFunc(), function call GCFStruct_GetString(data) failed.");
        } else {
            len = StarRec_PAL_strlen(data) + 1;
            *pResp->pOrder = *order;
            *pResp->ppData = internStarRec_PAL_malloc(len);
            if (*pResp->ppData == 0) {
                ret = 1;
                CDispatcher_SendError2Router(pResp->owner,
                    "sVCard_BssOppRead_respDataDecompFunc(), function call StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(*pResp->ppData, 0, len);
                StarRec_PAL_strcpy(*pResp->ppData, data);
            }
        }
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
