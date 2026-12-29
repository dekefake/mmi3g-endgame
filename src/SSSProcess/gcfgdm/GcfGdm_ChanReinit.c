/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GcfGdm_ChanInit(void *c, int arg) __asm__("FUN_0804bba0");

void GcfGdm_ChanReinit(void *c) __asm__("FUN_0804bc98");

void GcfGdm_ChanReinit(void *c)
{
    GcfGdm_ChanInit(c, 1);
}
