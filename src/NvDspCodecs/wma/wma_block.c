void wma_butterfly(int count, int *left, int *right)
{
    int i;

    _nassert((int)left % 8 == 0);
    _nassert((int)right % 8 == 0);
#pragma MUST_ITERATE(16, , 4)
#pragma UNROLL(4)
    for (i = 0; i < count; i++) {
        int a = left[i];
        int b = right[i];

        left[i] = a + b;
        right[i] = a - b;
    }
}

unsigned wma_maximum(unsigned *values, int count)
{
    unsigned maximum = 0;
    int i;

    for (i = 0; i < count; i++) {
        if (maximum < values[i]) {
            maximum = values[i];
        }
    }
    return maximum;
}

int wma_normalise_block(int *values, int count)
{
    int bits = 0;
    int i;
    short shift;

    for (i = 0; i < count; i++) {
        bits |= _abs(values[i]);
    }
    shift = _norm(bits);
    for (i = 0; i < count; i++) {
        values[i] <<= shift;
    }
    return shift;
}
