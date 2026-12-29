/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
extern "C" {
extern char R_d_09a6bcc0[] __asm__("d_09a6bcc0"); int F4_FUN_08076648_080af0dc(int, int, int, int) __asm__("FUN_08076648"); int FUN_080af0dc(int a, int b, int c, int d) { int t1 = F4_FUN_08076648_080af0dc((int)R_d_09a6bcc0, a, c, d); return t1; }
void FUN_080b3c1c(int a, int b, int c, int d) { int t1 = *(int *)b; int t2 = *(int *)(t1 + 8); ((void (*)(int, int, int, int))t2)(b, a, c, d); }
void FUN_080b72dc(int a, int b, int c, int d) { int t1 = *(int *)a; int t2 = *(int *)(t1 + 20); ((void (*)(int, int, int, int))t2)(a, 0, c, d); }
void FUN_08c8a524(int a, int b, int c, int d) { int t1 = *(int *)b; int t2 = *(int *)(t1 + 8); ((void (*)(int, int, int, int))t2)(b, a, c, d); }
int FUN_092468f0(int a, int b, int c, int d) { int t1 = *(int *)a; int t2 = *(int *)(t1 + 56); int t3 = ((int (*)(int, int, int, int))t2)(a, b, c, d); return (t3 + -1); }
}
