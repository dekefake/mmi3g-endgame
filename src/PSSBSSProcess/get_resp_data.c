/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
    char pad4[0x4c - 4];
    const char *codecName;
    void *codecMgr;
};

struct DunChannel {
    char name[0x88];
    int readId;
    char pad8c[8];
    char *rxBuf;
    int rxLen;
};

struct GCFResp {
    char pad0[8];
    int id;
    const char **sender;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int get_resp_data(struct GCFResp *resp, struct Dun *m, struct DunChannel *c) __asm__("FUN_08166ab0");

int get_resp_data(struct GCFResp *resp, struct Dun *m, struct DunChannel *c)
{
    const char *data;
    const char *error;
    int len;
    int ret = -1;
    char *buf;

    if (m != 0) {
        if (resp == 0)
            CDispatcher_SendError2Router(m->owner, "get_resp_data(), invalid parameter\"pRespGCFStruct\".");
        else if (StarRec_PAL_strcmp(c->name, *resp->sender) == 0) {
            data = 0;
            error = 0;
            len = 0;
            if (c->readId != resp->id)
                CDispatcher_SendError2Router(m->owner, "get_resp_data(),  rx ressponse inconsistent.");
            else if (GCFStruct_GetString(resp, "data", &data) != 0)
                CDispatcher_SendError2Router(m->owner, "get_resp_data(), GCFStruct_GetString(data).");
            else if (GCFStruct_GetIdentifier(resp, "error", &error) != 0)
                CDispatcher_SendError2Router(m->owner, "sDun_Common_RespCB(), GCFStruct_GetString(error).");
            else if (StarRec_PAL_strcmp(error, "READ_ERROR_NONE") != 0)
                CDispatcher_SendInfo2Router(m->owner, "check_write_answer(),  error.");
            else if (StarRec_StrCodecMgrDecode(m->codecMgr, m->codecName, data, StarRec_PAL_strlen(data), 0, &len) != 0)
                CDispatcher_SendError2Router(m->owner, "sDun_Common_RespCB(),  StarRec_StrCodecMgrDecode.");
            else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0)
                CDispatcher_SendError2Router(m->owner, "sDun_Common_RespCB(),  StarRec_PAL_calloc.");
            else if (StarRec_StrCodecMgrDecode(m->codecMgr, m->codecName, data, StarRec_PAL_strlen(data), buf, &len) != 0) {
                internStarRec_PAL_free(buf);
                CDispatcher_SendError2Router(m->owner, "sDun_Common_RespCB(),  StarRec_StrCodecMgrDecode.");
            } else {
                c->rxBuf = buf;
                c->rxLen = len;
                ret = len;
            }
        }
    }
    return ret;
}
