short ac3_align_channels(int *left, int *right, short left_exponent, short right_exponent, short shift)
{
    int i, amount;
    int *p;

    if (left_exponent <= right_exponent) {
        amount = right_exponent - left_exponent + shift;
        for (i = 0, p = right; i < 64; i++, p += 4) {
            p[0] >>= amount;
            p[1] >>= amount;
            p[2] >>= amount;
            p[3] >>= amount;
        }
        for (i = 0; i < 256; i++)
            left[i] >>= shift;
        return left_exponent - shift;
    }
    amount = left_exponent - right_exponent + shift;
    for (i = 0, p = left; i < 64; i++, p += 4) {
        p[0] >>= amount;
        p[1] >>= amount;
        p[2] >>= amount;
        p[3] >>= amount;
    }
    for (i = 0; i < 256; i++)
        right[i] >>= shift;
    return right_exponent - shift;
}
