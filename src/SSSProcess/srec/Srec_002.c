/* asmtree-cflags: -gcc=3.4 -O0 */
int StarRec_PAL_memset();
int StarRec_PAL_memcpy();
int FUN_080b3308();

void Srec_002(int v0) __asm__("FUN_080b3358");

void Srec_002(int v0)
{
    int v4;
    StarRec_PAL_memcpy((int)&v4, v0, 2);
    StarRec_PAL_memset(((int)&v4 + 2), 0, 2);
    FUN_080b3308((int)&v4);
}
