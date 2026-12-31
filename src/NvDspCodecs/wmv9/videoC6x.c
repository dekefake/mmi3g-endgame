extern cregister volatile unsigned CSR;

int reduce_range(unsigned char *from, unsigned char *to, int size)
{
    int i;

#pragma MUST_ITERATE(8, , 4)
    for (i = 0; i < size; i++)
        to[i] = ((from[i] - 128) >> 1) + 128;
    return 0;
}

int copy_doubles(double *to, double *from, int size)
{
    int count = size >> 3;
    unsigned status;

    if (count) {
        status = CSR;
        CSR = status & ~1;
        do {
            *to++ = *from++;
        } while (--count);
        CSR = status;
    }
    return 0;
}

int copy_rows(char *to, char *from, int width, int rows, int stride)
{
    while (rows--) {
        copy_doubles((double *)to, (double *)from, width);
        from += width;
        to += stride;
    }
    return 0;
}
