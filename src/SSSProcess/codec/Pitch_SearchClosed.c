/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-unit-at-a-time */
const int pitchPeakFilter[35] = {
    98, 0, -154, 0, 321, 0, -635, 0, 1153, 0, -1984, 0, 3409, 0, -6474, 0, 20697, 32768, 20697, 0,
    -6474, 0, 3409, 0, -1984, 0, 1153, 0, -635, 0, 321, 0, -154, 0, 98
};
const int pitchHalfFilter[123] = {
    7003, 0, -7461, 0, 8406, 0, -9883, 0, 11939, 0, -14625, 0, 17992, 0, -22097, 0, 27002, 0,
    -32775, 0, 39491, 0, -47241, 0, 56127, 0, -66272, 0, 77829, 0, -90985, 0, 105978, 0, -123118, 0,
    142814, 0, -165619, 0, 192300, 0, -223955, 0, 262202, 0, -309537, 0, 370002, 0, -450597, 0,
    564572, 0, -740348, 0, 1051870, 0, -1770363, 0, 5337095, 8388607, 5337095, 0, -1770363, 0,
    1051870, 0, -740348, 0, 564572, 0, -450597, 0, 370002, 0, -309537, 0, 262202, 0, -223955, 0,
    192300, 0, -165619, 0, 142814, 0, -123118, 0, 105978, 0, -90985, 0, 77829, 0, -66272, 0, 56127,
    0, -47241, 0, 39491, 0, -32775, 0, 27002, 0, -22097, 0, 17992, 0, -14625, 0, 11939, 0, -9883, 0,
    8406, 0, -7461, 0, 7003
};

int abs(int x);
void Filter_Convolve(const int *a, const int *b, int *out, int count) __asm__("FUN_081179ac");
void Pitch_SearchClosed(const int *target, int *excitation, const int *impulse, int open, int subframe, int *gain,
                        int *code, short *index, int *lag, int *score, int *work) __asm__("FUN_08116b00");

static inline void Pitch_Score(const int *excitation, const int *target, const int *impulse, int low, int high, int *score,
                        int *work)
{
    int i, sum, j, k, energy, corr, limit;
    long long power;

    limit = high + 8;
    if (limit > 193)
        limit = 193;
    k = 8 - low;
    for (i = 0; i < 60; i++) {
        sum = excitation[k + i] * impulse[0];
        for (j = 1; j <= i; j++)
            sum += excitation[k + i - j] * impulse[j];
        work[i] = sum >> 10;
    }
    energy = 0;
    corr = 0;
    for (j = 0; j < 60; j++) {
        energy += work[j] * work[j];
        corr += target[j] * work[j];
    }
    corr >>= 15;
    energy >>= 12;
    if (energy <= 0)
        energy = 1;
    power = (long long)abs(corr) * corr;
    score[-k] = power / energy;
    for (i = low - 7; i <= limit; i++) {
        k--;
        for (j = 59; j > 0; j--)
            work[j] = work[j - 1] + ((excitation[k] * impulse[j]) >> 10);
        work[0] = (excitation[k] * impulse[0]) >> 10;
        energy = 0;
        corr = 0;
        for (j = 0; j < 60; j++) {
            energy += work[j] * work[j];
            corr += target[j] * work[j];
        }
        corr >>= 15;
        energy >>= 12;
        if (energy <= 0)
            energy = 1;
        score[i] = (long long)abs(corr) * corr / energy;
    }
}

static inline int Pitch_Pick(const int *score, int low, int high, int *half)
{
    int i, j, sum, best, top, part;

    top = 0;
    best = low;
    part = 0;
    if (score[low] > 0)
        top = score[low];
    for (i = low + 1; i <= high; i++) {
        if (score[i] > top) {
            top = score[i];
            best = i;
        }
    }
    if (best <= 121) {
        for (i = 1; i < 2; i++) {
            sum = 0;
            for (j = -8; j <= 7; j++)
                sum += score[best + j] * pitchPeakFilter[17 + 2 * j + i];
            sum >>= 15;
            if (sum > top) {
                top = sum;
                part = i;
            }
        }
    }
    *half = part;
    if (best > 121)
        *half = 0;
    return best;
}

static inline void Pitch_Interpolate(int *excitation, int lag, int half, int *code)
{
    int i, j, value;
    const int *past;
    long long sum;

    if (half == 0) {
        for (i = 0; i < 60; i++) {
            code[i] = excitation[i - lag];
            excitation[i] = excitation[i - lag];
        }
    } else {
        for (i = 0; i < 60; i++) {
            sum = 0;
            for (j = -30; j <= 29; j++)
                sum += (long long)excitation[i - lag + j] * pitchHalfFilter[62 + 2 * j];
            value = (sum + 0x400000) >> 23;
            code[i] = value;
            excitation[i] = value;
        }
    }
}

void Pitch_SearchClosed(const int *target, int *excitation, const int *impulse, int open, int subframe, int *gain,
                        int *code, short *index, int *lag, int *score, int *work)
{
    int i, low, high, best, energy, value, half, chosen;
    long long corr;

    for (i = 0; i < 201; i++)
        score[i] = 0;
    low = 30;
    high = 193;
    if (open != 0) {
        if (subframe == 0) {
            low = open - 7;
            high = open + 8;
            if (high > 193) {
                low = 178;
                high = 193;
            }
            if (low < 30) {
                low = 30;
                high = 45;
            }
        } else if (subframe == 1) {
            low = *lag - 15;
            high = *lag + 16;
            if (high > 193) {
                low = 162;
                high = 193;
            }
            if (low < 30) {
                low = 30;
                high = 61;
            }
        }
    }
    if (high > 193)
        high = 193;
    if (low < 30)
        low = 30;
    Pitch_Score(excitation, target, impulse, low, high, score, work);
    best = Pitch_Pick(score, low, high, &half);
    Pitch_Interpolate(excitation, best, half, code);
    Filter_Convolve(code, impulse, work, 60);
    corr = 0;
    energy = 0;
    for (i = 0; i < 60; i++) {
        value = work[i] >> 12;
        corr += (target[i] >> 3) * value;
        energy += value * value;
    }
    if (corr > energy * 12 / 10)
        *gain = 614;
    else
        *gain = (corr << 4) / ((energy >> 5) + 1);
    *lag = best;
    if (subframe == 0) {
        chosen = half;
        if (best <= 121) {
            best -= 30;
            *index = chosen + best * 2;
        } else {
            *index = best + 62;
        }
    } else {
        *index = half + (best - low) * 2;
    }
}
