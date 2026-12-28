/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct VCardParser {
    int type;
    char buf4[0x801];
    char buf805[0x1001];
    char pad1806[0x2008 - 0x1806];
    int f2008;
    unsigned int f200c;
    char *f2010;
    char pad2014[0x40d4 - 0x2014];
    int f40d4;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");

int DataAccess_AppendVCardParserData(struct DataAccess *da, struct VCardParser *p, int unused, const char *data) __asm__("FUN_0806436c");

int DataAccess_AppendVCardParserData(struct DataAccess *da, struct VCardParser *p, int unused, const char *data)
{
    int ret = 0;

    if (da == 0 || da->owner == 0)
        ret = 1;
    else if (p == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_AppendVCardParserData(): Invalid Ptr (pParserObject).");
    } else if (data == 0) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner, "DataAccess_AppendVCardParserData(): Invalid Parameter (pDataBuf).");
    } else if (StarRec_PAL_strlen(data) > 0x800) {
        ret = 1;
        CDispatcher_SendError2Router(da->owner,
            "DataAccess_AppendVCardParserData(): GCF-String exceeds pParserObject.pDataBuf.");
    } else {
        if (p->f40d4 == 1)
            p->f2010 = p->buf805 + p->f200c;
        else
            p->f2010 = p->buf805;
        if (StarRec_PAL_strcat(p->buf805, data) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDataAccess_Common_RespCB(), StarRec_PAL_strcpy(pDataBuf) failed .");
        } else if (StarRec_PAL_strlen(p->buf805) > sizeof(p->buf805)) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDataAccess_Common_RespCB(): (RemainingStream + pData) exceeds pDataBuf.");
        } else
            p->f200c = StarRec_PAL_strlen(p->buf805);
    }
    return ret;
}
