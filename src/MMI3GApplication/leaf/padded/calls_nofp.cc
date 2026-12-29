/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
extern "C" {
extern char R_d_09a6bcc0[] __asm__("d_09a6bcc0"); int F4_FUN_08076648_080af0dc(int, int, int, int) __asm__("FUN_08076648"); int FUN_080af0dc(int a, int b, int c, int d) { int t1 = F4_FUN_08076648_080af0dc((int)R_d_09a6bcc0, a, c, d); return t1; }
void FUN_080b3c1c(int a, int b, int c, int d) { int t1 = *(int *)b; int t2 = *(int *)(t1 + 8); ((void (*)(int, int, int, int))t2)(b, a, c, d); }
void FUN_080b72dc(int a, int b, int c, int d) { int t1 = *(int *)a; int t2 = *(int *)(t1 + 20); ((void (*)(int, int, int, int))t2)(a, 0, c, d); }
void FUN_08c8a524(int a, int b, int c, int d) { int t1 = *(int *)b; int t2 = *(int *)(t1 + 8); ((void (*)(int, int, int, int))t2)(b, a, c, d); }
extern char R_d_09826e58[] __asm__("d_09826e58"); int F1_FUN_0807e414_08cc4808(int) __asm__("FUN_0807e414"); void V4_FUN_08cc49f8_08cc4808(int, int, int, int) __asm__("FUN_08cc49f8"); int FUN_08cc4808(int a, int b, int c, int d) { *(int *)a = (int)R_d_09826e58; *(int *)(a + 52) = ((int)R_d_09826e58 + 20); V4_FUN_08cc49f8_08cc4808(a, b, c, d); int t2 = F1_FUN_0807e414_08cc4808(a); return t2; }
void V4_FUN_08cc5ee8_08cc5f68(int, int, int, int) __asm__("FUN_08cc5ee8"); void FUN_08cc5f68(int a, int b, int c, int d) { V4_FUN_08cc5ee8_08cc5f68(a, b, c, d); int t2 = *(int *)(a + 36); int t3 = *(int *)t2; int t4 = *(int *)(t3 + 16); ((void (*)(int))t4)(t2); }
extern char R_d_0982d198[] __asm__("d_0982d198"); int F1_FUN_0807e414_08cf52f0(int) __asm__("FUN_0807e414"); void V4_FUN_08cc49f8_08cf52f0(int, int, int, int) __asm__("FUN_08cc49f8"); int FUN_08cf52f0(int a, int b, int c, int d) { *(int *)a = (int)R_d_0982d198; *(int *)(a + 52) = ((int)R_d_0982d198 + 20); V4_FUN_08cc49f8_08cf52f0(a, b, c, d); int t2 = F1_FUN_0807e414_08cf52f0(a); return t2; }
int FUN_092468f0(int a, int b, int c, int d) { int t1 = *(int *)a; int t2 = *(int *)(t1 + 56); int t3 = ((int (*)(int, int, int, int))t2)(a, b, c, d); return (t3 + -1); }
}
