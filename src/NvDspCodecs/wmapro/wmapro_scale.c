void wmapro_divide_rounded(int *values, int count, int divisor)
{
    int i;

    for (i = 0; i < count; i++) {
        if (values[i] >= 0)
            values[i] = (values[i] + (divisor >> 1)) / divisor;
        else
            values[i] = (values[i] - (divisor >> 1)) / divisor;
    }
}

void wmapro_multiply(int *values, int count, short factor)
{
    int i;

    for (i = 0; i < count; i++)
        values[i] *= factor;
}
