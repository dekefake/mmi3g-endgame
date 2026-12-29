/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GdmList {
    void *f0;
};

int GdmRes_FinishExtern(void *r) __asm__("FUN_080a80e4");
void GDM_SetLastError(struct GdmList *l, int head, int f12) __asm__("FUN_0804f2bc");

int GDM_CheckList(struct GdmList *l) __asm__("FUN_0805133c");

int GDM_CheckList(struct GdmList *l)
{
    int ret = 0;
    int r;

    if (l == 0) {
        ret = 7;
    } else {
        r = GdmRes_FinishExtern(l->f0);
        if (r != 0) {
            GDM_SetLastError(l, r, 2);
            ret = 14;
        }
    }
    return ret;
}
