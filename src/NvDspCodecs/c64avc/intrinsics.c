long long _mpy2ll(int a, int b)
{
    int low = (short)a * (short)b;
    int high = (short)(a >> 16) * (short)(b >> 16);

    return ((long long)high << 32) | (unsigned)low;
}

unsigned _hill(long long v)
{
    return (unsigned)(v >> 32);
}

unsigned _loll(long long v)
{
    return (unsigned)v;
}
