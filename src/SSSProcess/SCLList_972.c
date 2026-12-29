/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int SCLList_972(int a0, int a1, int a2) __asm__("FUN_0808273a");

int SCLList_972(int a0, int a1, int a2)
{
    int t5;
    t5 = 1;
    if (a0 == 0 || a2 == 0)
        t5 = 0;
    else
        F(a2, 0, int) = F(((a1 << 2) + F(a0, 0, int)), 0, int);
    return t5;
}
