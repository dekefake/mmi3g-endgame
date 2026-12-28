/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "hsp.h"

struct bt_ioh *hspctrl_open(const char *name, struct bt_handler *cb) __asm__("FUN_081de04c");

void *hsp_config __asm__("d_083b8c3c");

struct bths_slot hsp_slot[1] __asm__("d_083b8c40");

struct hsp_conn hsp_conns[2] __asm__("d_083b8c50");

struct bt_handler hspctrl_handler __asm__("d_083b6d60") = { 0 };

struct bt_ioh *hspctrl_open(const char *name, struct bt_handler *cb)
{
    struct bt_ioh *h = 0;

    if (cb == 0)
        return 0;
    if (hsp_active == 0)
        return 0;
    if (hspctrl_handler.fn == 0) {
        h = h_alloc();
        if (h == 0)
            h_free(h);
        else {
            hspctrl_handler.fn = cb->fn;
            hspctrl_handler.ctx = cb->ctx;
            h->handler = cb->fn;
        }
    }
    return h;
}
