struct ima_state {
    int predictor;
    int index;
};

static int wav_ulaw_base[8] = {
    0, 132, 396, 924, 1980, 4092, 8316, 16764,
};

int wav_ima_index[16] __asm__("d_08224d30") = {
    -1, -1, -1, -1, 2, 4, 6, 8,
    -1, -1, -1, -1, 2, 4, 6, 8,
};

int wav_ima_step[89] __asm__("d_08224d70") = {
    7, 8, 9, 10, 11, 12, 13, 14,
    16, 17, 19, 21, 23, 25, 28, 31,
    34, 37, 41, 45, 50, 55, 60, 66,
    73, 80, 88, 97, 107, 118, 130, 143,
    157, 173, 190, 209, 230, 253, 279, 307,
    337, 371, 408, 449, 494, 544, 598, 658,
    724, 796, 876, 963, 1060, 1166, 1282, 1411,
    1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024,
    3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484,
    7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899,
    15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794,
    32767,
};

short wav_ulaw_to_linear(unsigned char u)
{
    unsigned seg;
    unsigned d;
    int t;

    u = ~u;
    seg = (u >> 4) & 7;
    d = (u & 15) << (seg + 3);
    t = wav_ulaw_base[seg] + d;
    if (!(u & 0x80))
        t = -t;
    return (short)t;
}

short wav_ima_decode(unsigned char nib, struct ima_state *s)
{
    int step = wav_ima_step[s->index];
    int diff = step >> 3;

    if (nib & 1)
        diff += step >> 2;
    if (nib & 2)
        diff += step >> 1;
    if (nib & 4)
        diff += step;
    if (nib & 8)
        diff = -diff;
    s->predictor += diff;
    if (s->predictor > 32767)
        s->predictor = 32767;
    else if (s->predictor < -32768)
        s->predictor = -32768;
    s->index += wav_ima_index[nib];
    if (s->index < 0)
        s->index = 0;
    else if (s->index > 88)
        s->index = 88;
    return s->predictor;
}
