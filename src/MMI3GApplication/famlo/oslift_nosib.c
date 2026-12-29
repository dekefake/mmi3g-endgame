/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a6db7c[];
extern char d_09a6db8c[];
int FUN_0804bfac();
int FUN_081524dc();
void FUN_081b030c_v() __asm__("FUN_081b030c");
void FUN_081b047c_v() __asm__("FUN_081b047c");
void FUN_08339894_v() __asm__("FUN_08339894");

int f_081524f8(void *a0, void *a1) __asm__("FUN_081524f8");
int f_081524f8(void *a0, void *a1)
{
    int fr[4];
    FUN_08339894_v(a1, ((int)fr + 4), ((int)fr + 8), ((int)fr + 12), (int)fr);
    if (!(F((int)d_09a6db7c, 0, char) == 0))
        goto L2;
    FUN_081b030c_v((int)d_09a6db8c);
    F((int)d_09a6db7c, 0, char) = 1;
    FUN_0804bfac(FUN_081524dc);
L2:
    FUN_081b047c_v((int)d_09a6db8c, F((int)fr, 4, int), F((int)fr, 8, int), F((int)fr, 12, int), F((int)fr, 0, int));
    return (int)d_09a6db8c;
}

