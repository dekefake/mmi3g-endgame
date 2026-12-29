/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_093cb158[];
extern char d_093eb99c[];
extern char d_0941f3b8[];
extern char d_0941f55c[];
extern char d_09a6c658[];
extern char d_09a6db70[];
extern char d_09a6db7c[];
extern char d_09a6db8c[];
extern char d_09a6dc68[];
extern char d_09a75e0c[];
extern char d_09c43f64[];
extern char d_09d0ad18[];
extern char s_093e1498[];
extern char s_093fed1c[];
extern char s_09400574[];
extern char s_09409e90[];
int FUN_0804bfac();
int FUN_080641d0();
int FUN_080796b0();
int FUN_080dfc08();
int FUN_081524dc();
int FUN_0815d4e0();
int FUN_0815da9c();
int FUN_08212d14();
int FUN_0822b94c();
int FUN_0822ba60();
int FUN_0822bb54();
int FUN_08232200();
int FUN_0823d558();
int FUN_08270464();
int FUN_08270560();
int FUN_0827e410();
int FUN_08297310();
int FUN_08298124();
int FUN_082abf08();
int FUN_082ac340();
int FUN_082ac480();
int FUN_082ac4a8();
int FUN_08d1e180();
int FUN_08e46434();
int FUN_08ea1758();
int FUN_08edb8b8();
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079b9c_v() __asm__("FUN_08079b9c");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_080dd18a_v() __asm__("FUN_080dd18a");
void FUN_080dfcac_v() __asm__("FUN_080dfcac");
void FUN_080dfcba_v() __asm__("FUN_080dfcba");
void FUN_08105c64_v() __asm__("FUN_08105c64");
void FUN_0811e550_v() __asm__("FUN_0811e550");
void FUN_08120850_v() __asm__("FUN_08120850");
void FUN_081553e0_v() __asm__("FUN_081553e0");
void FUN_08160eb4_v() __asm__("FUN_08160eb4");
void FUN_081b030c_v() __asm__("FUN_081b030c");
void FUN_081b047c_v() __asm__("FUN_081b047c");
void FUN_081b57e4_v() __asm__("FUN_081b57e4");
void FUN_081d2b1c_v() __asm__("FUN_081d2b1c");
void FUN_081d2b40_v() __asm__("FUN_081d2b40");
void FUN_081d5cdc_v() __asm__("FUN_081d5cdc");
void FUN_081d5d0c_v() __asm__("FUN_081d5d0c");
void FUN_081fc040_v() __asm__("FUN_081fc040");
void FUN_08214ba4_v() __asm__("FUN_08214ba4");
void FUN_0822b81c_v() __asm__("FUN_0822b81c");
void FUN_08339894_v() __asm__("FUN_08339894");
void FUN_086fa4b4_v() __asm__("FUN_086fa4b4");
void FUN_08c74f10_v() __asm__("FUN_08c74f10");
void FUN_08d201e4_v() __asm__("FUN_08d201e4");
void FUN_08d67638_v() __asm__("FUN_08d67638");
void FUN_08defd08_v() __asm__("FUN_08defd08");
void FUN_08defd54_v() __asm__("FUN_08defd54");

int f_0804de5c(void *a0) __asm__("FUN_0804de5c");
int f_0804de5c(void *a0)
{
    int t1;
    FUN_086fa4b4_v(a0);
    t1 = (a0 + 108);
    F(a0, 0, int) = (int)d_093cb158;
    F(t1, 0, int) = ((int)d_093cb158 + 60);
    F(a0, 216, int) = ((int)d_093cb158 + 104);
    return 216;
}

void f_080bf614(void *a0) __asm__("FUN_080bf614");
void f_080bf614(void *a0)
{
    int fr[2];
    int t1, t3, t6;
    t1 = F(a0, 244, int);
    if ((F(a0, 244, int) == 0))
        goto L5;
    t3 = ((F(a0, 252, int) << 6) + t1);
    if ((F(((F(a0, 252, int) << 6) + t1), 44, int) == 0))
        goto L5;
    F((int)fr, 0, int) = (int)d_09d0ad18;
    F((int)fr, 4, int) = 0;
    t6 = FUN_08d1e180(F(a0, 4, int), F(t3, 44, int), (int)fr, ((int)fr + 4));
    if (!(t6 == 1))
        goto L4;
    FUN_08d201e4_v((int)fr, F((int)fr, 4, int));
L4:
    FUN_08c74f10_v((int)fr);
L5:
    ;
}

