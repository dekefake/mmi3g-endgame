/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms:                              _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */

int find08442230(char *, int) __asm__("FUN_0806ee98");
void upd08442230(char *, int *) __asm__("FUN_084421e0");
void ins08442230(char *, int *, int, int) __asm__("FUN_0806f254");
int f08442230(char *self, int *x, int a, int b) __asm__("FUN_08442230");
int f08442230(char *self, int *x, int a, int b)
{
    int r = 0;
    if (find08442230(self, a)) {
        x[4 / 4] = b;
        upd08442230(self, x);
    } else {
        ins08442230(self, x, b, a);
        r = 1;
    }
    return r;
}

int find084db134(char *, int) __asm__("FUN_0806ee98");
void upd084db134(char *, int *) __asm__("FUN_084db0e4");
void ins084db134(char *, int *, int, int) __asm__("FUN_0806f254");
int f084db134(char *self, int *x, int a, int b) __asm__("FUN_084db134");
int f084db134(char *self, int *x, int a, int b)
{
    int r = 0;
    if (find084db134(self, a)) {
        x[4 / 4] = b;
        upd084db134(self, x);
    } else {
        ins084db134(self, x, b, a);
        r = 1;
    }
    return r;
}

int find08527240(char *, int) __asm__("FUN_0806ee98");
void upd08527240(char *, int *) __asm__("FUN_085271f0");
void ins08527240(char *, int *, int, int) __asm__("FUN_0806f254");
int f08527240(char *self, int *x, int a, int b) __asm__("FUN_08527240");
int f08527240(char *self, int *x, int a, int b)
{
    int r = 0;
    if (find08527240(self, a)) {
        x[4 / 4] = b;
        upd08527240(self, x);
    } else {
        ins08527240(self, x, b, a);
        r = 1;
    }
    return r;
}
