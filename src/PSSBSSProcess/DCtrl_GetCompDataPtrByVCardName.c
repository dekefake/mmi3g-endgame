/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_LL_search(void *list, void *item, const void *key, void *cmp) __asm__("StarRec_LL_search");
int sDCtrl_CompareVCardName(void *comp, const char *vCardName) __asm__("FUN_080b5b14");
int DCtrl_GetCompDataPtrByVCardName(struct DCtrl *d, const char *vCardName, void **ppCompData) __asm__("FUN_080b5794");

int DCtrl_GetCompDataPtrByVCardName(struct DCtrl *d, const char *vCardName, void **ppCompData)
{
    int ret = 1;
    void *comp = 0;

    if (d != 0) {
        if (vCardName == 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_GetCompDataPtrByVCardName(), invalid parameter\"vCardName\".");
        else if (ppCompData == 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_GetCompDataPtrByVCardName(), invalid parameter\"ppCompData\".");
        else if (StarRec_LL_search(d->compList, &comp, vCardName, sDCtrl_CompareVCardName) != 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_GetCompDataPtrByVCardName(), vCard name unknown (please check configuration).");
        else {
            ret = 0;
            *ppCompData = comp;
        }
    }
    return ret;
}
