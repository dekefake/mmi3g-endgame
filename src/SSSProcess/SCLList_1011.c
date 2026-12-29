/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int StarRec_PAL_strlen();
int internStarRec_PAL_calloc();
int StarRec_PAL_memcpy();

int SCLList_1011(int a0, int a1) __asm__("FUN_08084500");

int SCLList_1011(int a0, int a1)
{
    int t3, t8;
    t8 = 1;
    if (a0 == 0 || a1 == 0 || (t3 = StarRec_PAL_strlen(a1)) == 0
        || (F(a0, 36, int) = internStarRec_PAL_calloc((t3 + 1), 1)) == 0) {
        t8 = 0;
    } else {
        StarRec_PAL_memcpy(F(a0, 36, int), a1, t3);
        F((t3 + F(a0, 36, int)), 0, char) = 0;
        F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
    }
    return t8;
}

int SCLList_1012(int a0, int a1) __asm__("FUN_0808457c");

int SCLList_1012(int a0, int a1)
{
    int t3, t8;
    t8 = 1;
    if (a0 == 0 || a1 == 0 || (t3 = StarRec_PAL_strlen(a1)) == 0
        || (F(a0, 44, int) = internStarRec_PAL_calloc((t3 + 1), 1)) == 0) {
        t8 = 0;
    } else {
        StarRec_PAL_memcpy(F(a0, 44, int), a1, t3);
        F((t3 + F(a0, 44, int)), 0, char) = 0;
        F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
    }
    return t8;
}

int SCLList_1013(int a0, int a1) __asm__("FUN_080845f8");

int SCLList_1013(int a0, int a1)
{
    int t3, t8;
    t8 = 1;
    if (a0 == 0 || a1 == 0 || (t3 = StarRec_PAL_strlen(a1)) == 0
        || (F(a0, 40, int) = internStarRec_PAL_calloc((t3 + 1), 1)) == 0) {
        t8 = 0;
    } else {
        StarRec_PAL_memcpy(F(a0, 40, int), a1, t3);
        F((t3 + F(a0, 40, int)), 0, char) = 0;
        F(a0, 8, int) = ((F(a0, 8, int) + t3) + 1);
    }
    return t8;
}

int SCLList_1014(int a0, int a1) __asm__("FUN_08084674");

int SCLList_1014(int a0, int a1)
{
    int t1, t6;
    t6 = 1;
    if (a0 == 0)
        t6 = 0;
    else if (a1 != 0) {
        if ((t1 = StarRec_PAL_strlen(a1)) == 0
            || (F(a0, 52, int) = internStarRec_PAL_calloc((t1 + 1), 1)) == 0)
            t6 = 0;
        else {
            StarRec_PAL_memcpy(F(a0, 52, int), a1, t1);
            F((t1 + F(a0, 52, int)), 0, char) = 0;
            F(a0, 8, int) = ((F(a0, 8, int) + t1) + 1);
        }
    } else
        F(a0, 52, int) = 0;
    return t6;
}
