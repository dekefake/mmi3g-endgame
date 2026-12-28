/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
typedef struct {
    int (*Create)(void *user, void *callback, void *buf, unsigned int charset, unsigned int encoding, void **out);
    int (*Destroy)(void **obj);
    int (*Reset)(void *obj);
    void *fn[7];
} PDIInterface;

struct DataAccess {
    void *owner;
    char pad004[0x164 - 0x004];
    char addr[0x18c - 0x164];
    PDIInterface iface;
    void *pdiParser;
    void *callback;
    char f1bc[0xbc];
    unsigned int charset;
    unsigned int encoding;
    char f280[28];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
PDIInterface PDIParser_GetInterface(const char *version, int *ok) __asm__("PDIParser_GetInterface");

int DataAccess_PDIParser_Init(struct DataAccess *m, void *callback, unsigned int encoding, unsigned int charset) __asm__("FUN_08069e48");

int DataAccess_PDIParser_Init(struct DataAccess *m, void *callback, unsigned int encoding, unsigned int charset)
{
    int ret = 0;
    int ok = 0;

    if (m == 0)
        ret = 1;
    else if (m->owner == 0)
        ret = 1;
    else if (callback == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_PDIParser_Init(), invalid parameter [fpPropertyCallback]");
    } else if (encoding > 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_PDIParser_Init(), invalid parameter [defaultEncoding]");
    } else if (charset > 8) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_PDIParser_Init(), invalid parameter [defaultCharset]");
    } else {
        if (StarRec_PAL_strstr(m->addr, "00:A0:B0") != 0)
            charset = 8;
        if (m->pdiParser == 0) {
            m->iface = PDIParser_GetInterface("2.0.10", &ok);
            if (ok == 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_PDIParser_Init(), function call PDIParser_GetInterface() failed.");
            } else {
                StarRec_PAL_memset(m->f1bc, 0, sizeof(m->f1bc));
                m->callback = callback;
                m->charset = charset;
                m->encoding = encoding;
                StarRec_PAL_memset(m->f280, 0, sizeof(m->f280));
                if (m->iface.Create(m, m->callback, m->f1bc, m->charset, m->encoding, &m->pdiParser) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_PDIParser_Init(), function call PDIParser_Init() failed.");
                }
            }
        } else {
            StarRec_PAL_memset(m->f1bc, 0, sizeof(m->f1bc));
            m->charset = charset;
            m->encoding = encoding;
            m->callback = callback;
            StarRec_PAL_memset(m->f280, 0, sizeof(m->f280));
            if (m->iface.Reset(m->pdiParser) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataAccess_PDIParser_DeInit(), function call PDIParser_Reset() failed.");
            }
        }
    }
    return ret;
}
