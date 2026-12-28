/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sdap.h"

struct bt_ioh *sdapctrl_open(const char *name, struct bt_handler *cb) __asm__("FUN_081defcc");

void *sdap_config __asm__("d_083b8cd0");

struct sdap_conn sdap_conns[2] __asm__("d_083b8cd4");

struct bt_handler sdapctrl_handler __asm__("d_083b6e18") = { 0 };

struct bt_ioh *sdapctrl_open(const char *name, struct bt_handler *cb)
{
    struct bt_ioh *h = 0;

    if (cb == 0)
        return 0;
    if (sdap_active == 0)
        return 0;
    if (sdapctrl_handler.fn == 0) {
        h = h_alloc();
        if (h == 0)
            h_free(h);
        else {
            sdapctrl_handler.fn = cb->fn;
            sdapctrl_handler.ctx = cb->ctx;
            h->handler = cb->fn;
        }
    }
    return h;
}
