/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_09cda09c[];
extern char s_094f8b0c[];
extern char s_094f8b74[];
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079c54_v() __asm__("FUN_08079c54");
void FUN_08082e60_v() __asm__("FUN_08082e60");
void FUN_083d34dc_v() __asm__("FUN_083d34dc");
void FUN_083e4284_v() __asm__("FUN_083e4284");

void f_083d3780(void *a0) __asm__("FUN_083d3780");
void f_083d3780(void *a0)
{
    int fr[1];
    FUN_08079758_v((int)fr, (int)d_09cda09c);
    FUN_08079c54_v((int)fr, (int)s_094f8b0c);
    FUN_08082e60_v(0, 2, (int)s_094f8b74);
    FUN_083d34dc_v(a0, 1);
    F(a0, 1700, int) = 2;
    F(a0, 1492, int) = 8;
    FUN_083e4284_v((a0 + 156), (a0 + 1492));
    FUN_0807970c_v((int)fr);
}

