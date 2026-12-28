/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRecSML_SetStreamPos();
int StarRecSML_CheckNextLine();

int SPMCheck_879(int a0) __asm__("FUN_08079a20");

int SPMCheck_879(int a0)
{
    int t1, t2, t3, t4;
    if ((a0 == 0)) {
        t4 = 0;
        goto L3;
    }
    t1 = StarRecSML_SetStreamPos();
    if (!(t1 == 0)) {
        t4 = 0;
        goto L3;
    }
    t2 = StarRecSML_CheckNextLine(a0);
    t3 = (t2 == 0);
    t4 = t3;
L3:
    return t4;
}
