/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09556290[];
extern char d_09cdfe90[];
extern char s_095562d8[];
int FUN_0804c5e8();
int FUN_08551764();
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079c54_v() __asm__("FUN_08079c54");
void FUN_08079d18_v() __asm__("FUN_08079d18");

void f_08548078(void *a0) __asm__("FUN_08548078");
void f_08548078(void *a0)
{
    int fr[1];
    int t5, t7;
    FUN_08079758_v((int)fr, (int)d_09cdfe90);
    if ((F(a0, 616, int) == 0))
        goto L4;
    t5 = ((int (*)())F(F(F(a0, 312, int), 0, int), 12, int))(F(a0, 312, int), (a0 + 572), -1);
    if (!(t5 == 0))
        goto L3;
    FUN_08079d18_v((int)fr, (int)d_09556290, (unsigned char)F(a0, 568, char));
L3:
    t7 = FUN_08551764((a0 + 528));
    ((void (*)())F(F(t7, 0, int), 28, int))(t7, F(a0, 616, int));
    F(a0, 604, int) = 0;
    goto L5;
L4:
    FUN_08079c54_v((int)fr, (int)s_095562d8, (unsigned char)F(a0, 568, char));
L5:
    FUN_0807970c_v((int)fr);
}

int f_085a1984(void *a0, void *a1, void *a2) __asm__("FUN_085a1984");
int f_085a1984(void *a0, void *a1, void *a2)
{
    int t1, t4, t7;
    t1 = F(a0, 8, int);
    if (((!(F(a0, 8, int) == 0) & !(a1 == 0)) == 0)) {
        t7 = 0;
        goto L3;
    }
    if ((a2 == 0)) {
        t7 = 0;
        goto L3;
    }
    t4 = FUN_0804c5e8(a1, 1, a2, t1);
    F(a0, 16, int) = (F(a0, 16, int) + t4);
    t7 = t4;
L3:
    return t7;
}

