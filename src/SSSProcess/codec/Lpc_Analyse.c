/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
static const short window[260] = {
    2621, 2625, 2638, 2660, 2691, 2731, 2779, 2836, 2902, 2976, 3059, 3150, 3250, 3359, 3475, 3600, 3734, 3875, 4025,
    4182, 4347, 4521, 4701, 4890, 5086, 5289, 5500, 5717, 5942, 6173, 6412, 6656, 6908, 7165, 7429, 7699, 7974, 8255,
    8542, 8834, 9131, 9434, 9741, 10052, 10369, 10689, 11014, 11342, 11674, 12010, 12349, 12691, 13036, 13384, 13734,
    14087, 14441, 14798, 15156, 15516, 15877, 16239, 16602, 16965, 17329, 17694, 18058, 18422, 18785, 19148, 19511,
    19872, 20231, 20590, 20946, 21301, 21653, 22004, 22351, 22696, 23039, 23378, 23713, 24045, 24374, 24698, 25019,
    25335, 25647, 25954, 26256, 26553, 26845, 27132, 27413, 27689, 27959, 28222, 28480, 28731, 28976, 29214, 29446,
    29670, 29888, 30098, 30302, 30498, 30686, 30867, 31040, 31205, 31363, 31512, 31654, 31787, 31912, 32029, 32137,
    32237, 32329, 32411, 32486, 32551, 32608, 32657, 32696, 32727, 32749, 32762, 32767, 32762, 32749, 32727, 32696,
    32657, 32608, 32551, 32486, 32411, 32329, 32237, 32137, 32029, 31912, 31787, 31654, 31512, 31363, 31205, 31040,
    30867, 30686, 30498, 30302, 30098, 29888, 29670, 29446, 29214, 28976, 28731, 28480, 28222, 27959, 27689, 27413,
    27132, 26845, 26553, 26256, 25954, 25647, 25335, 25019, 24698, 24374, 24045, 23713, 23378, 23039, 22696, 22351,
    22004, 21653, 21301, 20946, 20590, 20231, 19872, 19511, 19148, 18785, 18422, 18058, 17694, 17329, 16965, 16602,
    16239, 15877, 15516, 15156, 14798, 14441, 14087, 13734, 13384, 13036, 12691, 12349, 12010, 11674, 11342, 11014,
    10689, 10369, 10052, 9741, 9434, 9131, 8834, 8542, 8255, 7974, 7699, 7429, 7165, 6908, 6656, 6412, 6173, 5942,
    5717, 5500, 5289, 5086, 4890, 4701, 4521, 4347, 4182, 4025, 3875, 3734, 3600, 3475, 3359, 3250, 3150, 3059, 2976,
    2902, 2836, 2779, 2731, 2691, 2660, 2638, 2625
};

static const short taper[20] = {
    32767, 32761, 32746, 32720, 32684, 32637, 32580, 32513, 32436, 32349, 32252, 32145, 32029, 31902, 31766, 31621,
    31466, 31302, 31129, 30948
};

int abs(int x);
void Lpc_Analyse(const short *speech, int *reflection, int *lpc, int *unstable, int *windowed, int *matrix, int *forward,
                 int *backward, int *cross) __asm__("FUN_08115390");

static void Lpc_Window(const short *speech, int *windowed)
{
    const short *w = window;
    const short *end = speech + 260;

    while (speech < end)
        *windowed++ = (*speech++ * *w++ + 16384) >> 15;
}

static void Lpc_Covariance(const int *windowed, int *matrix)
{
    int i, j, shift, sum, most;
    int *row, *prev;
    const int *p;
    const int *end;

    shift = 10;
    end = windowed + 260;
    most = 0;
    for (i = 0; i < 15; i++) {
        sum = 0;
        for (p = windowed + 14; p < end; p++)
            sum += (*(p - i) * *p) >> 10;
        if (sum > most)
            most = sum;
    }
    if (most > 0) {
        if (most < 0x200000) {
            while (most < 0x200000 && shift > 0) {
                shift--;
                most *= 2;
            }
        } else {
            while (most > 0x200000 && shift > 0) {
                shift++;
                most >>= 1;
            }
        }
    } else {
        shift = 0;
    }
    for (i = 0; i < 15; i++) {
        sum = 0;
        for (p = windowed + 14; p < end; p++)
            sum += (*(p - i) * *p) >> shift;
        matrix[i * 16] = sum;
    }
    for (i = 1; i < 15; i++)
        matrix[i * 16 + i] = matrix[(i - 1) * 16 + i - 1] + ((windowed[14 - i] * windowed[14 - i]) >> shift) -
                             ((windowed[260 - i] * windowed[260 - i]) >> shift);
    for (i = 2; i < 15; i++) {
        row = matrix + i * 16;
        prev = row - 16;
        for (j = 1; j < i; j++)
            row[j] = prev[j - 1] + ((windowed[14 - i] * windowed[14 - j]) >> shift) -
                     ((windowed[260 - i] * windowed[260 - j]) >> shift);
    }
}

