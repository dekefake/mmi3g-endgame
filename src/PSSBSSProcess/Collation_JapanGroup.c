/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int Collation_JapanGroup(unsigned int c, unsigned int *out) __asm__("FUN_080ab120");

const unsigned int Collation_JapanGroup3[] __asm__("d_082c77d0") = {
    33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 58, 59, 60, 61, 62, 63, 64, 91, 92, 93, 94, 95, 96,
    123, 124, 125, 126, 0xff62, 0xff63, 65380, 0xff61, 0xff65, 165, 32
};

const unsigned int Collation_JapanGroup2[] __asm__("d_082c786c") = {
    48, 49, 50, 51, 52, 53, 54, 55, 56, 57
};

const unsigned int Collation_JapanGroup1[] __asm__("d_082c7894") = {
    65, 97, 66, 98, 67, 99, 68, 100, 69, 101, 70, 102, 71, 103, 72, 104, 73, 105, 74, 106, 75, 107, 76, 108, 77,
    109, 78, 110, 79, 111, 80, 112, 81, 113, 82, 114, 83, 115, 84, 116, 85, 117, 86, 118, 87, 119, 88, 120, 89,
    121, 90, 122
};

const unsigned int Collation_JapanGroup0[] __asm__("d_082c7964") = {
    0xff71, 0xff67, 0xff72, 0xff68, 0xff73, 0xff69, 0xff74, 0xff6a, 0xff75, 0xff6b, 0xff76, 0xff77, 65400, 0xff79,
    0xff7a, 0xff7b, 0xff7c, 0xff7d, 0xff7e, 0xff7f, 0xff80, 0xff81, 65410, 0xff6f, 0xff83, 0xff84, 0xff85, 0xff86,
    0xff87, 0xff88, 0xff89, 0xff8a, 0xff8b, 65420, 0xff8d, 0xff8e, 0xff8f, 0xff90, 0xff91, 0xff92, 0xff93, 0xff94,
    0xff6c, 0xff95, 0xff6d, 65430, 65390, 0xff97, 0xff98, 0xff99, 0xff9a, 0xff9b, 0xff9c, 0xff66, 0xff9d, 0xff9e,
    0xff9f, 0xff70
};

int Collation_JapanGroup(unsigned int c, unsigned int *out)
{
    int ret = 0;
    int found;
    unsigned int i;

    if (out == 0)
        ret = 6;
    else {
        i = 0;
        found = 0;
        for (i = 0; i < 58 & !found; i++)
            if (c == Collation_JapanGroup0[i]) {
                *out = i;
                found = 1;
                ret = 0;
            }
        for (i = 0; i < 52 & !found; i++)
            if (c == Collation_JapanGroup1[i]) {
                *out = i;
                found = 1;
                ret = 1;
            }
        if (found != 1) {
            for (i = 0; !found & i < 10; i++)
                if (c == Collation_JapanGroup2[i]) {
                    *out = i;
                    found = 1;
                    ret = 2;
                }
            if (found != 1) {
                for (i = 0; !found & i < 39; i++)
                    if (c == Collation_JapanGroup3[i]) {
                        *out = i;
                        found = 1;
                        ret = 3;
                    }
                if (found != 1) {
                    ret = 6;
                    *out = c;
                }
            }
        }
    }
    return ret;
}
