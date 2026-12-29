/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btstack.h"
#include "bttimer.h"

struct bt_secReg {
    struct dl dl;
    int f8;
    int fc;
    unsigned char flags;
};

struct bt_lnkReq {
    struct dl dl;
    int f8;
    struct bt_lnk *lnk;
    int f10;
    char pad14[4];
    unsigned char state;
    char pad19[3];
    struct bt_secReg *sec;
    unsigned char level;
    char pad21[3];
    struct bt_timer tmr;
};

int FUN_081f307c(struct bt_lnkReq *r);
void FUN_081f3710(struct bt_timer *t);
void bt_timerStart(struct bt_timer *t, unsigned int ms, int lock) __asm__("FUN_081e99e8");
void bt_hciKick(void) __asm__("FUN_081ebc34");

int bt_lnkReqStart(struct bt_lnkReq *r) __asm__("FUN_081f0ae8");

int bt_lnkReqStart(struct bt_lnkReq *r)
{
    struct bt_secReg *e;
    struct bt_glob *g;
    int ret;

    if (r == 0 || r->lnk == 0) {
        ret = 18;
    } else {
        g = &bt_glob;
        if (bt_glob.hciState > 1) {
            ret = 22;
        } else {
            {
                struct bt_secReg *h;
                struct dl *hd = &g->hq[2];
                h = (struct bt_secReg *)g->hq[2].next;
                if (h != (struct bt_secReg *)hd) {
                    struct dl *h2 = hd;
                    do {
                        if (h->f8 == r->f8 && h->fc == r->f10)
                            break;
                        h = (struct bt_secReg *)h->dl.next;
                    } while (h != (struct bt_secReg *)h2);
                }
                e = h;
            }
            if (e != (struct bt_secReg *)&bt_glob.hq[2]) {
                r->sec = e;
                r->level = e->flags;
            } else
                r->level = 47;
            r->state = 41;
            ret = FUN_081f307c(r);
            if (ret == 2) {
                r->state = 0;
                dl_insertTail(&r->lnk->q5c, &r->dl);
                bt_hciKick();
                if (r->state == 40)
                    ret = 0;
                else if (r->state == 41)
                    ret = 1;
                else {
                    r->tmr.owner = r;
                    r->tmr.cb = FUN_081f3710;
                    bt_timerStart(&r->tmr, 80000, 1);
                }
                r->state = 41;
            }
        }
    }
    return ret;
}
