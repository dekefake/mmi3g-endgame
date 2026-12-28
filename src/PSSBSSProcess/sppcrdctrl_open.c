/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sppcrd.h"

void sppcrd_connEvent(void *ev) __asm__("FUN_081e05bc");
int sppcrd_connCreate(int *handle, void (*cb)(void *ev), unsigned idx) __asm__("FUN_08211e00");
int sppcrd_listen(int handle) __asm__("FUN_082121f8");

struct bt_ioh *sppcrdctrl_open(const char *name, struct bt_handler *cb) __asm__("FUN_081e038c");

int bt_state __asm__("d_083b871c");

struct bt_named bt_named[7] __asm__("d_083b8798");

struct bt_handlers bt_handlers __asm__("d_083b8840");

struct bt_entry bt_entries[5] __asm__("d_083b8860");

struct bths_slot bths_slots[2] __asm__("d_083b8b94");

void *sppcrd_config __asm__("d_083b97a0");

struct bths_slot sppcrd_slot[1] __asm__("d_083b97a4");

struct sppcrd_conn sppcrd_conns[2] __asm__("d_083b97b4");

struct bt_handler sppcrdctrl_handler __asm__("d_083b6e74") = { 0 };

struct bt_ioh *sppcrdctrl_open(const char *name, struct bt_handler *cb)
{
    struct bt_ioh *h = 0;
    int client = StarRec_PAL_strcmp(name, "server");

    if (cb == 0)
        return 0;
    if (sppcrd_active == 0)
        return 0;
    if (client == 0) {
        h = h_alloc();
        if (h == 0)
            h_free(h);
        else {
            h->handler = (void *)client;
            sppcrd_f7c |= 2;
        }
    } else if (sppcrdctrl_handler.fn == 0) {
        h = h_alloc();
        if (h == 0)
            h_free(h);
        else {
            sppcrdctrl_handler.fn = cb->fn;
            sppcrdctrl_handler.ctx = cb->ctx;
            h->handler = cb->fn;
            sppcrd_f7c |= 1;
        }
    }
    if (sppcrd_f7c == 3 && sppcrd_connCreate(&sppcrd_conns[0].handle, sppcrd_connEvent, 0) == 0)
        sppcrd_listen(sppcrd_conns[0].handle);
    return h;
}
