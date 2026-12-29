/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
extern "C" {
extern char R_d_09a318ec[] __asm__("d_09a318ec"); int FUN_080b6a08() { int t1 = *(int *)(int)R_d_09a318ec; *(int *)(int)R_d_09a318ec = (t1 + 1); return (t1 + 1); }
int FUN_08c84104(int a, int b) { int t1 = *(int *)(a + 16); int t2 = *(int *)(588 + t1); *(int *)b = t2; return (t1 + 440); }
int FUN_08c84116(int a, int b) { int t1 = *(int *)(a + 16); int t2 = *(int *)(592 + t1); *(int *)b = t2; return (t1 + 524); }
int FUN_08c84128(int a, int b) { int t1 = *(int *)(a + 16); int t2 = *(int *)(596 + t1); *(int *)b = t2; return (t1 + 564); }
int FUN_08c8413a(int a, int b) { int t1 = *(int *)(a + 16); int t2 = *(int *)(600 + t1); *(int *)b = t2; return (t1 + 580); }
int FUN_08c8414c(int a, int b) { int t1 = *(int *)(a + 16); int t2 = *(int *)(636 + t1); *(int *)b = t2; return (t1 + 804); }
extern char R_d_09a31390[] __asm__("d_09a31390"); void FUN_08c89ae4(int a) { *(int *)a = 0; *(int *)(a + 4) = 0; *(int *)(a + 8) = 0; *(int *)(a + 24) = (int)R_d_09a31390; }
extern char R_d_093df278[] __asm__("d_093df278"); void FUN_08ca7718(int a) { *(int *)a = (int)R_d_093df278; }
int FUN_08cc7436(int a, int b) { short t1 = *(short *)(((b + b) + a) + 6); return t1; }
int FUN_08cdd424(int a) { int t1 = *(int *)a; return t1; }
int FUN_08cf455a(int a) { int t1 = *(int *)(a + 304); *(int *)(a + 304) = (t1 + 1); return 304; }
extern char R_d_099f198c[] __asm__("d_099f198c"); void FUN_09246f78(int a) { *(int *)a = (int)R_d_099f198c; *(int *)(a + 4) = 0; }
extern char R_d_09a26ca8[] __asm__("d_09a26ca8"); void FUN_093c2dd0(int a) { *(int *)a = (int)R_d_09a26ca8; }
}
