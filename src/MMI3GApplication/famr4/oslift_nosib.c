/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09cfa21c[];
extern char s_09613cfc[];
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08305d40_v() __asm__("FUN_08305d40");
void FUN_08328da4_v() __asm__("FUN_08328da4");
void FUN_087c3114_v() __asm__("FUN_087c3114");

void f_087c31ac(void *a0, void *a1) __asm__("FUN_087c31ac");
void f_087c31ac(void *a0, void *a1)
{
    int fr[4];
    FUN_08079758_v((int)fr, (int)d_09cfa21c);
    FUN_08328da4_v(((int)fr + 4), F(a1, 0, int), F(a1, 4, int));
    FUN_08078040_v(((int)fr + 12), (int)s_09613cfc);
    FUN_087c3114_v((a0 + 1780), F(a0, 1032, int), ((int)fr + 12), 0, -1, 0, 0, ((int)fr + 4), -1);
    FUN_08077774_v(((int)fr + 12));
    FUN_08305d40_v(((int)fr + 4));
    FUN_0807970c_v((int)fr);
}

