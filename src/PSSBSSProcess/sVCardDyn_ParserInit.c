/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn;

struct PdiParserInfo {
    int (*init)(struct VCardDyn *vc, void *cb, void *parser, int a, int b, void *user);
    int (*deInit)(void **parser);
    char pad08[0x28 - 0x08];
    const char *version;
    void *user;
    void *cb;
    char parser[0xbc];
    int fmt;
    int charset;
};

struct VCardDyn {
    void *owner;
    char pad04[0x20 - 0x04];
    struct PdiParserInfo *pdi;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void PDIParser_GetInterface(const char *version, void **iface) __asm__("PDIParser_GetInterface");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void sVCardDyn_ParserCB() __asm__("FUN_0809dde0");

int sVCardDyn_ParserInit(struct VCardDyn *vc) __asm__("FUN_0809d4b4");

int sVCardDyn_ParserInit(struct VCardDyn *vc)
{
    int ret = 1;
    void *iface = 0;

    if (vc == 0)
        ret = 4;
    else {
        vc->pdi = internStarRec_PAL_calloc(1, sizeof(struct PdiParserInfo));
        if (vc->pdi == 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner, "sVCardDyn_ParserInit(), error returned by StarRec_PAL_calloc()");
        } else {
            {
                register struct PdiParserInfo *q __asm__ ("r2") = vc->pdi;
                const char *v;
                __asm__ ("" : "=r" (v) : "r" (q), "0" ("2.0.10"));
                q->version = v;
                PDIParser_GetInterface(v, &iface);
            }
            if (iface == 0) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_ParserInit(), error returned by PDIParser_GetInterface()");
            } else {
                vc->pdi->user = 0;
                vc->pdi->cb = sVCardDyn_ParserCB;
                StarRec_PAL_memset(vc->pdi->parser, 0, sizeof(vc->pdi->parser));
                vc->pdi->fmt = 3;
                vc->pdi->charset = 2;
                if (vc->pdi->init(vc, vc->pdi->cb, vc->pdi->parser, 3, 2, &vc->pdi->user) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCardDyn_ParserInit(), error returned by PDIParser_Init()");
                }
            }
        }
    }
    return ret;
}
