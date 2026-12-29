/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
extern "C" {
int FUN_08c90594(int r4, int r5) { int r0, r1, r2, t; r4 += 36; r0 = 0; r2 = 1; L8c9059a:; r1 = *(signed char *)(r4); r4 += 1; r1 = (unsigned char)r1; t = r1 == r5; if (t) goto L8c905aa; r0 += 1; t = r0 > r2; if (!t) goto L8c9059a; r0 = -1; L8c905aa:;  return r0; }
int FUN_08ccb5e0(int r4) { int r0, r1, r2, r3, t; r4 += 16; r3 = 0; r2 = 5; L8ccb5e6:; r1 = *(int *)(r4); r4 += 4; t = (r1 & r1) == 0; if (t) goto L8ccb5ee; *(int *)(r1) = r3; L8ccb5ee:; r2 -= 1; t = r2 == 0; if (!t) goto L8ccb5e6;  return r0; }
int FUN_08ccb5f6(int r4, int r5, int r6, int r7) { int r0, r1, r2, r3, t; r4 += 16; r7 = 0; r3 = 5; L8ccb5fc:; r2 = *(int *)(r4); r4 += 4; t = (r2 & r2) == 0; if (t) goto L8ccb60a; r1 = *(int *)(r2 + 8); t = (r1 & r1) == 0; if (t) goto L8ccb60a; *(int *)(r2) = r7; L8ccb60a:; r3 -= 1; t = r3 == 0; if (!t) goto L8ccb5fc;  return r0; }
}
