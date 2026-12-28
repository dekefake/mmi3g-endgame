/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-optimize-sibling-calls */
#include "sdap.h"

int sdap_search(int handle, int n, unsigned char *req) __asm__("FUN_08210858");
int sdap_cancel(int handle) __asm__("FUN_08210518");

void sdap_sendRequest(struct sdap_conn *c) __asm__("FUN_081df11c");

unsigned char sdap_req[24] __asm__("d_083b6e34") = { 53 };

void sdap_sendRequest(struct sdap_conn *c)
{
    unsigned len = 0;
    struct sdap_uuid *u = &c->list->items[c->idx].uuid;

    c->f4cc = 0;
    switch (u->type) {
    case 0:
        sdap_req[1] = 3;
        sdap_req[2] = 25;
        sdap_req[3] = u->u.s >> 8;
        sdap_req[4] = u->u.s;
        len = 7;
        break;
    case 1:
        sdap_req[1] = 5;
        sdap_req[2] = 26;
        sdap_req[3] = (unsigned)u->u.l >> 24;
        sdap_req[4] = (unsigned)u->u.l >> 16;
        sdap_req[5] = (unsigned)u->u.l >> 8;
        sdap_req[6] = u->u.l;
        len = 9;
        break;
    case 2:
        sdap_req[1] = 17;
        sdap_req[2] = 28;
        StarRec_PAL_memcpy(&sdap_req[3], u->u.b, 16);
        len = 21;
        break;
    }
    if (len > 2) {
        sdap_req[len - 2] = 0;
        sdap_req[len - 1] = 0xff;
    }
    if (sdap_search(c->handle, 2, sdap_req) != 0) {
        c->info = 4;
        sdap_cancel(c->handle);
    }
}
