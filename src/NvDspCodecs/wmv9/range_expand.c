#define EACH_BYTE_128 0x80808080
#define EACH_BYTE_2 0x02020202
#define EACH_HALF_128 0x800080

int expand_range(double *from, double *to, unsigned size)
{
    int count;
    double pixels;
    unsigned high, low;

    count = size >> 3;
    do {
        pixels = *from++;
        low = _sub4(_lo(pixels), EACH_BYTE_128);
        high = _sub4(_hi(pixels), EACH_BYTE_128);
        *to++ = _itod(_spacku4(_add2(_hi(_mpysu4(high, EACH_BYTE_2)), EACH_HALF_128),
                               _add2(_lo(_mpysu4(high, EACH_BYTE_2)), EACH_HALF_128)),
                      _spacku4(_add2(_hi(_mpysu4(low, EACH_BYTE_2)), EACH_HALF_128),
                               _add2(_lo(_mpysu4(low, EACH_BYTE_2)), EACH_HALF_128)));
    } while (--count);
    return 0;
}
