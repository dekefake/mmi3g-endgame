/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-optimize-sibling-calls */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_0984a720[];
extern char d_0984a7b0[];
extern char d_09cb81ec[];
extern char d_09d0f824[];
extern char s_0984aa10[];
int FUN_0807e760();
int FUN_081fd174();
int FUN_0820ed3a();
int FUN_0844e9ec();
int FUN_08e9ee40();
int FUN_08ea1580();
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08093164_v() __asm__("FUN_08093164");
void FUN_0820f0c0_v() __asm__("FUN_0820f0c0");
void FUN_08343ed8_v() __asm__("FUN_08343ed8");
void FUN_08d2c6b0_v() __asm__("FUN_08d2c6b0");
void FUN_08d847d8_v() __asm__("FUN_08d847d8");
void FUN_08da3c5c_v() __asm__("FUN_08da3c5c");
void FUN_08da426c_v() __asm__("FUN_08da426c");
void FUN_08e9e9c4_v() __asm__("FUN_08e9e9c4");

int f_082b565c(int a0) __asm__("FUN_082b565c");
int f_082b565c(int a0)
{
    int t1, t4;
    t1 = F(((int)d_09cb81ec + (a0 * 276)), 0, int);
    t4 = 0;
    if (!((F(((int)d_09cb81ec + (a0 * 276)), 0, int) & 4) == 0))
        goto L3;
    t4 = 0;
    if (((t1 & 3) == 0))
        goto L3;
    t4 = 1;
L3:
    return t4;
}

void f_0844eb94(int a0, int a1, int a2) __asm__("FUN_0844eb94");
void f_0844eb94(int a0, int a1, int a2)
{
    int fr[1];
    int t1;
    F((int)fr, 0, short) = a1;
    F((int)fr, 2, short) = a2;
    t1 = FUN_0844e9ec(a0, 3);
    F(t1, 74, short) = F((int)fr, 0, short);
    F(t1, 78, short) = a2;
    FUN_08093164_v(a0, t1);
}

void f_08d2c700(int a0, int a1) __asm__("FUN_08d2c700");
void f_08d2c700(int a0, int a1)
{
    int t1, t3, t4, t5;
    F(a0, 0, int) = F(a1, 0, int);
    F(a0, 4, int) = F(a1, 4, int);
    t1 = F(a1, 4, int);
    if ((F(a1, 4, int) == 0)) {
        t4 = 0;
        goto L2;
    }
    t3 = FUN_0807e760((t1 << 2));
    t4 = t3;
L2:
    F(a0, 8, int) = t4;
    t5 = F(a0, 0, int);
    F(a0, 12, int) = F(a1, 12, int);
    if ((F(a0, 0, int) == 0))
        goto L4;
    FUN_08d2c6b0_v(t4, F(a1, 8, int), t5);
L4:
    ;
}

void f_08d97d38(int a0, int a1) __asm__("FUN_08d97d38");
void f_08d97d38(int a0, int a1)
{
    int fr[2];
    FUN_08078040_v((int)fr, (int)s_0984aa10);
    FUN_08d847d8_v(a0, (int)fr, a1);
    FUN_08077774_v((int)fr);
    F(a0, 0, int) = (int)d_0984a720;
    F(a0, 20, int) = ((int)d_0984a720 + 120);
    F(a0, 24, int) = (int)d_0984a7b0;
    FUN_08da426c_v((a0 + 28), (a0 + 20));
    FUN_08da3c5c_v((a0 + 136), (a0 + 24));
    FUN_08343ed8_v((a0 + 204));
    F(a0, 236, int) = 0;
    F(a0, 240, int) = 0;
    F(a0, 244, int) = 0;
    F(a0, 248, int) = 0;
    F(a0, 252, int) = 0;
    F(a0, 256, int) = 0;
    F(a0, 260, int) = 0;
    FUN_08079758_v(((int)fr + 4), (int)d_09d0f824);
    FUN_0807970c_v(((int)fr + 4));
}

int f_08e9fa58(int a0, int a1, int a2, int a3) __asm__("FUN_08e9fa58");
int f_08e9fa58(int a0, int a1, int a2, int a3)
{
    int fr[4];
    int t2, t3, t4;
    FUN_0820f0c0_v((int)fr);
    FUN_08e9ee40(a0, a1, a2, (int)fr);
    t2 = FUN_0820ed3a(a3);
    t3 = FUN_081fd174((int)fr);
    FUN_08e9e9c4_v(((int)fr + 8), t3);
    t4 = FUN_08ea1580(t2, ((int)fr + 8));
    return t4;
}

