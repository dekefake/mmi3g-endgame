/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strlen();
int internStarRec_PAL_calloc();
int StarRec_PAL_memcpy();

int SCLList_1016(int a0, int a1) __asm__("FUN_0808470c");

int SCLList_1016(int a0, int a1)
{
    int t3, t8;
    t8 = 1;
    if (a0 == 0 || a1 == 0 || (t3 = StarRec_PAL_strlen(a1)) == 0 || (F(a0, 56, int) = internStarRec_PAL_calloc((t3 + 1), 1)) == 0) {
        t8 = 0;
    } else {
        StarRec_PAL_memcpy(F(a0, 56, int), a1, t3);
        F((t3 + F(a0, 56, int)), 0, char) = 0;
        F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
    }
    return t8;
}