static void Lpc_Taper(int *matrix)
{
    int i, j;
    int *row;
    const short *w;
    long long product;
    long long scale;

    w = taper;
    scale = w[0];
    product = (long long)matrix[0] * scale;
    matrix[0] = product >> 15;
    for (i = 1; i < 15; i++) {
        row = matrix + i * 16;
        product = (long long)row[0] * (long long)w[i];
        row[0] = product >> 15;
        product = (long long)row[i] * scale;
        row[i] = product >> 15;
    }
    for (i = 2; i < 15; i++) {
        row = matrix + i * 16;
        for (j = 1; j < i; j++) {
            product = (long long)row[j] * (long long)w[i - j];
            row[j] = product >> 15;
        }
    }
}

static void Lpc_Reflect(const int *windowed, int *reflection, int *unstable, int *matrix, int *forward, int *backward,
                        int *cross)
{
    int stage;
    int i, j, last, value, direct, across;
    int numerator, denominator;
    long long square, factor;
    int *f, *b, *c;

    *unstable = 0;
    for (i = 0; i < 14; i++)
        reflection[i] = 0;
    for (i = 0; i < 15; i++) {
        for (j = 0; j < 15; j++) {
            forward[i * 15 + j] = 0;
            backward[i * 15 + j] = 0;
            cross[i * 15 + j] = 0;
        }
    }
    Lpc_Covariance(windowed, matrix);
    Lpc_Taper(matrix);
    if ((matrix[0] + matrix[14 * 17]) >> 9 > 1) {
        for (i = 0; i < 14; i++) {
            f = forward + i * 15;
            c = cross + i * 15;
            b = backward + i * 15;
            f[i] = matrix[i * 16 + i];
            c[i] = matrix[(i + 1) * 16 + i];
            b[i] = matrix[(i + 1) * 16 + i + 1];
            for (j = i + 1; j < 14; j++) {
                f[j] = ((int (*)[16])matrix)[j][i];
                cross[j * 15 + i] = ((int (*)[16])matrix)[j][i + 1];
                c[j] = ((int (*)[16])matrix)[j + 1][i];
                b[j] = ((int (*)[16])matrix)[j + 1][i + 1];
            }
        }
        for (stage = 1; stage < 15; stage++) {
            last = 14 - stage;
            numerator = cross[0] + cross[last * 16];
            denominator = forward[0] + backward[0] + forward[last * 16] + backward[last * 16];
            if (denominator == 0)
                denominator = 1;
            value = -(int)(((long long)numerator << 16) / denominator);
            reflection[stage - 1] = value;
            if (abs(value) > 32767) {
                reflection[stage - 1] = 0;
                *unstable = stage;
                break;
            }
            if (stage != 14) {
                square = value * value;
                for (i = 0; i <= 14 - stage; i++) {
                    b = backward + i * 15;
                    c = cross + i * 15;
                    f = forward + i * 15;
                    for (j = i; j <= 14 - stage; j++) {
                        factor = reflection[stage - 1];
                        direct = (factor * (b[j] + f[j]) + 0x4000) >> 15;
                        across = (factor * (c[j] + cross[j * 15 + i]) + 0x4000) >> 15;
                        if (i > 0) {
                            cross[j * 15 + i - 1] = cross[j * 15 + i] + direct + ((square * c[j] + 0x20000000) >> 30);
                            if (j > 0)
                                backward[(i - 1) * 15 + j - 1] = b[j] + across + ((square * f[j] + 0x20000000) >> 30);
                        }
                        if (j > 0)
                            c[j - 1] = c[j] + direct + ((square * cross[j * 15 + i] + 0x20000000) >> 30);
                        f[j] = f[j] + across + ((square * b[j] + 0x20000000) >> 30);
                    }
                }
            }
        }
    }
}

static void Lpc_FromReflection(const int *reflection, int *lpc)
{
    int i, j, k, low, high;

    lpc[0] = 4097;
    for (i = 1; i < 15; i++) {
        k = reflection[i - 1] >> 3;
        lpc[i] = k;
        for (j = 0; j < i >> 1; j++) {
            low = lpc[j + 1];
            high = lpc[i - 1 - j];
            lpc[j + 1] = low + ((high * k + 2048) >> 12);
            lpc[i - 1 - j] = high + ((low * k + 2048) >> 12);
        }
    }
}

void Lpc_Analyse(const short *speech, int *reflection, int *lpc, int *unstable, int *windowed, int *matrix, int *forward,
                 int *backward, int *cross)
{
    Lpc_Window(speech, windowed);
    Lpc_Reflect(windowed, reflection, unstable, matrix, forward, backward, cross);
    Lpc_FromReflection(reflection, lpc);
}
