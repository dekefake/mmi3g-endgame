/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PdiParserInfo {
    int f00;
    int (*deInit)(void **parser);
    char pad08[0x2c - 0x08];
    void *parser;
};

struct VCardDyn {
    void *owner;
    char pad04[0x20 - 0x04];
    struct PdiParserInfo *pdi;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void StarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int sVCardDyn_ParserDeInit(struct VCardDyn *vc) __asm__("FUN_0809bb4c");

int sVCardDyn_ParserDeInit(struct VCardDyn *vc)
{
    int ret = 1;
    struct PdiParserInfo *pdi;

    if (vc == 0)
        ret = 4;
    else {
        pdi = vc->pdi;
        if (pdi == 0) {
            ret = 4;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_ParserDeInit(), invalid parameter \"pVCardDyn->pPdiParserInfo\".");
        } else if (pdi->parser == 0) {
            ret = 4;
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_ParserDeInit(), invalid parameter \"pVCardDyn->pPdiParserInfo->pParserObject\".");
        } else {
            if (pdi->deInit(&pdi->parser) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_ParserDeInit(), error returned by PDIParser_DeInit()");
            }
            if (vc->pdi != 0) {
                StarRec_PAL_free(vc->pdi);
                vc->pdi = 0;
            }
        }
    }
    return ret;
}
