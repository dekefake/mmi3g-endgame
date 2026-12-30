/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09a37a38[];
extern char d_09a37a3c[];
extern char d_09a37a40[];
extern char d_09cdfdc4[];
extern char s_0955476c[];
extern char s_095547b0[];
extern char s_09a37a34[];
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079c54_v() __asm__("FUN_08079c54");

int f_08541464(int a0) __asm__("FUN_08541464");
int f_08541464(int a0)
{
    int fr[1];
    int t1, t4, t6, t9, t10, t11, t17, t23;
    t1 = (a0 + 64);
    FUN_08079758_v((int)fr, (int)d_09cdfdc4);
    t4 = F((int)d_09a37a40, 0, int);
    t6 = F((int)d_09a37a3c, 0, int);
    t9 = ((int (*)())F(F(F(t1, 60, int), 0, int), 8, int))(F(t1, 60, int), F((int)d_09a37a40, 0, int), F((int)d_09a37a3c, 0, int));
    int isDone = 0;
    if (!(t9 != -1)) {
        FUN_08079c54_v((int)fr, (int)s_0955476c, t4, t6);
        t10 = F((int)d_09a37a38, 0, int);
        t11 = F((int)s_09a37a34, 0, int);
        t17 = ((int (*)())F(F(F(t1, 60, int), 0, int), 8, int))(F(t1, 60, int), F((int)d_09a37a38, 0, int), F((int)s_09a37a34, 0, int));
        if (!(t17 != -1)) {
            FUN_08079c54_v((int)fr, (int)s_095547b0, t10, t11);
            FUN_0807970c_v((int)fr);
            t23 = 0;
            isDone = 1;
        }
    }
    if (!isDone) {
        FUN_0807970c_v((int)fr);
        t23 = 1;
    }
    return t23;
}

