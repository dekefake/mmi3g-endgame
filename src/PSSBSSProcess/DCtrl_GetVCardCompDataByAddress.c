/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
    char pad4[0x50 - 4];
    void *compList;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_LL_search(void *list, void *item, const void *key, void *cmp) __asm__("StarRec_LL_search");
int sDCtrl_CompareVCardAddress(void *comp, const char *address) __asm__("FUN_080b5c70");
int DCtrl_GetVCardCompDataByAddress(struct DCtrl *d, const char *address, void **ppCompData) __asm__("FUN_080b5818");

int DCtrl_GetVCardCompDataByAddress(struct DCtrl *d, const char *address, void **ppCompData)
{
    int ret = 1;
    void *comp = 0;

    if (d != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(d->owner, "DCtrl_GetVCardCompDataByAddress(), invalid parameter\"address\".");
        else if (ppCompData == 0)
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_GetVCardCompDataByAddress(), invalid parameter\"ppCompData\".");
        else if (StarRec_LL_search(d->compList, &comp, address, sDCtrl_CompareVCardAddress) != 0)
            CDispatcher_SendError2Router(d->owner, "DCtrl_GetVCardCompDataByAddress(), unknown Bluetooth address.");
        else {
            ret = 0;
            *ppCompData = comp;
        }
    }
    return ret;
}