void f_080bf678(void *a0, void *a1) __asm__("FUN_080bf678");
void f_080bf678(void *a0, void *a1)
{
    int fr[2];
    int t1, t3, t6;
    t1 = F(a0, 492, int);
    if ((F(a0, 492, int) == 0))
        goto L5;
    t3 = ((F(a0, 252, int) << 4) + t1);
    if ((F(((F(a0, 252, int) << 4) + t1), 12, int) == 0))
        goto L5;
    F((int)fr, 0, int) = (int)d_09d0ad18;
    F((int)fr, 4, int) = 0;
    t6 = FUN_08d1e180(F(a0, 4, int), F(t3, 12, int), (int)fr, ((int)fr + 4));
    if (!(t6 == 1))
        goto L4;
    FUN_08d201e4_v((int)fr, F((int)fr, 4, int));
L4:
    F(a0, 500, int) = a1;
    FUN_08c74f10_v((int)fr);
L5:
    ;
}

void f_080c07f0(void *a0, void *a1) __asm__("FUN_080c07f0");
void f_080c07f0(void *a0, void *a1)
{
    int fr[1];
    int t2, t3;
    FUN_08079758_v((int)fr, (int)d_09a6c658);
    FUN_08079ddc_v((int)fr, (int)s_093e1498, (F(a1, 0, int) + 17));
    if (!(F(a0, 2188, int) == 0))
        goto L3;
    F(a0, 2188, int) = 1;
    t2 = F(a0, 1668, int);
    if ((F(a0, 1668, int) == 0))
        goto L3;
    FUN_08105c64_v(t2, -1073741821, a0);
L3:
    t3 = F(a0, 1672, int);
    if ((F(a0, 1672, int) == 0))
        goto L5;
    ((void (*)())F(F(t3, 0, int), 28, int))(t3, a1);
L5:
    FUN_0807970c_v((int)fr);
}

