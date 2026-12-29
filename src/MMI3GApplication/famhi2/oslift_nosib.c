/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a6b4c0[];
extern char d_09ce4db0[];
extern char d_09cfca70[];
extern char d_09d05b80[];
extern char s_095cf794[];
extern char s_0965c598[];
int FUN_080641d0();
int FUN_0806a1b8();
int FUN_0865d19c();
int FUN_0865f0d8();
int FUN_08660418();
int FUN_0887ebf4();
int FUN_08880860();
void FUN_0804d4b0_v() __asm__("FUN_0804d4b0");
void FUN_0806c508_v() __asm__("FUN_0806c508");
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078b38_v() __asm__("FUN_08078b38");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_08663be4_v() __asm__("FUN_08663be4");
void FUN_08668328_v() __asm__("FUN_08668328");
void FUN_086ae42c_v() __asm__("FUN_086ae42c");
void FUN_086eb0e4_v() __asm__("FUN_086eb0e4");
void FUN_086eb108_v() __asm__("FUN_086eb108");
void FUN_08962d38_v() __asm__("FUN_08962d38");
void FUN_0896516c_v() __asm__("FUN_0896516c");
void FUN_0896d8b0_v() __asm__("FUN_0896d8b0");
void FUN_0899bb34_v() __asm__("FUN_0899bb34");

int f_08668494(void *a0, void *a1) __asm__("FUN_08668494");
int f_08668494(void *a0, void *a1)
{
    int t1, t2, t5, t6, t7, t9;
    t9 = 0;
    t1 = FUN_08660418();
    t2 = (a0 + 64);
    if (!(F(t2, 8, int) == 0))
        goto L3;
    if ((t1 >= F(a0, 0, int)))
        goto L3;
    t5 = (a0 + 76);
    t6 = FUN_0865d19c(a0, t1);
    t7 = FUN_0865f0d8(t5, t6, a1);
    if ((t7 == 0))
        goto L4;
L3:
    FUN_08668328_v(a0, t1, 1, a1);
    t9 = 1;
L4:
    return t9;
}

void f_086ae9ec(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_086ae9ec");
void f_086ae9ec(void *a0, void *a1, void *a2, void *a3)
{
    int fr[1];
    FUN_08079758_v((int)fr, (int)d_09ce4db0);
    F(a0, 384, int) = a2;
    F(a0, 376, int) = a3;
    F(a0, 372, int) = a1;
    F(a0, 448, int) = 3;
    if (!(F(a0, 464, int) == 0))
        goto L2;
    FUN_086ae42c_v(a0);
L2:
    FUN_0807970c_v((int)fr);
}

void f_086cd6fc(void *a0, void *a1, void *a2) __asm__("FUN_086cd6fc");
void f_086cd6fc(void *a0, void *a1, void *a2)
{
    int fr[4];
    F((int)fr, 8, int) = a1;
    F((int)fr, 12, int) = a2;
    FUN_086eb0e4_v((int)fr, F(a0, 60, int));
    FUN_08663be4_v((a0 + 4), ((int)fr + 8), ((int)fr + 12));
    FUN_086eb108_v((int)fr);
}

int f_086edacc(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_086edacc");
int f_086edacc(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int t1, t2, t3;
    int (*fp1)();
    FUN_08078b38_v();
    FUN_08078b38_v((a0 + 4), a2);
    F(a0, 8, int) = a3;
    F(a0, 12, int) = a4;
    FUN_08078b38_v((a0 + 16), a5);
    t1 = F(a0, 12, int);
    if (!(F(a0, 12, int) == 8)) {
        t3 = t1;
        goto L2;
    }
    t2 = (fp1 = FUN_0806a1b8)((a0 + 16), (int)s_095cf794);
    t3 = t2;
L2:
    return t3;
}

void f_0882b324(void *a0, void *a1) __asm__("FUN_0882b324");
void f_0882b324(void *a0, void *a1)
{
    int fr[5];
    int t1;
    FUN_08079758_v((int)fr, (int)d_09cfca70);
    FUN_0806c508_v(((int)fr + 4), a1);
    FUN_08079ddc_v((int)fr, (int)s_0965c598);
    t1 = F(a0, 308, int);
    if ((F(a0, 308, int) == 0))
        goto L2;
    ((int (*)())F((672 + F(t1, 0, int)), 0, int))(t1, ((int)fr + 4));
L2:
    FUN_0804d4b0_v(((int)fr + 4));
    FUN_0807970c_v((int)fr);
}

void f_08886848(void *a0, void *a1, void *a2, void *a3) __asm__("FUN_08886848");
void f_08886848(void *a0, void *a1, void *a2, void *a3)
{
    int fr[3];
    int t1, t9, t10, t11, t16;
    F((int)fr, 8, int) = a2;
    t1 = F(a0, 116, int);
    if ((F(a0, 116, int) == 0))
        goto L2;
    ((int (*)())F(F(t1, 0, int), 64, int))(t1, F(a2, 0, int), F(a3, 0, int), F(a1, 0, int));
    goto L5;
L2:
    F((int)fr, 4, int) = F(a0, 100, int);
    t9 = FUN_08880860((a0 + 16), ((int)fr + 4));
    t10 = FUN_0887ebf4((a0 + 16), t9);
    FUN_08078b38_v((int)fr, t10);
    t11 = F(a0, 4, int);
    if ((F(a0, 4, int) == 0))
        goto L4;
    t16 = ((int (*)())F(F(t11, 0, int), 8, int))(t11, a0, (int)fr, F(F((int)fr, 8, int), 0, int), F(a3, 0, int), t1, 4, t1, F(a1, 0, int));
    F(a0, 116, int) = t16;
L4:
    FUN_08077774_v((int)fr);
L5:
    ;
}

void f_0896d920(void *a0) __asm__("FUN_0896d920");
void f_0896d920(void *a0)
{
    int fr[8];
    FUN_08079758_v((int)fr, (int)d_09d05b80);
    FUN_0896d8b0_v(((int)fr + 4), 1);
    FUN_0896516c_v(((int)fr + 4), (a0 + 28));
    ((void (*)())F(F(F(a0, 16, int), 0, int), 28, int))(F(a0, 16, int), F(a0, 4, int), F(a0, 52, int), F(a0, 20, int), F(a0, 44, int), F(a0, 24, int), ((int)fr + 4));
    FUN_08962d38_v(((int)fr + 4));
    FUN_0807970c_v((int)fr);
}

void f_0899bd0c(void *a0) __asm__("FUN_0899bd0c");
void f_0899bd0c(void *a0)
{
    int fr[1];
    int t1, t2, t3;
    t1 = (F(a0, 8, int) + 80);
    F(t1, 32, int) = 0;
    t2 = (F(a0, 8, int) + 80);
    F(t2, 36, int) = 0;
    t3 = F(a0, 8, int);
    FUN_08078b38_v((int)fr, (int)d_09a6b4c0);
    FUN_080641d0((t3 + 308), (int)fr);
    FUN_08077774_v((int)fr);
    FUN_0899bb34_v(a0);
}

