/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_AudioOut_EndOfStream();

int SCLList_1136(int a0) __asm__("FUN_08092938");

int SCLList_1136(int a0)
{
    int t1, t3;
    t3 = 0;
    if (a0 == 0)
        t3 = 3;
    else {
        t1 = F(a0, 12, int);
        if (t1 == 0 || (F(a0, 64, int) = 0, StarRec_PAL_AudioOut_EndOfStream(t1)) != 0)
            t3 = 7;
    }
    return t3;
}
