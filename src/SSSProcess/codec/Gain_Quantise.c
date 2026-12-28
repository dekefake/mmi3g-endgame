/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
static const int gainStep[16] = {0, 87, 133, 169, 201, 231, 262, 296, 330, 365, 399, 433, 468, 506, 553, 610};

void Gain_Quantise(int gain, int *value, short *index) __asm__("FUN_08116f58");

void Gain_Quantise(int gain, int *value, short *index)
{
    int high = 15;
    int low = 0;
    int mid;

    if (gain <= 0) {
        *index = 0;
        *value = 0;
    } else if (gain >= gainStep[15]) {
        *index = 15;
        *value = gainStep[15];
    } else {
        while (high - low > 1) {
            mid = (high + low + 1) >> 1;
            if (gain <= gainStep[mid])
                high = mid;
            else
                low = mid;
        }
        if (gain - gainStep[low] < gainStep[high] - gain) {
            *index = low;
            *value = gainStep[low];
        } else {
            *index = high;
            *value = gainStep[high];
        }
    }
}
