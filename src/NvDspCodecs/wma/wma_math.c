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
