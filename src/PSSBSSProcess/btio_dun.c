/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btio.h"

int btio_dunClientInit(void *owner) __asm__("FUN_0820e3c4");
int btio_dunServerInit(void *owner) __asm__("FUN_0820e3f4");
int btio_dunClientDeinit(void) __asm__("FUN_0820e424");
int btio_dunServerDeinit(void) __asm__("FUN_0820e444");

int btio_dunClientInit(void *owner)
{
    btio_devInit();
    btio_devSetOwner(owner, "cDialup");
    return 0;
}

int btio_dunServerInit(void *owner)
{
    btio_devInit();
    btio_devSetOwner(owner, "sDialup");
    return 0;
}

int btio_dunClientDeinit(void)
{
    btio_devSetOwner(0, "cDialup");
    return 0;
}

int btio_dunServerDeinit(void)
{
    btio_devSetOwner(0, "sDialup");
    return 0;
}
