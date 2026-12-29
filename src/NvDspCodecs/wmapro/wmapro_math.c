int wmapro_bit_length(int value)
{
    int shift = 0;

    while ((value >> shift) > 1)
        shift++;

    return shift + 1;
}
