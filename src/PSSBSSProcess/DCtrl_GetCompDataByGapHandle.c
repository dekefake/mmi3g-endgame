/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_LL_search(void *list, void *item, const void *key, void *cmp) __asm__("StarRec_LL_search");
int sDCtrl_CompareGapHandle(void *comp, int *pHandle) __asm__("FUN_080b5b40");
int DCtrl_GetCompDataByGapHandle(struct DCtrl *d, int gapHandle, void **ppCompData) __asm__("FUN_080b59c4");

int DCtrl_GetCompDataByGapHandle(struct DCtrl *d, int gapHandle, void **ppCompData)
{
    int ret = 1;

    if (d != 0) {
        if (ppCompData == 0)
            CDispatcher_SendError2Router(d->owner, "DCtrl_GetCompDataByGapHandle(), invalid parameter\"ppCompData\".");
        else if (StarRec_LL_search(d->compList, ppCompData, &gapHandle, sDCtrl_CompareGapHandle) != 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_GetCompDataByGapHandle(), function call StarRec_LL_search() failed for searching component.");
        else
            ret = 0;
    }
    return ret;
}
