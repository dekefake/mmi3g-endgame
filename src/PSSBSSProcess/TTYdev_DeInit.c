/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev {
    char pad00[0xa8];
    void *sysCallMgr;
    void *codecMgr;
    void *phoneCtrl;
};

int TTYdev_PhoneCtrlDeInit(void **p) __asm__("FUN_08160110");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int TTYdev_DeInit(struct TTYdev **pp) __asm__("FUN_0815f330");

int TTYdev_DeInit(struct TTYdev **pp)
{
    struct TTYdev *t = *pp;

    TTYdev_PhoneCtrlDeInit(&t->phoneCtrl);
    SysCallMgr_DeInit(&t->sysCallMgr);
    StarRec_StrCodecMgrDeInit(&t->codecMgr);
    internStarRec_PAL_free(t);
    return 0;
}
