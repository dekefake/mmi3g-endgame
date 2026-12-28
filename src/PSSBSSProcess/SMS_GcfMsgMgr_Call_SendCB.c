/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[336];
    void *mutex;
    char pad158[20];
    void *oacore;
};

struct SMS_sendCall {
    struct SMS *m;
    void *req;
    int objectId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int ObjectAccessCore_OICmplx_GetIDs(void *db, int objectId, int cmplxTypeId, int **ids, int *count)
    __asm__("FUN_0807766c");
int ObjectAccessCore_OICmplx_Get(void *db, int object, int type, void *a) __asm__("FUN_080778b8");
int ObjectAccessCore_OICmplx_SetField(void *db, int object, int field, const char *name, const char *value)
    __asm__("FUN_08077aa0");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_PhoneSMSSendPDU_Call(struct SMS *m, const char *pdu, unsigned char *ref, int *result) __asm__("FUN_08096918");
int SMS_FromPhoneResult(int r) __asm__("FUN_08097b60");
int SMS_Send_SysCallResp(struct SMS *m, void *resp, unsigned char ref, int result) __asm__("FUN_08099240");

static inline int sSMS_HexToBin(const char *hex, unsigned char *out, int len, int size)
{
    int i;
    int n = 0;
    unsigned char v;
    char c;

    if (out != 0)
        for (i = 0; n < size && i < len; i++) {
            c = hex[i];
            if ((unsigned char)(c - '0') <= 9)
                v = c - '0';
            else if ((unsigned char)(c - 'A') <= 5)
                v = c - 'A' + 10;
            else if ((unsigned char)(c - 'a') <= 5)
                v = c - 'a' + 10;
            else
                break;
            if (i & 1) {
                out[n] |= v;
                n++;
            } else
                out[n] = v << 4;
        }
    return n;
}

static inline void sSMS_BinToHex(const unsigned char *in, int len, char *out)
{
    int i;
    int n = 0;
    unsigned char hi;
    unsigned char lo;

    if (in != 0)
        for (i = 0; i < len; i++) {
            hi = (in[i] & 0xf0) >> 4;
            lo = in[i] & 0x0f;
            out[n++] = hi <= 9 ? hi + '0' : hi + 'A' - 10;
            out[n++] = lo <= 9 ? lo + '0' : lo + 'A' - 10;
        }
    out[n] = 0;
}

static inline int sSMS_Send(struct SMS *m, int objectId, unsigned char *ref)
{
    char hex[284];
    unsigned char bin[140];
    void *arr = 0;
    char *pdu = 0;
    int *ids = 0;
    int count;
    int phoneResult;
    int ret;
    int n;

    if (m == 0) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Init(&arr) != 0) {
        ret = 5;
        goto out;
    }
    if (ObjectAccessCore_OICmplx_GetIDs(m->oacore, objectId, 6, &ids, &count) != 1) {
        ret = 5;
        goto out;
    }
    if (count == 0) {
        ret = 5;
        goto out;
    }
    if (ObjectAccessCore_OICmplx_Get(m->oacore, ids[0], 6, arr) != 1) {
        ret = 5;
        goto out;
    }
    if (GCFStrArray_Get(arr, 4, &pdu) != 0) {
        ret = 5;
        goto out;
    }
    if (SMS_PhoneSMSSendPDU_Call(m, pdu, ref, &phoneResult) != 0) {
        ret = 5;
        goto out;
    }
    ret = SMS_FromPhoneResult(phoneResult);
    if (phoneResult != 1) {
        *ref = 0;
        goto out;
    }
    n = sSMS_HexToBin(pdu, bin, StarRec_PAL_strlen(pdu), sizeof(bin));
    if (n > 0) {
        if (n > bin[0] + 2 && (bin[bin[0] + 1] & 3) == 1)
            bin[bin[0] + 2] = *ref;
        sSMS_BinToHex(bin, n, hex);
        ObjectAccessCore_OICmplx_SetField(m->oacore, objectId, 6, "PDU", hex);
    }
out:
    if (arr != 0)
        GCFStrArray_DeInit(&arr);
    if (ids != 0)
        StarRec_PAL_MemFree(ids);
    return ret;
}

void SMS_GcfMsgMgr_Call_SendCB(void *arg, int status) __asm__("FUN_080937c8");

void SMS_GcfMsgMgr_Call_SendCB(void *arg, int status)
{
    struct SMS_sendCall *ctx = arg;
    unsigned char ref = 0;
    int ret;

    if (ctx == 0)
        return;
    if (ctx->m != 0) {
        if (status == 1) {
            if (SMS_GetControlMode(ctx->m) != 2) {
                ret = 3;
                CDispatcher_SendError2Router(ctx->m->owner, "SMS_GcfMsgMgr_Call_SendCB(), sms not in OPEN mode.");
            } else if (StarRec_PAL_MutexWait(ctx->m->mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SendCB(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                ret = sSMS_Send(ctx->m, ctx->objectId, &ref);
                if (StarRec_PAL_MutexSignal(ctx->m->mutex) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(ctx->m->owner,
                        "SMS_GcfMsgMgr_Call_SendCB(), StarRec_PAL_MutexSignal() failed.");
                }
            }
            if (SMS_Send_SysCallResp(ctx->m, ctx->req, ref, ret) != 0)
                CDispatcher_SendError2Router(ctx->m->owner,
                    "SMS_GcfMsgMgr_Call_SendCB(), function call SMS_Send_SysCallResp() failed.");
            else
                ctx->req = 0;
        } else
            CDispatcher_SendInfo2Router(ctx->m->owner,
                "SMS_GcfMsgMgr_Call_SendCB(), system call <sms>_Send discarded.");
    }
    if (ctx->req != 0)
        GCFStruct_FreeGCFStruct(ctx->req);
    StarRec_PAL_MemFree(ctx);
}
