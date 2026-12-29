/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcmp=0x0804b44c */

extern "C" int memcmp(const void *a, const void *b, unsigned n);

int hbCompareIntArrays(const int *a, const int *b, int count) __asm__("FUN_08146e58");
int hbCompareIntArrays(const int *a, const int *b, int count)
{
    int equal = a == b;
    if (!equal) {
        int bothValid = (a != 0) & (b != 0);
        if (bothValid) {
            if (count >= 0) {
                equal = 1;
                if (count > 0)
                    equal = memcmp(a, b, count * 4) == 0;
            }
        }
    }
    return equal;
}
