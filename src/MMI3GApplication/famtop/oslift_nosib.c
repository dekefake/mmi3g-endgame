/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a249ec[];
extern char d_09a249fc[];
extern char s_09a24938[];
int FUN_0804cc08();
int FUN_0807e738();
int FUN_08e78818();
int FUN_08e7d950();
int FUN_08e7dc14();
int FUN_08e7dd4c();
int FUN_09268db4();
int FUN_092cfa44();
int FUN_092e5468();
int FUN_09378c1c();
int FUN_093c58ae();
int FUN_093c58be();
void FUN_0805f374_v() __asm__("FUN_0805f374");
void FUN_0807e414_v() __asm__("FUN_0807e414");
void FUN_08e7d984_v() __asm__("FUN_08e7d984");
void FUN_092b240c_v() __asm__("FUN_092b240c");
void FUN_092b386c_v() __asm__("FUN_092b386c");
void FUN_092f319c_v() __asm__("FUN_092f319c");
void FUN_092f3b70_v() __asm__("FUN_092f3b70");
void FUN_0938b4f8_v() __asm__("FUN_0938b4f8");
void FUN_093a6d78_v() __asm__("FUN_093a6d78");
void FUN_093c5a48_v() __asm__("FUN_093c5a48");
void FUN_093c5ca8_v() __asm__("FUN_093c5ca8");

int f_0926e09c(void *a0, void *a1) __asm__("FUN_0926e09c");
int f_0926e09c(void *a0, void *a1)
{
    int t3, t6, t7;
    t7 = 0;
    if (!((unsigned)F(a1, 12, int) >= (unsigned)F(a0, 1020, int)))
        goto L2;
    t3 = FUN_09268db4((a0 + 1348), a1);
    t6 = ((int (*)())F(F(t3, 0, int), 12, int))(t3);
    t7 = t6;
L2:
    return t7;
}

void f_092b2430(void *a0) __asm__("FUN_092b2430");
void f_092b2430(void *a0)
{
    int t1;
    t1 = F(a0, 2496, int);
    if ((F(a0, 2496, int) == 0))
        goto L2;
    ((void (*)())153940172)(t1);
    FUN_0807e414_v(t1);
L2:
    FUN_092b240c_v((a0 + 2500));
    FUN_092b386c_v((a0 + 164));
    FUN_0805f374_v((a0 + 4));
}

void f_092d03c4(void *a0, void *a1, int a2, void *a3, void *a4, void *a5, int a6) __asm__("FUN_092d03c4");
void f_092d03c4(void *a0, void *a1, int a2, void *a3, void *a4, void *a5, int a6)
{
    int t2, t3;
    if (!((unsigned)a2 > (unsigned)1))
        goto L5;
    t2 = FUN_092cfa44(a0, F(a3, 12, int), a6);
    t3 = FUN_0807e738(52);
    if ((t3 == 0))
        goto L3;
    FUN_092f3b70_v(t3, a1, a2, t2, a5, a4);
L3:
    FUN_092f319c_v((a0 + 188), t3);
    if (!((unsigned)a6 > (unsigned)F(a0, 504, int)))
        goto L5;
    F(a0, 504, int) = a6;
L5:
    ;
}

int f_092d2cc8(void *a0) __asm__("FUN_092d2cc8");
int f_092d2cc8(void *a0)
{
    int t1, t4, t7;
    t1 = F(a0, 540, int);
    if ((F(a0, 540, int) == 0))
        goto L3;
    if ((F(a0, 1168, int) == 0))
        goto L3;
    t4 = ((int (*)())F((260 + F(t1, 0, int)), 0, int))(t1);
    t7 = t4;
    goto L4;
L3:
    t7 = 0;
L4:
    return t7;
}

