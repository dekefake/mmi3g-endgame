/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad4[0x48 - 4];
    void *codecMgr;
    char pad4c[0x54 - 0x4c];
    int codec;
    char pad58[0xd8 - 0x58];
    int handle;
};

struct OppWrite_parser {
    int f0;
    char data[0x801];
    char coded[1];
};

struct OppWrite_req {
    struct DataAccess *da;
    void *opp;
    struct OppWrite_parser *parser;
    int more;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int Codec_toStr(int v, const char **out) __asm__("FUN_08062670");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out,
                              unsigned int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sDA_BssOppWrite_callDataComposeFunc(void *pCallGCFStruct, struct OppWrite_req *req) __asm__("FUN_080bbde8");

int sDA_BssOppWrite_callDataComposeFunc(void *pCallGCFStruct, struct OppWrite_req *req)
{
    int ret = 0;
    void *opp = 0;
    struct DataAccess *da = 0;
    struct OppWrite_parser *parser = 0;
    const char *codecStr = 0;
    unsigned int len = 0;
    int handle;
    int codec;
    char *coded;
    unsigned int srcLen;
    const char *more;
    unsigned int max = 0x1001;

    if (req == 0 || req->da == 0)
        ret = 2;
    else {
        opp = req->opp;
        da = req->da;
        parser = req->parser;
    }
    if (da->owner == 0)
        ret = 2;
    else if (opp == 0) {
        ret = 2;
        CDispatcher_SendError2Router(da->owner, "sDA_BssOppWrite_callDataComposeFunc(): Invalid Ptr (pOppObject).");
    } else if (parser == 0) {
        ret = 2;
        CDispatcher_SendError2Router(da->owner, "sDA_BssOppWrite_callDataComposeFunc(): Invalid Ptr (pParserObject).");
    } else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(da->owner, "sDA_BssOppWrite_callDataComposeFunc(): Invalid Ptr (pCallGCFStruct).");
    } else {
        {
            register struct DataAccess *dr __asm__("r1") = da;

            codec = dr->codec;
        }
        handle = da->handle;
        srcLen = StarRec_PAL_strlen(parser->data);
        coded = parser->coded;
        len = 0;
        more = "FALSE";
        if (req->more != 0)
            more = "TRUE";
        if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDA_BssOppWrite_callDataComposeFunc(), GCFStruct_AppendIntFV(handle) failed.");
        } else if (Codec_toStr(codec, &codecStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDA_BssOppWrite_callDataComposeFunc(): function call DataAccess_StrCodecString() failed.");
        } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "codec", codecStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDA_BssOppWrite_callDataComposeFunc(), GCFStruct_AppendIdentFV(codec) failed.");
        } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "more", more) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDA_BssOppWrite_callDataComposeFunc(), GCFStruct_AppendIdentFV(more) failed.");
        } else if (StarRec_StrCodecMgrEncode(da->codecMgr, codecStr, parser->data, srcLen, 0, &len) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "DataAccess_BssOppWrite_SendCall(): function call StarRec_StrCodecMgrEncode() failed.");
        } else if (max < len) {
            ret = 1;
            CDispatcher_SendError2Router(da->owner,
                "sDA_BssOppWrite_callDataComposeFunc(), [vcCodeLen] exceeds [maxDataSize].");
        } else {
            if (codec == 0) {
                if (StarRec_StrCodecMgrEncode(da->codecMgr, codecStr, parser->data, srcLen, coded, &len) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(da->owner,
                        "sDA_BssOppWrite_callDataComposeFunc(): function call StarRec_StrCodecMgrEncode() failed.");
                }
            } else if (StarRec_PAL_strncpy(coded, parser->data, srcLen) == 0) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "sDA_BssOppWrite_callDataComposeFunc(), StarRec_PAL_strncpy(pVCCoded) failed .");
            }
            if (GCFStruct_AppendStringFV(pCallGCFStruct, "data", coded) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(da->owner,
                    "sDA_BssOppWrite_callDataComposeFunc(), GCFStruct_AppendStringFV(pVCCoded) failed.");
            }
        }
    }
    return ret;
}
