/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_099501b8[];
extern char d_09d780ec[];
extern char s_099501e4[];
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_093a513c_v() __asm__("FUN_093a513c");

void f_08fab1a8(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08fab1a8");
void f_08fab1a8(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    int fr[1];
    FUN_093a513c_v(a0, a1);
    F(a0, 8, int) = a2;
    F(a0, 0, int) = (int)d_099501b8;
    F(a0, 12, int) = a3;
    F(a0, 16, int) = a4;
    F(a0, 20, int) = 0;
    F(a0, 24, char) = 0;
    FUN_08079758_v((int)fr, (int)d_09d780ec);
    FUN_08079ddc_v((int)fr, (int)s_099501e4);
    FUN_0807970c_v((int)fr);
}

