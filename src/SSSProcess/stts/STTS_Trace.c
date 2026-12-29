/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_printf(const char *fmt, ...);

int STTS_Trace(const char *msg) __asm__("FUN_080dced0");

int STTS_Trace(const char *msg)
{
    StarRec_PAL_printf("\nfatal error: %s \n", msg);
    return 1;
}
