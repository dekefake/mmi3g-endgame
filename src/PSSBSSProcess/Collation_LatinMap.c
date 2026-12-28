/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int Collation_LatinMap(unsigned int c, unsigned int *out) __asm__("FUN_080aad6c");

unsigned int Collation_DigitTab[10] __asm__("d_0839f384") = {
    48, 49, 50, 51, 52, 53, 54, 55, 56, 57
};

unsigned int Collation_LatinTab[59] __asm__("d_0839f3ac") = {
    65, 97, 196, 228, 66, 98, 67, 99, 68, 100, 69, 101, 70, 102, 71, 103, 72, 104, 73, 105, 74, 106, 75, 107, 76,
    108, 77, 109, 78, 110, 79, 111, 214, 246, 80, 112, 81, 113, 82, 114, 83, 115, 223, 84, 116, 85, 117, 220, 252,
    86, 118, 87, 119, 88, 120, 89, 121, 90, 122
};

int Collation_LatinMap(unsigned int c, unsigned int *out)
{
    int ret = 0;
    unsigned int i;
    int found;

    if (out == 0)
        ret = 3;
    else {
        found = 0;
        i = 0;
        for (i = 0; (i < 59) & !found; i++) {
            if (c == Collation_LatinTab[i]) {
                *out = i;
                found = 1;
                ret = 0;
            }
        }
        if (found != 1) {
            for (i = 0; (i < 10) & !found; i++) {
                if (c == Collation_DigitTab[i]) {
                    *out = i;
                    found = 1;
                    ret = 2;
                }
            }
            if (found != 1) {
                *out = c;
                ret = 1;
            }
        }
    }
    return ret;
}
