/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a6b4c0[];
extern char d_09cfca70[];
extern char d_09d05b80[];
extern char s_0965c598[];
int FUN_080641d0();
void FUN_0804d4b0_v() __asm__("FUN_0804d4b0");
void FUN_0806c508_v() __asm__("FUN_0806c508");
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078b38_v() __asm__("FUN_08078b38");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_08962d38_v() __asm__("FUN_08962d38");
void FUN_0896516c_v() __asm__("FUN_0896516c");
void FUN_0896d8b0_v() __asm__("FUN_0896d8b0");
void FUN_0899bb34_v() __asm__("FUN_0899bb34");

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

