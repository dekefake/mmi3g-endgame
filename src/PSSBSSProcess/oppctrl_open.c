/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "opp.h"

struct bt_ioh *oppctrl_open(const char *name, struct bt_handler *cb) __asm__("FUN_081de754");

void *opp_config __asm__("d_083b8c94");

struct bths_slot opp_slot[1] __asm__("d_083b8c98");

struct opp_conn opp_conns[1] __asm__("d_083b8ca8");

struct bt_handler oppctrl_handler __asm__("d_083b6de4") = { 0 };

struct bt_ioh *oppctrl_open(const char *name, struct bt_handler *cb)
{
    struct bt_ioh *h = 0;

    if (cb == 0)
        return 0;
    if (opp_active == 0)
        return 0;
    if (oppctrl_handler.fn == 0) {
        h = h_alloc();
        if (h == 0)
            h_free(h);
        else {
            oppctrl_handler.fn = cb->fn;
            oppctrl_handler.ctx = cb->ctx;
            h->handler = cb->fn;
        }
    }
    return h;
}
