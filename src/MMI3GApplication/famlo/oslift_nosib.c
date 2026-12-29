/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a6db7c[];
extern char d_09a6db8c[];
extern char d_09a6dc68[];
extern char d_09a75e0c[];
extern char s_09400574[];
extern char s_09409e90[];
int FUN_0804bfac();
int FUN_080796b0();
int FUN_081524dc();
int FUN_0815d4e0();
int FUN_0815da9c();
int FUN_082abf08();
int FUN_082ac340();
int FUN_082ac480();
int FUN_082ac4a8();
int FUN_08e46434();
int FUN_08ea1758();
int FUN_08edb8b8();
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079b9c_v() __asm__("FUN_08079b9c");
void FUN_08160eb4_v() __asm__("FUN_08160eb4");
void FUN_081b030c_v() __asm__("FUN_081b030c");
void FUN_081b047c_v() __asm__("FUN_081b047c");
void FUN_081b57e4_v() __asm__("FUN_081b57e4");
void FUN_081d2b1c_v() __asm__("FUN_081d2b1c");
void FUN_081d2b40_v() __asm__("FUN_081d2b40");
void FUN_081d5cdc_v() __asm__("FUN_081d5cdc");
void FUN_081d5d0c_v() __asm__("FUN_081d5d0c");
void FUN_081fc040_v() __asm__("FUN_081fc040");
void FUN_08339894_v() __asm__("FUN_08339894");
void FUN_08defd08_v() __asm__("FUN_08defd08");
void FUN_08defd54_v() __asm__("FUN_08defd54");

int f_081524f8(void *a0, void *a1) __asm__("FUN_081524f8");
int f_081524f8(void *a0, void *a1)
{
    int fr[4];
    FUN_08339894_v(a1, ((int)fr + 4), ((int)fr + 8), ((int)fr + 12), (int)fr);
    if (!(F((int)d_09a6db7c, 0, char) == 0))
        goto L2;
    FUN_081b030c_v((int)d_09a6db8c);
    F((int)d_09a6db7c, 0, char) = 1;
    FUN_0804bfac(FUN_081524dc);
L2:
    FUN_081b047c_v((int)d_09a6db8c, F((int)fr, 4, int), F((int)fr, 8, int), F((int)fr, 12, int), F((int)fr, 0, int));
    return (int)d_09a6db8c;
}

