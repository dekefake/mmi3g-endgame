/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btpool.h"
#include "avdt.h"

void bt_memset(void *d, int c, int n) __asm__("FUN_081d5c7c");
int btpool_clear(void) __asm__("FUN_08232154");
int avdt_reset(void) __asm__("FUN_08232178");

struct avdt avdt __asm__("d_083ea95c");

unsigned char avdt_mem[4][0x20a] __asm__("d_083eaa14");

struct dl avdt_free __asm__("d_083eb23c");

int btpool_clear(void)
{
    bt_memset(&btpool, 0, 0x1680);
    return 1;
}

int avdt_reset(void)
{
    bt_memset(&avdt, 0, 0x8e8);
    return 1;
}
