/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09487aa8[];
extern char d_09487b58[];
extern char d_09487e88[];
extern char d_094886fc[];
extern char d_09502430[];
extern char d_09a31390[];
extern char d_09a6b4c0[];
extern char d_09cda09c[];
extern char d_09cda148[];
extern char s_094f8b0c[];
extern char s_094f8b74[];
extern char s_094f94bc[];
int FUN_0834c3c0();
int FUN_08f5a4cc();
void FUN_080641d0_v() __asm__("FUN_080641d0");
void FUN_08078b38_v() __asm__("FUN_08078b38");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079c54_v() __asm__("FUN_08079c54");
void FUN_08082e60_v() __asm__("FUN_08082e60");
void FUN_083195e4_v() __asm__("FUN_083195e4");
void FUN_08320ed4_v() __asm__("FUN_08320ed4");
void FUN_08321cc0_v() __asm__("FUN_08321cc0");
void FUN_08322004_v() __asm__("FUN_08322004");
void FUN_0832a8fc_v() __asm__("FUN_0832a8fc");
void FUN_0832a96c_v() __asm__("FUN_0832a96c");
void FUN_083cb028_v() __asm__("FUN_083cb028");
void FUN_083cb910_v() __asm__("FUN_083cb910");
void FUN_083d34dc_v() __asm__("FUN_083d34dc");
void FUN_083d764c_v() __asm__("FUN_083d764c");
void FUN_083e4284_v() __asm__("FUN_083e4284");
void FUN_08457790_v() __asm__("FUN_08457790");

void f_08317ec8(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08317ec8");
void f_08317ec8(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int t2;
    FUN_08321cc0_v(a0, F(a1, 0, int), 0, a2);
    F(a0, 56, int) = a3;
    F(a0, 0, int) = (int)d_09487aa8;
    F(a0, 60, int) = (int)d_09a31390;
    t2 = (a0 + 64);
    F(t2, 0, int) = (int)d_09a31390;
    F(t2, 4, int) = F(a4, 0, int);
    F(t2, 8, int) = 0;
}

void f_083186e0(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_083186e0");
void f_083186e0(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    FUN_08320ed4_v(a0, a1, a2, a3, a4);
    F(a0, 0, int) = (int)d_09487b58;
    FUN_08322004_v((a0 + 20));
    F(a0, 108, int) = -1;
}

void f_0831a700(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7) __asm__("FUN_0831a700");
void f_0831a700(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6, void *a7)
{
    FUN_08320ed4_v(a0, a1, a2, a3, a4);
    F(a0, 0, int) = (int)d_09487e88;
    F(a0, 20, int) = a5;
    F(a0, 24, int) = -1;
    F(a0, 28, int) = -1;
    F(a0, 32, int) = a6;
    FUN_08078b38_v((a0 + 36), a7);
}

void f_08320690(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08320690");
void f_08320690(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    FUN_08320ed4_v(a0, a1, a2, a3, (int)d_09a6b4c0);
    F(a0, 0, int) = (int)d_094886fc;
    FUN_083195e4_v((a0 + 20), a4);
}

void f_0832a98c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_0832a98c");
void f_0832a98c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    FUN_0832a96c_v((int)fr, a1, a2, a3, a4);
    FUN_0832a8fc_v(a0, (int)fr);
}

int f_0834c460(void *a0, void *a1) __asm__("FUN_0834c460");
int f_0834c460(void *a0, void *a1)
{
    int fr[1];
    int t1;
    F((int)fr, 0, int) = F(a1, 0, int);
    t1 = FUN_0834c3c0((a0 + 312), (int)fr);
    return !(t1 == -1);
}

void f_083c9e30(void *a0) __asm__("FUN_083c9e30");
void f_083c9e30(void *a0)
{
    int fr[2];
    F(a0, 448, int) = 2;
    F((int)fr, 0, int) = 1;
    F((int)fr, 4, int) = 2;
    FUN_083cb028_v((a0 + 8), (int)fr, ((int)fr + 4));
    FUN_083cb910_v((a0 + 316));
}

void f_083d3780(void *a0) __asm__("FUN_083d3780");
void f_083d3780(void *a0)
{
    int fr[1];
    FUN_08079758_v((int)fr, (int)d_09cda09c);
    FUN_08079c54_v((int)fr, (int)s_094f8b0c);
    FUN_08082e60_v(0, 2, (int)s_094f8b74);
    FUN_083d34dc_v(a0, 1);
    F(a0, 1700, int) = 2;
    F(a0, 1492, int) = 8;
    FUN_083e4284_v((a0 + 156), (a0 + 1492));
    FUN_0807970c_v((int)fr);
}

void f_083d603c(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_083d603c");
void f_083d603c(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[2];
    int t2;
    FUN_08079758_v((int)fr, (int)d_09cda148);
    FUN_080641d0_v((a0 + 200), a1);
    FUN_080641d0_v((a0 + 204), a2);
    F(a0, 208, int) = F(a3, 0, int);
    F(a0, 196, int) = 0;
    t2 = F(a0, 188, int);
    F(a0, 212, int) = F(a4, 0, int);
    if ((F(a0, 188, int) == 0))
        goto L2;
    FUN_08f5a4cc(t2, (a0 + 48), a1, a2);
    goto L3;
L2:
    FUN_08079c54_v((int)fr, (int)s_094f94bc);
    F((int)fr, 4, int) = 4;
    FUN_083d764c_v((a0 + 64), ((int)fr + 4));
L3:
    FUN_0807970c_v((int)fr);
}

void f_083f435c(void *a0, void *a1, void *a2) __asm__("FUN_083f435c");
void f_083f435c(void *a0, void *a1, void *a2)
{
    FUN_08457790_v(a0);
    F(a0, 0, int) = (int)d_09502430;
    F(a0, 324, int) = a1;
    FUN_08078b38_v((a0 + 328), a2);
}
