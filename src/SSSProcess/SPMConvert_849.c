/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int GCFStruct_FreeGCFStruct();

int SPMConvert_849(int a0) __asm__("FUN_08077f7c");

int SPMConvert_849(int a0)
{
    int t2, t3, t4;
    if (a0 == 0) {
        t4 = 0;
        return t4;
    }
    t2 = GCFStruct_FreeGCFStruct(F(a0, 0, int));
    F(a0, 0, int) = 0;
    t3 = (t2 == 0);
    t4 = t3;
    return t4;
}
