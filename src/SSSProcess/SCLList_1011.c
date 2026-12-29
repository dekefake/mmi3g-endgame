/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strlen();
int internStarRec_PAL_calloc();
int StarRec_PAL_memcpy();

int SCLList_1011(int a0, int a1) __asm__("FUN_08084500");

int SCLList_1011(int a0, int a1)
{
    int t1, t3, t4, t8;
    t8 = 1;
    t1 = ((a0 == 0) | (a1 == 0));
    if (((a0 == 0) | (a1 == 0)) == 0) {
        t3 = StarRec_PAL_strlen(a1);
        if (t3 != 0) {
            t4 = internStarRec_PAL_calloc((t3 + 1), 1);
            F(a0, 36, int) = t4;
            if (t4 != 0)
                goto L4;
        }
    }
    t8 = 0;
    goto L5;
L4:
    StarRec_PAL_memcpy(t4, a1, t3);
    F((t3 + F(a0, 36, int)), 0, char) = t1;
    F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
L5:
    return t8;
}

int SCLList_1012(int a0, int a1) __asm__("FUN_0808457c");

int SCLList_1012(int a0, int a1)
{
    int t1, t3, t4, t8;
    t8 = 1;
    t1 = ((a0 == 0) | (a1 == 0));
    if (((a0 == 0) | (a1 == 0)) == 0) {
        t3 = StarRec_PAL_strlen(a1);
        if (t3 != 0) {
            t4 = internStarRec_PAL_calloc((t3 + 1), 1);
            F(a0, 44, int) = t4;
            if (t4 != 0)
                goto L4;
        }
    }
    t8 = 0;
    goto L5;
L4:
    StarRec_PAL_memcpy(t4, a1, t3);
    F((t3 + F(a0, 44, int)), 0, char) = t1;
    F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
L5:
    return t8;
}

int SCLList_1013(int a0, int a1) __asm__("FUN_080845f8");

int SCLList_1013(int a0, int a1)
{
    int t1, t3, t4, t8;
    t8 = 1;
    t1 = ((a0 == 0) | (a1 == 0));
    if (((a0 == 0) | (a1 == 0)) == 0) {
        t3 = StarRec_PAL_strlen(a1);
        if (t3 != 0) {
            t4 = internStarRec_PAL_calloc((t3 + 1), 1);
            F(a0, 40, int) = t4;
            if (t4 != 0)
                goto L4;
        }
    }
    t8 = 0;
    goto L5;
L4:
    StarRec_PAL_memcpy(t4, a1, t3);
    F((t3 + F(a0, 40, int)), 0, char) = t1;
    F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
L5:
    return t8;
}

int SCLList_1014(int a0, int a1) __asm__("FUN_08084674");

int SCLList_1014(int a0, int a1)
{
    int t1, t2, t6;
    t6 = 1;
    t6 = 1;
    if (a0 != 0) {
        if (a1 == 0)
            goto L6;
        t1 = StarRec_PAL_strlen(a1);
        if (t1 != 0) {
            t2 = internStarRec_PAL_calloc((t1 + 1), 1);
            F(a0, 52, int) = t2;
            if (t2 != 0)
                goto L5;
        }
    }
    t6 = 0;
    goto L7;
L5:
    StarRec_PAL_memcpy(t2, a1, t1);
    F((t1 + F(a0, 52, int)), 0, char) = 0;
    F(a0, 8, int) = ((F(a0, 8, int) + t1) + 1);
    goto L7;
L6:
    F(a0, 52, int) = a1;
L7:
    return t6;
}
