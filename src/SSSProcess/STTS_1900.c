/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_printf();

int STTS_1900(int a0) __asm__("FUN_080dced0");

int STTS_1900(int a0)
{
    StarRec_PAL_printf((int)"\nfatal error: %s \n", a0);
    return 1;
}
