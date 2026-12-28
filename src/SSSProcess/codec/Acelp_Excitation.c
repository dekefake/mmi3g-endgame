/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-unit-at-a-time */
static const int acelpExp2Series[7] = {0x2d88c6, 0x481860, 2560022, 1031500, 327811, 85635, 18947};

static const int acelpPitchGain[16] = {
    0, 87, 133, 169, 201, 231, 262, 296, 330, 365, 399, 433, 468, 506, 553, 610
};

static const int acelpPulseScale[5] = {
    0, 5743287, 4061117, 3315888, 2871643
};

static const int acelpGainMemory[16] = {
    -7239426, -5855432, -4832379, -3949232, -3115807, -2316981, -1536129, -790767, -95342, 589812,
    1250030, 1912695, 2583746, 3324111, 4203832, 5512433
};

static const int acelpGainLevel[16] = {
    95815, 151390, 212299, 284261, 374411, 487545, 631103, 807404, 1016047, 1274274, 1585010,
    1973115, 2463070, 3145940, 4207534, 6484362
};

static const int acelpGainPredict[6] = {
    5443402, 1755577, 1002259, 520024, -245470, -153793
};

static const int acelpPitchFilter[123] = {
    7003, 0, -7461, 0, 8406, 0, -9883, 0, 11939, 0, -14625, 0, 17992, 0, -22097, 0, 27002, 0, -32775, 0,
    39491, 0, -47241, 0, 56127, 0, -66272, 0, 77829, 0, -90985, 0, 105978, 0, -123118, 0, 142814,
    0, -165619, 0, 192300, 0, -223955, 0, 262202, 0, -309537, 0, 370002, 0, -450597, 0, 564572, 0,
    -740348, 0, 1051870, 0, -1770363, 0, 5337095, 8388607, 5337095, 0, -1770363, 0, 1051870, 0,
    -740348, 0, 564572, 0, -450597, 0, 370002, 0, -309537, 0, 262202, 0, -223955, 0, 192300, 0,
    -165619, 0, 142814, 0, -123118, 0, 105978, 0, -90985, 0, 77829, 0, -66272, 0, 56127, 0, -47241,
    0, 39491, 0, -32775, 0, 27002, 0, -22097, 0, 17992, 0, -14625, 0, 11939, 0, -9883, 0, 8406, 0,
    -7461, 0, 7003
};

void Acelp_Copy(const int *src, int *dst, int count) __asm__("FUN_081119e4");
void Acelp_AdaptiveExcitation(int *exc, int lag, int frac, int gain) __asm__("FUN_08111a04");

void Acelp_AdaptiveExcitation(int *exc, int lag, int frac, int gain)
{
    int i, j, g;
    long long sum;

    if (frac == 0) {
        Acelp_Copy(exc - lag, exc, 60);
    } else {
        for (i = 0; i < 60; i++) {
            sum = 0;
            for (j = -30; j < 30; j++)
                sum += (long long)exc[i - lag + j] * acelpPitchFilter[61 + frac + 2 * j];
            exc[i] = sum >> 23;
        }
    }
    g = acelpPitchGain[gain];
    for (i = 0; i < 60; i++)
        exc[i] *= g;
}

void Acelp_DecodePulses(unsigned int index, int *pos, int *sign) __asm__("FUN_08111ac8");

void Acelp_DecodePulses(unsigned int index, int *pos, int *sign)
{
    sign[3] = (index & 1) * 2 - 1;
    sign[2] = (index & 2) - 1;
    index >>= 2;
    sign[1] = (index & 1) * 2 - 1;
    index >>= 1;
    sign[0] = (index & 1) * 2 - 1;
    index >>= 1;
    pos[3] = (index & 7) * 4 + 3;
    index >>= 3;
    pos[2] = (index & 7) * 4 + 2;
    index >>= 3;
    pos[1] = (index & 7) * 4 + 1;
    index >>= 3;
    pos[0] = (index & 7) * 4;
}

int Acelp_BuildPulses(const int *pos, const int *sign, int *code) __asm__("FUN_08111b36");

int Acelp_BuildPulses(const int *pos, const int *sign, int *code)
{
    int count = 0;
    int i;

    for (i = 0; i < 30; i++)
        code[i] = 0;
    for (i = 0; i < 4; i++) {
        if (pos[i] < 30) {
            code[pos[i]] = sign[i];
            count++;
        }
    }
    return count;
}

int Acelp_Exp2(int x) __asm__("FUN_08111b7c");

int Acelp_Exp2(int x)
{
    long long sum = acelpExp2Series[0];
    int prev = 0x7fffff;
    int cur = x;
    int next, i;

    sum += ((long long)acelpExp2Series[1] * x) >> 23;
    for (i = 2; i < 7; i++) {
        next = (int)(((long long)x * cur) >> 22) - prev;
        sum += (int)(((long long)next * acelpExp2Series[i]) >> 23);
        prev = cur;
        cur = next;
    }
    return sum;
}

void Acelp_DecodeCodeGain(int index, int pulses, int *gain, int *memory) __asm__("FUN_08111c3c");

void Acelp_DecodeCodeGain(int index, int pulses, int *gain, int *memory)
{
    long long sum = 0;
    int i, scale;

    for (i = 0; i < 6; i++)
        sum += ((long long)memory[i] * acelpGainPredict[i]) >> 23;
    scale = Acelp_Exp2(sum);
    scale = ((long long)acelpPulseScale[pulses] * scale) >> 23;
    *gain = ((long long)scale * acelpGainLevel[index]) >> 23;
    for (i = 5; i > 0; i--)
        memory[i] = memory[i - 1];
    memory[0] = acelpGainMemory[index];
}
