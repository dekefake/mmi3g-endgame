/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcServiceCfg {
    int type;
};

struct RcData {
    char pad0[0x88];
    struct RcServiceCfg *pServiceCfg;
    char pad8c[0xa4 - 0x8c];
    int handle;
    char pada8[0xf0 - 0xa8];
};

struct RcCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int nRcData;
    struct RcData *rcData;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sRcCtrl_GetRcDataPtrBySvcHandle(struct RcCtrl *rc, int handle, int type, struct RcData **ppRcData) __asm__("FUN_0811bab4");

int sRcCtrl_GetRcDataPtrBySvcHandle(struct RcCtrl *rc, int handle, int type, struct RcData **ppRcData)
{
    int ret = 1;
    unsigned int i = 0;

    if (rc != 0) {
        if (ppRcData == 0)
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_GetRcDataPtrBySvcHandle(), invalid parameter \"ppRcData\".");
        else {
            *ppRcData = 0;
            for (; i < rc->nRcData; i++) {
                if (rc->rcData[i].handle == handle && rc->rcData[i].pServiceCfg->type == type) {
                    *ppRcData = &rc->rcData[i];
                    i = rc->nRcData;
                    ret = 0;
                }
            }
        }
    }
    return ret;
}
