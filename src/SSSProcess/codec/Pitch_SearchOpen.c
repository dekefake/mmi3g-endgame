/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
int Pitch_SearchOpen(const short *speech, int *score, int *work) __asm__("FUN_08116964");

int Pitch_SearchOpen(const short *speech, int *score, int *work)
{
    int *cur, *end, *p, *q;
    int i, best, third, corr, energy, scale, value, reduced, sample, level;

    for (i = 0; i < 30; i++)
        score[i] = 0;
    cur = work;
    for (i = -193; i < 180; i++)
        *cur++ = speech[i] >> 4;
    cur = work + 193;
    end = cur + 180;
    energy = 0;
    corr = 0;
    p = cur;
    q = cur - 30;
    while (p < end) {
        sample = *q++;
        corr += *p++ * sample;
        energy += sample * sample;
    }
    scale = energy >> 10;
    if (scale <= 0)
        scale = 1;
    score[30] = corr / scale;
    best = 30;
    for (i = 31; i <= 192; i++) {
        corr = 0;
        p = cur;
        q = cur - i;
        while (p < end)
            corr += *p++ * *q++;
        sample = cur[180 - i];
        sample *= sample;
        energy -= sample;
        sample = cur[-i];
        sample *= sample;
        energy += sample;
        scale = energy >> 10;
        if (scale <= 0)
            scale = 1;
        value = corr / scale;
        score[i] = value;
        reduced = (value >> 2) + (value >> 1);
        if (i < 2 * best - 5) {
            if (value > score[best])
                best = i;
        }
        if (i >= 2 * best - 5) {
            if (reduced > score[best])
                best = i;
        }
    }
    level = score[best] >> 1;
    third = best / 3;
    for (i = third - 5; i < third + 5; i++) {
        if (level < score[i]) {
            level = score[i] >> 1;
            best = i;
        }
    }
    return best;
}
