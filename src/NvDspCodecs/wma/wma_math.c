char *wma_align(char *base, int size, int alignment)
{
    char *aligned = (char *)((int)(base + alignment) & -1 << 30 - _norm(alignment));

    if (alignment < 4) {
        return 0;
    }
    aligned[-1] = aligned - base;
    return aligned;
}

unsigned wma_shift_right(unsigned value, int shift)
{
    return value >> shift;
}

int wma_saturate(int value)
{
    if (value >= 32768) {
        return 32767;
    }
    if (value < -32768) {
        return -32768;
    }
    return (short)value;
}
