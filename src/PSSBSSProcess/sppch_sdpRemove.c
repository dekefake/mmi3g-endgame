/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btstack.h"

int dl_contains(struct dl *h, struct dl *n) __asm__("FUN_081ea17e");
void dl_remove(struct dl *n) __asm__("FUN_081ea160");
void bt_sdpRecFree(struct bt_sdpRec *r) __asm__("FUN_081fa058");
void bt_sdpCodUpdate(void) __asm__("FUN_081fa0d0");
int bt_sdpDbTouch(void) __asm__("FUN_081f8c3c");

int sppch_sdpRemove(struct bt_sdpRec *r) __asm__("FUN_081fa124");

struct bt_glob bt_glob __asm__("d_083d6d6c");

struct bt_srvChan bt_srvChans[8] __asm__("d_083e91d4");

struct dl bt_timers __asm__("d_083e9254");

int sppch_sdpRemove(struct bt_sdpRec *r)
{
    int ret = 1;

    if (r == 0)
        return 18;
    if (dl_contains(&bt_glob.sdp.recs, &r->dl)) {
        dl_remove(&r->dl);
        bt_sdpRecFree(r);
        bt_sdpCodUpdate();
        ret = bt_sdpDbTouch();
    }
    return ret;
}