int f_092e54c8(void *a0, void *a1, void *a2) __asm__("FUN_092e54c8");
int f_092e54c8(void *a0, void *a1, void *a2)
{
    int t2;
    int (*fp1)();
    F(a0, 0, float) = F(a1, 0, float);
    F(a0, 4, float) = F(a1, 4, float);
    F(a0, 8, float) = F(a2, 0, float);
    F(a0, 12, float) = F(a2, 4, float);
    t2 = (fp1 = FUN_092e5468)(a0);
    return t2;
}

int f_09378c1c(void *a0, void *a1, void *a2) __asm__("FUN_09378c1c");
int f_09378c1c(void *a0, void *a1, void *a2)
{
    int t1, t2, t3, t4, t7, t10;
    t1 = FUN_08e78818((a0 + 632));
    if ((t1 == 0)) {
        t10 = 0;
        goto L6;
    }
    t2 = FUN_08e7d950((a0 + 632));
    if (!(t2 == 0)) {
        t10 = 0;
        goto L6;
    }
    FUN_08e7d984_v((a0 + 632));
    t3 = FUN_08e7dd4c((a0 + 632), (a0 + 500), 31);
    t4 = FUN_08e7dc14((a0 + 632), (a0 + 531), 101);
    if (((!(t3 == 0) & !(t4 == 0)) == 0))
        goto L5;
    t7 = FUN_0804cc08(t3);
    if ((t7 == 0))
        goto L5;
    F(a1, 0, int) = t3;
    F(a2, 0, int) = t4;
    t10 = 1;
    goto L6;
L5:
    t10 = 0;
L6:
    return t10;
}

int f_09391eac(void *a0, void *a1, void *a2) __asm__("FUN_09391eac");
int f_09391eac(void *a0, void *a1, void *a2)
{
    int t3;
    t3 = 0;
    if ((F(a1, 384, int) == 0))
        goto L2;
    F(a0, 12, char) = F(a1, 388, char);
    F(a0, 13, char) = F(a1, 389, char);
    FUN_0938b4f8_v(a2, (a0 + 8), F(a0, 4, int));
    t3 = 1;
L2:
    return t3;
}

void f_093a5d90(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_093a5d90");
void f_093a5d90(void *a0, void *a1, void *a2, void *a3)
{
    int t1, t4;
    F(a0, 0, int) = (int)d_09a249fc;
    F(a0, 4, int) = F(a2, 4, int);
    F(a0, 8, short) = F(a2, 8, short);
    t1 = F(a2, 12, int);
    F(a0, 16, int) = a1;
    F(a0, 12, int) = t1;
    F(a0, 0, int) = (int)s_09a24938;
    F(a0, 20, int) = 0;
    F(a0, 24, int) = 0;
    if ((a3 == 0))
        goto L2;
    t4 = ((int (*)())F(F(a3, 0, int), 8, int))(a3);
    F(a0, 20, int) = t4;
L2:
    ;
}

void f_093a6c58(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_093a6c58");
void f_093a6c58(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t3;
    FUN_093a6d78_v(a0, a1, a2, a3);
    F(a0, 0, int) = (int)d_09a249ec;
    F(a0, 16, int) = 0;
    if ((a4 == 0))
        goto L2;
    t3 = ((int (*)())F(F(a4, 0, int), 8, int))(a4);
    F(a0, 16, int) = t3;
L2:
    ;
}

void f_093c5ce0(void *a0, void *a1) __asm__("FUN_093c5ce0");
void f_093c5ce0(void *a0, void *a1)
{
    int t1, t2, t3;
    t1 = FUN_093c58ae(a0);
    if ((t1 == 0))
        goto L4;
    t2 = FUN_093c58be(t1);
    t3 = FUN_0807e738(28);
    if ((t3 == 0))
        goto L3;
    FUN_093c5a48_v(t3, a1, t2);
L3:
    FUN_093c5ca8_v(t1, t3);
    F(a0, 12, int) = (F(a0, 12, int) + 1);
L4:
    ;
}

