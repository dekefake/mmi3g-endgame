/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

extern struct StarRecFile *StarRecFile_slots[64];
int internStarRec_PAL_free();
void FUN_08049454_v() __asm__("internStarRec_PAL_free");

void SAIPDevCBData_2356(int a0) __asm__("FUN_080ffd28");

void SAIPDevCBData_2356(int a0)
{
    int t1;
    t1 = F(((a0 << 2) + (int)StarRecFile_slots), 0, int);
    if ((F(((a0 << 2) + (int)StarRecFile_slots), 0, int) == 0))
        goto L2;
    FUN_08049454_v(F(t1, 8, int));
    F(F(((a0 << 2) + (int)StarRecFile_slots), 0, int), 8, int) = 0;
L2:
    FUN_08049454_v(F(((a0 << 2) + (int)StarRecFile_slots), 0, int));
    F(((a0 << 2) + (int)StarRecFile_slots), 0, int) = 0;
}
