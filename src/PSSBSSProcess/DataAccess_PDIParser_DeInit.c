/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad004[0x190 - 0x004];
    int (*PDIParser_DeInit)(void **obj);
    int (*PDIParser_Reset)(void *obj);
    char pad198[0x1b4 - 0x198];
    void *pdiParser;
    int f1b8;
    char f1bc[0xbc];
    int f278;
    int f27c;
    char f280[28];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");

int DataAccess_PDIParser_DeInit(struct DataAccess *m) __asm__("FUN_08069fd4");

int DataAccess_PDIParser_DeInit(struct DataAccess *m)
{
    int ret = 0;

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->pdiParser == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_PDIParser_DeInit(), invalid Parameter [pPDIParserObject].");
    } else {
        if (m->PDIParser_Reset(m->pdiParser) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_PDIParser_DeInit(), function call PDIParser_Reset() failed.");
        }
        if (m->PDIParser_DeInit(&m->pdiParser) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_PDIParser_DeInit(), function call PDIParser_DeInit() failed.");
        }
        StarRec_PAL_memset(m->f1bc, 0, sizeof(m->f1bc));
        m->f278 = 0;
        m->f1b8 = 0;
        m->f27c = 0;
        StarRec_PAL_memset(m->f280, 0, sizeof(m->f280));
    }
    return ret;
}
