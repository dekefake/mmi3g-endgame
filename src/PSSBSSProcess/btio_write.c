/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btio.h"

struct btio_dev btio_devs[9] __asm__("d_083d1b8c");

struct btio_slot btio_slots[3] __asm__("d_083d3030");

int btio_write(struct btio_dev *d, void *buf)
{
    int r = -1;

    if (buf != 0) {
        r = btio_devWrite(d, buf);
        if (r != 0)
            btio_devDrop(d);
    }
    return r;
}

void btio_send(struct btio_dev *d, void *buf)
{
    if (btio_write(d, buf) < 0)
        btio_error((struct btio_dev *)d->f0, 2);
}
