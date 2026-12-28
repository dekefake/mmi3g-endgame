/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))

int bitarray_tst();

void DsrPhase_2622(int a0, int a1) __asm__("FUN_08110528");

void DsrPhase_2622(int a0, int a1)
{
    bitarray_tst(F(a0, 12, int), (a1 + 5));
}
