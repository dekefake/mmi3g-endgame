/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_099501b8[];
extern char d_09976a9c[];
extern char d_099793a8[];
extern char d_0997951c[];
extern char d_09979594[];
extern char d_099856f0[];
extern char d_09d780ec[];
extern char d_09d7d3c8[];
extern char d_09d7d3d8[];
extern char d_09d7d418[];
extern char s_099501e4[];
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_0808fc4c_v() __asm__("FUN_0808fc4c");
void FUN_0809b69c_v() __asm__("FUN_0809b69c");
void FUN_0809ca50_v() __asm__("FUN_0809ca50");
void FUN_0809e178_v() __asm__("FUN_0809e178");
void FUN_084f4cc0_v() __asm__("FUN_084f4cc0");
void FUN_09003240_v() __asm__("FUN_09003240");
void FUN_090034fc_v() __asm__("FUN_090034fc");
void FUN_09003794_v() __asm__("FUN_09003794");
void FUN_09003b54_v() __asm__("FUN_09003b54");
void FUN_0904d130_v() __asm__("FUN_0904d130");
void FUN_0904d52c_v() __asm__("FUN_0904d52c");
void FUN_0904d830_v() __asm__("FUN_0904d830");
void FUN_0904db3c_v() __asm__("FUN_0904db3c");
void FUN_0904ddd0_v() __asm__("FUN_0904ddd0");
void FUN_0904e110_v() __asm__("FUN_0904e110");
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

void f_09003ba8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_09003ba8");
void f_09003ba8(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    FUN_0808fc4c_v(a0, a1, a2, a3, a4, a5);
    F(a0, 0, int) = (int)d_09976a9c;
    FUN_09003240_v((a0 + 184));
    FUN_090034fc_v((a0 + 560));
    FUN_09003794_v((a0 + 940));
    FUN_09003b54_v(a0, a1, a5);
}

void f_09010930(void *a0) __asm__("FUN_09010930");
void f_09010930(void *a0)
{
    FUN_084f4cc0_v(a0);
    F(a0, 0, int) = (int)d_099793a8;
    FUN_0809ca50_v((a0 + 252), 0, (int)d_09d7d418);
    F(a0, 4, int) = 1;
    F(a0, 192, int) = 1;
    F(a0, 8, int) = 0;
    F(a0, 200, int) = 1;
    F(a0, 12, int) = 1;
    F(a0, 196, int) = 0;
    F(a0, 204, int) = 0;
    F(a0, 16, short) = 1059;
    F(a0, 224, int) = 1;
    F(a0, 20, int) = 36866;
    FUN_0809e178_v((a0 + 140), (a0 + 252));
    FUN_0809b69c_v((a0 + 180), 1, 0);
}

void f_09010d60(void *a0) __asm__("FUN_09010d60");
void f_09010d60(void *a0)
{
    FUN_084f4cc0_v(a0);
    F(a0, 0, int) = (int)d_0997951c;
    FUN_0809ca50_v((a0 + 252), 0, (int)d_09d7d3d8);
    F(a0, 4, int) = 1;
    F(a0, 192, int) = 1;
    F(a0, 8, int) = 0;
    F(a0, 200, int) = 1;
    F(a0, 12, int) = 1;
    F(a0, 196, int) = 0;
    F(a0, 204, int) = 0;
    F(a0, 16, short) = 1062;
    F(a0, 224, int) = 1;
    F(a0, 20, int) = 36866;
    FUN_0809e178_v((a0 + 140), (a0 + 252));
    FUN_0809b69c_v((a0 + 180), 1, 0);
}

void f_09010ef4(void *a0) __asm__("FUN_09010ef4");
void f_09010ef4(void *a0)
{
    FUN_084f4cc0_v(a0);
    F(a0, 0, int) = (int)d_09979594;
    FUN_0809ca50_v((a0 + 252), 0, (int)d_09d7d3c8);
    F(a0, 4, int) = 1;
    F(a0, 192, int) = 1;
    F(a0, 8, int) = 0;
    F(a0, 200, int) = 1;
    F(a0, 12, int) = 1;
    F(a0, 196, int) = 0;
    F(a0, 204, int) = 0;
    F(a0, 16, short) = 1063;
    F(a0, 224, int) = 1;
    F(a0, 20, int) = 36866;
    FUN_0809e178_v((a0 + 140), (a0 + 252));
    FUN_0809b69c_v((a0 + 180), 1, 0);
}

void f_0904e17c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_0904e17c");
void f_0904e17c(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    FUN_0808fc4c_v(a0, a1, a2, a3, a4, a5);
    F(a0, 0, int) = (int)d_099856f0;
    FUN_0904d130_v((a0 + 184));
    FUN_0904d52c_v((a0 + 700));
    FUN_0904d830_v((a0 + 1100));
    FUN_0904db3c_v((a0 + 1504));
    FUN_0904ddd0_v((a0 + 1884));
    FUN_0904e110_v(a0, a1, a5);
}