void f_080df088(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_080df088");
void f_080df088(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int fr[1];
    int t5, t9;
    FUN_080dfcac_v((int)fr);
    t5 = FUN_080dfc08((int)fr, F(a1, 0, int), F(a2, 0, int), F(a3, 0, int), a4, F(a5, 0, int));
    F(a0, 12, int) = t5;
    if ((t5 == 0))
        goto L3;
    F(a0, 4, int) = 1;
    F(a0, 20, int) = F(a1, 0, int);
    F(a0, 24, int) = F(a2, 0, int);
    F(a0, 28, int) = F(a3, 0, int);
    FUN_080641d0((a0 + 32), a4);
    F(a0, 36, int) = F(a5, 0, int);
    ((void (*)())F(F(a0, 0, int), 36, int))(a0, 0);
    t9 = F(a0, 8, int);
    if ((F(a0, 8, int) == 0))
        goto L3;
    FUN_080dd18a_v(t9, F(a0, 12, int));
L3:
    FUN_080dfcba_v((int)fr);
}

void f_081208f0(void *a0, void *a1) __asm__("FUN_081208f0");
void f_081208f0(void *a0, void *a1)
{
    FUN_0811e550_v(a0, -4, 255);
    F(a0, 0, int) = (int)d_093eb99c;
    F(a0, 16, int) = 0;
    F(a0, 20, int) = 1;
    F(a0, 24, float) = 0.0f;
    FUN_08120850_v((a0 + 28));
    FUN_08d67638_v((a0 + 68));
    F(a0, 96, int) = a1;
}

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

void f_08156ca4(void *a0) __asm__("FUN_08156ca4");
void f_08156ca4(void *a0)
{
    int fr[1];
    int t1;
    FUN_08079758_v((int)fr, (int)d_09a6db70);
    t1 = FUN_080796b0((int)fr, 64);
    if ((t1 == 0))
        goto L2;
    FUN_08079b9c_v((int)fr, (int)s_093fed1c, (F(a0, 1132, int) + 17));
L2:
    ((void (*)())F(F(a0, 0, int), 128, int))(a0, 0);
    FUN_081553e0_v((a0 + 808));
    ((void (*)())F(F(F(a0, 1076, int), 0, int), 8, int))(F(a0, 1076, int));
    FUN_0807970c_v((int)fr);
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

void f_08215e00(void *a0) __asm__("FUN_08215e00");
void f_08215e00(void *a0)
{
    int t10, t15, t16, t17;
    F(a0, 0, int) = (int)d_0941f3b8;
    if ((a0 == -4))
        goto L4;
    t10 = a0;
    t15 = (a0 + 1144);
    t16 = a0;
L2:
    if (((t10 + 4) == t15))
        goto L4;
    t17 = (t15 - 76);
    ((void (*)())F(F(t17, 0, int), 0, int))(t17);
    t10 = t16;
    t15 = t17;
    goto L2;
L4:
    ;
}

void f_08216524(void *a0) __asm__("FUN_08216524");
void f_08216524(void *a0)
{
    int t10, t15, t16, t17;
    F(a0, 0, int) = (int)d_0941f3b8;
    if ((a0 == -4))
        goto L4;
    t10 = a0;
    t15 = (a0 + 1144);
    t16 = a0;
L2:
    if (((t10 + 4) == t15))
        goto L4;
    t17 = (t15 - 76);
    ((void (*)())F(F(t17, 0, int), 0, int))(t17);
    t10 = t16;
    t15 = t17;
    goto L2;
L4:
    ;
}

void f_08216858(void *a0) __asm__("FUN_08216858");
void f_08216858(void *a0)
{
    int t1, t2;
    FUN_08214ba4_v();
    t1 = (a0 + 68);
    F(a0, 0, int) = (int)d_0941f55c;
    t2 = (a0 + 64);
    F(t1, 0, short) = 0;
    F(t2, 8, int) = 0;
}

void f_0822bbb8(void *a0, void *a1) __asm__("FUN_0822bbb8");
void f_0822bbb8(void *a0, void *a1)
{
    int fr[5];
    int t2, t3, t4, t5;
    if ((F(a0, 228, int) == a1))
        goto L6;
    t2 = FUN_08212d14(a1, (int)fr);
    if ((t2 == 0))
        goto L6;
    t3 = FUN_0822ba60(a0, (int)fr);
    if ((t3 == 0))
        goto L6;
    t4 = FUN_0822b94c(a0, (int)fr);
    if ((t4 == 0))
        goto L6;
    t5 = FUN_0822bb54(a0, a1);
    if ((t5 == 0))
        goto L6;
    F((int)fr, 16, int) = a1;
    FUN_0822b81c_v((a0 + 204), ((int)fr + 16));
L6:
    ;
}

int f_08232274(void *a0, void *a1, void *a2) __asm__("FUN_08232274");
int f_08232274(void *a0, void *a1, void *a2)
{
    int t2, t3;
    int (*fp1)();
    t3 = 0;
    if (((unsigned)F(a0, 36, int) > (unsigned)1))
        goto L2;
    F(a0, 68, int) = 0;
    F(a0, 64, int) = 0;
    F(a0, 76, int) = a1;
    F(a0, 80, int) = a2;
    F(a0, 60, int) = -1;
    F(a0, 72, int) = -1;
    t2 = (fp1 = FUN_08232200)(a0);
    t3 = t2;
L2:
    return t3;
}

int f_082400f4(int a0, void *a1) __asm__("FUN_082400f4");
int f_082400f4(int a0, void *a1)
{
    int t1, t2, t3, t4, t5;
    int (*fp1)();
    t1 = FUN_0827e410(a0, a1);
    t2 = (a0 * 42);
    t3 = F((int)d_09c43f64, 0, int);
    if ((F((int)d_09c43f64, 0, int) == 0)) {
        t5 = t1;
        goto L2;
    }
    t4 = (fp1 = FUN_0823d558)(t1, t2, t3);
    t5 = t4;
L2:
    return t5;
}

int f_082705ec(void *a0, void *a1, void *a2, void *a3, short a4) __asm__("FUN_082705ec");
int f_082705ec(void *a0, void *a1, void *a2, void *a3, short a4)
{
    int t1;
    int (*fp1)();
    t1 = (fp1 = FUN_08270464)(a0, a1, a3, (7 & a4), FUN_08270560, a2);
    return t1;
}

int f_0829869c(void *a0, void *a1) __asm__("FUN_0829869c");
int f_0829869c(void *a0, void *a1)
{
    int t1, t2, t3, t4;
    t1 = FUN_08298124();
    if (!(t1 == 0)) {
        t4 = 0;
        goto L2;
    }
    t2 = FUN_08297310(a0, a1);
    t3 = (((unsigned)(unsigned short)F(t2, 2, short) >> 6) & 1);
    t4 = t3;
L2:
    return t4;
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

