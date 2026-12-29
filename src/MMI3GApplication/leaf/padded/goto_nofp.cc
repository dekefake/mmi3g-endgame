/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
extern "C" {
int FUN_08cc73e4(int r4) { int r0, r1, r2, r3, t; r0 = 208; r3 = *(int *)(r4); r2 = *(short *)(r4 + r0); r0 += -4; r1 = *(int *)(r4 + r0); r2 = (unsigned short)r2; r1 += r2; t = (unsigned)r1 > (unsigned)r3; r0 = t; return r0; }
}
