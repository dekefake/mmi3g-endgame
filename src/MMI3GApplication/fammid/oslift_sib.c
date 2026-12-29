/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char s_0951aa94[];
int FUN_0805e7a0();
int FUN_0805e840();
void FUN_08084cfc_v() __asm__("FUN_08084cfc");

void f_08441060(void *a0, void *a1, void *a2) __asm__("FUN_08441060");
void f_08441060(void *a0, void *a1, void *a2)
{
    int t1;
    int (*fp1)();
    t1 = FUN_0805e840(a2, 1);
    if (!(t1 == 0))
        goto L2;
    FUN_08084cfc_v(225, (int)s_0951aa94);
    return;
L2:
    F(a1, 16, int) = 0;
    ((int (*)())F(F(a1, 4, int), 20, int))((a1 + 4), t1, a2);
    ((void (*)())(fp1 = FUN_0805e7a0))(t1);
}
