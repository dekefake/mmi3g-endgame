/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Pulse_Search(const int *target, const int *impulse, int *code, short *index, unsigned short *pulses,
                  signed char *signs, int *match, short *matrix) __asm__("FUN_08117218");

static void Pulse_Correlate(const int *impulse, short (*matrix)[34])
{
    const int *end;
    const int *p;
    int lag, row, column, sum;
    short value;

    end = impulse + 30;
    for (lag = 0; lag < 30; lag++) {
        sum = 0;
        p = impulse;
        column = 29;
        row = 29 - lag;
        while (p < end) {
            sum += p[lag] * *p;
            p++;
            value = (sum + 16384) >> 15;
            matrix[row][column] = value;
            matrix[column][row] = value;
            row--;
            column--;
        }
        end--;
    }
}

static void Pulse_Match(const int *target, const int *impulse, int *match)
{
    const int *end = target + 30;
    const int *p;
    const int *h;
    int sum;

    while (target < end) {
        sum = 0;
        p = target++;
        h = impulse;
        while (p < end)
            sum += *p++ * *h++;
        *match++ = sum >> 9;
    }
    end = match + 4;
    while (match < end)
        *match++ = 0;
}

static inline short Pulse_Push(unsigned int bits, int sign)
{
    return bits << 1 | (sign & 1);
}

static void Pulse_Place(int *match, short *matrix, short *index, int *code, unsigned short *pulses,
                        signed char *signs)
{
    int matchA, matchB, matchC, matchD, energyA, energyB, energyC, energyD, threshold, best;
    unsigned int bestA, bestB, bestC, bestD, a, b, c, d;
    int step;
    short *row;
    short *other;
    int i, j, most, limit;
    int *p;
    signed char *s;
    int bits, sign, own;
    unsigned short count;

    p = match;
    for (s = signs; p < match + 30; p++, s++) {
        if (*p > 0) {
            *s = 1;
        } else {
            *s = -1;
            *p = -*p;
        }
    }
    step = 34;
    for (i = 0, row = matrix; i < 29; i++, row += 34) {
        own = signs[i];
        j = i + 1;
        other = matrix + j * 34;
        for (; j < 30; j++) {
            other[i] = row[j] = row[j] * own * signs[j];
            other += step;
        }
        row[i] >>= 1;
    }
    matrix[29 * 34 + 29] >>= 1;
    threshold = 0;
    for (j = 0; j < 3; j++) {
        most = 0;
        for (i = j; i < 32; i += 4) {
            if (match[i] > most)
                most = match[i];
        }
        threshold += most;
    }
    threshold = threshold * 4 / 10;
    bestA = 0;
    bestB = 1;
    bestC = 2;
    bestD = 3;
    best = 0;
    step = 4 * 34;
    for (a = 0; a < 32; a += 4) {
        matchA = match[a];
        energyA = matrix[a * 35];
        for (b = 1; b < 32; b += 4) {
            matchB = matchA + match[b];
            energyB = matrix[b * 35] + energyA + matrix[b * 34 + a];
            for (c = 2; c < 32; c += 4) {
                matchC = matchB + match[c];
                if (matchC > threshold) {
                    row = matrix + c * 34;
                    energyC = row[c] + energyB + row[a] + row[b];
                    row = matrix + 3 * 34;
                    for (d = 3; d < 32; d += 4) {
                        matchD = matchC + match[d];
                        energyD = row[b] + energyC + row[a] + row[c] + row[d];
                        matchD >>= 3;
                        energyD >>= 2;
                        if (matchD > 32767)
                            matchD = 32767;
                        matchD *= matchD;
                        if (energyD != 0 && matchD >= energyD * best) {
                            best = matchD / energyD;
                            bestA = a;
                            bestB = b;
                            bestC = c;
                            bestD = d;
                        }
                        row += step;
                    }
                }
            }
        }
    }
    for (i = 0; i < 30; i++)
        code[i] = 0;
    bits = (((((bestA >> 2) << 3 | bestB >> 2) << 3) | bestC >> 2) << 3) | bestD >> 2;
    count = 0;
    if (bestA < 30) {
        code[bestA] = signs[bestA];
        count = 1;
        sign = (signs[bestA] + 1) >> 1;
    } else {
        sign = 1;
    }
    bits = bits << 1 | (sign & 1);
    if (bestB < 30) {
        code[bestB] = signs[bestB];
        sign = (signs[bestB] + 1) >> 1;
        count++;
    } else {
        sign = 1;
    }
    bits = bits << 1 | (sign & 1);
    if (bestC < 30) {
        code[bestC] = signs[bestC];
        sign = (signs[bestC] + 1) >> 1;
        count++;
    } else {
        sign = 1;
    }
    bits = bits << 1 | (sign & 1);
    if (bestD < 30) {
        code[bestD] = signs[bestD];
        sign = (signs[bestD] + 1) >> 1;
        count++;
    } else {
        sign = 1;
    }
    *index = Pulse_Push(bits, sign);
    *pulses = count;
}

void Pulse_Search(const int *target, const int *impulse, int *code, short *index, unsigned short *pulses,
                  signed char *signs, int *match, short *matrix)
{
    Pulse_Correlate(impulse, (short (*)[34])matrix);
    Pulse_Match(target, impulse, match);
    Pulse_Place(match, matrix, index, code, pulses, signs);
}
