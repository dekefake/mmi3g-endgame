/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0x48 - 0x04];
    void *strCodecMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int DataAccess_StrCodecString(int codec, const char **out) __asm__("FUN_08062670");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const char *src, unsigned int srcLen, char *dst,
                              unsigned int *dstLen) __asm__("StarRec_StrCodecMgrDecode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memcpy(void *d, const void *s, unsigned int n) __asm__("StarRec_PAL_memcpy");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

int DataAccess_AllocParseBuf(struct DataAccess *m, int codec, const char *pDataBuf, unsigned int len, char **ppParseBuf,
                             unsigned int *pParseLen) __asm__("FUN_080635d0");

int DataAccess_AllocParseBuf(struct DataAccess *m, int codec, const char *pDataBuf, unsigned int len, char **ppParseBuf,
                             unsigned int *pParseLen)
{
    int ret = 0;
    const char *codecStr = 0;
    unsigned int parseLen;
    char *buf = 0;

    parseLen = 0;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (pDataBuf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_AllocParseBuf(), Ptr (pDataBuf) invalid.");
    } else if (ppParseBuf == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_AllocParseBuf(), Ptr (ppParseBuf) invalid.");
    } else if (pParseLen == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_AllocParseBuf(), Ptr (pParseLen) invalid.");
    } else if (DataAccess_StrCodecString(codec, &codecStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_AllocParseBuf(): function call DataAccess_StrCodecString() failed.");
    } else if (StarRec_StrCodecMgrEncode(m->strCodecMgr, codecStr, pDataBuf, len, 0, &parseLen) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_AllocParseBuf(): function call StarRec_StrCodecMgrEncode() failed.");
    } else if ((buf = internStarRec_PAL_calloc(parseLen + 1, 1)) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_AllocParseBuf(): function call StarRec_PAL_calloc() failed.");
    } else if (codec == 0) {
        if (StarRec_StrCodecMgrEncode(m->strCodecMgr, codecStr, pDataBuf, len, buf, &parseLen) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_AllocParseBuf(): function call StarRec_StrCodecMgrEncode() failed.");
        }
    } else if (len > parseLen) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_AllocParseBuf(): Buffer (pParseBuf) to small.");
    } else if (StarRec_PAL_memcpy(buf, pDataBuf, len) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_AllocParseBuf(): function call StarRec_PAL_memcpy() failed.");
    }
    if (ret != 0) {
        *ppParseBuf = 0;
        *pParseLen = 0;
        if (buf != 0)
            StarRec_PAL_MemFree(buf);
    } else {
        *ppParseBuf = buf;
        *pParseLen = parseLen;
    }
    return ret;
}
