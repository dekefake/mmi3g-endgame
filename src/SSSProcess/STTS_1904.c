/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_fclose();
int StarRec_PAL_fopen();

int STTS_1904(int a0) __asm__("FUN_080dd154");

int STTS_1904(int a0)
{
    int t1, t4;
    t1 = StarRec_PAL_fopen(a0, "r");
    if ((t1 == 0)) {
        t4 = 7;
        goto L2;
    }
    StarRec_PAL_fclose(t1);
    t4 = 0;
L2:
    return t4;
}
