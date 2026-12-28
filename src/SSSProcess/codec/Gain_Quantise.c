/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-unit-at-a-time */
const int gainLogStep[16] = {
    -7239426, -5855432, -4832379, -3949232, -3115807, -2316981, -1536129, -790767,
    -95342, 589812, 1250030, 1912695, 2583746, 3324111, 4203832, 5512433
};
const int gainPitchStep[16] = {
    95815, 151390, 212299, 284261, 374411, 487545, 631103, 807404,
    1016047, 1274274, 1585010, 1973115, 2463070, 3145940, 4207534, 6484362
};
const int gainPulseScale[5] = {0, 5743287, 4061117, 3315888, 2871643};
const int gainPredictor[6] = {5443402, 1755577, 1002259, 520024, -245470, -153793};
const int gainExp2Series[7] = {2984134, 4724832, 2560022, 1031500, 327811, 85635, 18947};
const int gainStep[16] = {0, 87, 133, 169, 201, 231, 262, 296, 330, 365, 399, 433, 468, 506, 553, 610};

void Gain_Quantise(int gain, int *value, short *index) __asm__("FUN_08116f58");
unsigned short Gain_QuantiseCode(const int *target, const int *filtered, int *gain, unsigned short pulses,
                                 int *history) __asm__("FUN_08116fe0");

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

static inline long long Gain_Power(int predicted)
{
    int i, cur, prev, next, term;
    long long sum;

    sum = gainExp2Series[0];
    prev = 0x7fffff;
    cur = predicted;
    sum += ((long long)gainExp2Series[1] * predicted) >> 23;
    for (i = 2; i < 7; i++) {
        next = (((long long)predicted * cur) >> 22) - prev;
        term = ((long long)next * gainExp2Series[i]) >> 23;
        sum += term;
        prev = cur;
        cur = next;
    }
    return sum;
}

static inline unsigned short Gain_Search(const int *energy, const int *corr, unsigned short pulses, int *gain, int *history)
{
    int i, base, value, cost, least;
    long long sum, scaled, total;
    unsigned short best;

    total = 0;
    for (i = 0; i < 6; i++)
        total += ((long long)history[i] * gainPredictor[i]) >> 23;
    sum = Gain_Power(total);
    base = ((long long)(int)sum * gainPulseScale[pulses]) >> 23;
    best = 0;
    least = 0x7fffffff;
    for (i = 0; i < 16; i++) {
        scaled = ((long long)base * gainPitchStep[i]) >> 23;
        value = scaled >> 5;
        cost = value * (((value * (*energy >> 7)) >> 10) - (*corr >> 13));
        if (cost < least) {
            least = cost;
            best = i;
        }
    }
    *gain = ((long long)base * gainPitchStep[best]) >> 23;
    for (i = 5; i > 0; i--)
        history[i] = history[i - 1];
    history[0] = gainLogStep[best];
    return best;
}

unsigned short Gain_QuantiseCode(const int *target, const int *filtered, int *gain, unsigned short pulses, int *history)
{
    int i, sample, wanted, own, cross;
    int energy, corr;

    own = 1;
    cross = 1;
    for (i = 0; i < 30; i++) {
        sample = filtered[i];
        wanted = target[i];
        own += (sample >> 5) * (sample >> 4);
        cross += wanted * sample;
    }
    energy = own;
    corr = 2 * cross;
    return Gain_Search(&energy, &corr, pulses, gain, history);
}
