/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
const int acelpCosSeries[5] = {-2552168, -8144229, 2540482, -244040, 11678};

int Acelp_Cos(int x) __asm__("FUN_08112108");

int Acelp_Cos(int x)
{
    int y = (int)(((long long)x * x) >> 23) - 0x3fffff;
    int prev = 0x3fffff;
    int cur = y;
    int i;
    long long next, sum;

    sum = 0;
    sum += (((long long)acelpCosSeries[0] * prev) >> 22);
    sum += (((long long)acelpCosSeries[1] * cur) >> 22);
    for (i = 2; i < 5; i++) {
        next = (((long long)y * cur) >> 20) - ((long long)prev << 1);
        prev = cur;
        cur = next >> 1;
        sum += (next * acelpCosSeries[i]) >> 23;
    }
    return sum;
}
