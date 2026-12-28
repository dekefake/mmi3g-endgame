/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_SemaSignal(void *sema);

extern void *main_sema;

int Main_SamStopCB(void) __asm__("FUN_0804b6dc");

int Main_SamStopCB(void)
{
    if (main_sema != 0)
        StarRec_PAL_SemaSignal(main_sema);
}