void f_081614b4(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_081614b4");
void f_081614b4(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[4];
    int t1, t4, t9, t17;
    FUN_08079758_v((int)fr, (int)d_09a6dc68);
    t1 = FUN_080796b0((int)fr, 64);
    if ((t1 == 0))
        goto L2;
    FUN_08079b9c_v((int)fr, (int)s_09400574);
L2:
    if (!(F(a0, 1196, int) == 1))
        goto L5;
    if (!(F(a1, 0, int) >= 0))
        goto L5;
    t4 = FUN_0815da9c((a0 + 2428));
    if (!(F(a1, 0, int) >= t4))
        goto L8;
L5:
    if (!(F(a0, 1196, int) > 1))
        goto L9;
    if (!(F(a1, 0, int) >= 0))
        goto L9;
    t9 = FUN_0815d4e0((a0 + 2436));
    if ((F(a1, 0, int) >= t9))
        goto L9;
L8:
    FUN_08160eb4_v(a0, 1, F(a1, 0, int), F(a2, 0, int), F(a3, 0, int), F(a4, 0, int));
    goto L10;
L9:
    t17 = F(a0, 20, int);
    F((int)fr, 4, int) = -1;
    F((int)fr, 8, int) = 0;
    F((int)fr, 12, int) = 0;
    ((void (*)())F(t17, 108, int))((a0 + 20), ((int)fr + 4), ((int)fr + 8), ((int)fr + 12));
L10:
    FUN_0807970c_v((int)fr);
}

void f_081b58f8(void *a0) __asm__("FUN_081b58f8");
void f_081b58f8(void *a0)
{
    int fr[13];
    int t1, t2, t3, t4, t6, t7;
    t1 = (a0 + 124);
    t2 = (F(t1, 52, int) + 124);
    t3 = (F(t1, 52, int) + 112);
    t4 = F(t1, 52, int);
    if (!(F(t2, 24, int) == 2))
        goto L2;
    t6 = (t4 + 114);
    t7 = FUN_08e46434((int)d_09a75e0c);
    F((int)fr, 0, int) = t7;
    F((int)fr, 4, int) = 5061;
    F((int)fr, 8, short) = F(t3, 0, short);
    F((int)fr, 10, char) = F(t6, 0, char);
    F((int)fr, 12, int) = F(t6, 18, int);
    FUN_08078040_v(((int)fr + 48), (int)s_09409e90);
    FUN_081b57e4_v(a0, (int)fr, 16, (t6 + 2), ((int)fr + 48));
    FUN_08077774_v(((int)fr + 48));
L2:
    ;
}

void f_081e72c0(void *a0, void *a1) __asm__("FUN_081e72c0");
void f_081e72c0(void *a0, void *a1)
{
    int fr[14];
    int t2, t4, t6, t7;
    FUN_081d5cdc_v((int)fr);
    t2 = F(a1, 20, int);
    F((int)fr, 0, int) = F(a1, 12, int);
    F((int)fr, 4, int) = F(a1, 16, int);
    F((int)fr, 8, short) = t2;
    t4 = F(a1, 52, int);
    F((int)fr, 12, int) = F(a1, 24, int);
    t6 = F(a1, 56, int);
    t7 = F(a1, 48, int);
    F((int)fr, 16, int) = !(F(a1, 28, char) == 0);
    F((int)fr, 20, int) = F(a1, 32, int);
    F((int)fr, 24, int) = F(a1, 36, int);
    F((int)fr, 28, int) = F(a1, 40, int);
    F((int)fr, 32, int) = F(a1, 44, int);
    FUN_081b047c_v(((int)fr + 36), t7, t4, t6, F(a1, 60, int));
    ((void (*)())F(F(a0, 20, int), 48, int))((a0 + 20), (int)fr);
    FUN_081d5d0c_v((int)fr);
}

void f_081ec718(void *a0, void *a1) __asm__("FUN_081ec718");
void f_081ec718(void *a0, void *a1)
{
    int fr[10];
    FUN_08defd08_v((int)fr);
    if ((F(a1, 0, int) == 0))
        goto L2;
    F((int)fr, 0, int) = F(a1, 12, int);
L2:
    F((int)fr, 12, short) = F(a1, 20, int);
    FUN_081d2b1c_v(((int)fr + 16));
    F((int)fr, 36, char) = F(a1, 40, int);
    FUN_081b047c_v(((int)fr + 16), F(a1, 24, int), F(a1, 28, int), F(a1, 32, int), F(a1, 36, int));
    ((void (*)())F(F(F(a0, 20, int), 20, int), 128, int))((F(a0, 20, int) + 20), (int)fr, ((int)fr + 12), ((int)fr + 16));
    FUN_081d2b40_v(((int)fr + 16));
    FUN_08defd54_v((int)fr);
}

int f_081fc05c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7) __asm__("FUN_081fc05c");
int f_081fc05c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7)
{
    int t9;
    int (*fp1)();
    F(a0, 52, int) = a3;
    F(a0, 0, int) = a1;
    F(a0, 4, int) = a2;
    F(a0, 60, int) = a4;
    F(a0, 48, int) = 60078;
    F(a0, 56, int) = 60078;
    F(a0, 64, int) = 60078;
    FUN_081fc040_v((a0 + 8), 0, 40);
    FUN_081fc040_v(F(a0, 52, int), 0, (F(a0, 0, int) << 2));
    FUN_081fc040_v(F(a0, 60, int), 0, (F(a0, 4, int) * F(a0, 0, int)));
    t9 = (fp1 = FUN_08ea1758)((a0 + 8), F(a0, 0, int), F(a0, 4, int), 0, F(a0, 52, int), F(a0, 60, int), a5, a6, a7);
    return t9;
}

int f_082ac504(void *a0, void *a1, void *a2) __asm__("FUN_082ac504");
int f_082ac504(void *a0, void *a1, void *a2)
{
    int t1, t2, t4, t7, t8;
    int (*fp1)();
    t1 = FUN_082ac480(a1);
    t2 = FUN_082abf08(t1);
    if ((t2 == 0)) {
        t8 = 0;
        goto L5;
    }
    t4 = FUN_08edb8b8(F(t1, 0, int));
    if ((t4 == 0)) {
        t8 = 0;
        goto L5;
    }
    if ((a2 == 0))
        goto L4;
    FUN_082ac340(a0, a2);
L4:
    t7 = (fp1 = FUN_082ac4a8)(a0, t2);
    t8 = t7;
L5:
    return t8;
}

