#define FRAME_SIZE_FLAGS 6
#define FRAME_SIZE_DOUBLE 2
#define FRAME_SIZE_HALF 4
#define FRAME_SIZE_QUARTER 6

int wmapro_frame_size(int sample_rate, int half_transform, int version, unsigned flags)
{
    int samples;
    unsigned short mode;

    if ((half_transform == 0 && version < 3) || version > 3)
        return 0;
    if (sample_rate <= 16000)
        samples = 512;
    else if (sample_rate <= 22050)
        samples = 1024;
    else if (sample_rate <= 48000)
        samples = 2048;
    else if (sample_rate <= 96000)
        samples = 4096;
    else
        samples = 8192;
    if (version == 3) {
        mode = flags & FRAME_SIZE_FLAGS;
        if (mode == FRAME_SIZE_DOUBLE)
            samples *= 2;
        else if (mode == FRAME_SIZE_HALF)
            samples /= 2;
        else if (mode == FRAME_SIZE_QUARTER)
            samples /= 4;
    }
    return samples;
}

int wmapro_strlen(const char *text)
{
    const char *end = text;

    while (*end)
        end++;
    return end - text;
}

char *wmapro_strcpy(char *destination, const char *source)
{
    char *to = destination;
    const char *from = source;

    while ((*to++ = *from++) != 0)
        ;
    return destination;
}

int wmapro_strcmp(const char *a, const char *b)
{
    while (*a && *a == *b) {
        a++;
        b++;
    }
    if (*(unsigned char *)a < *(unsigned char *)b)
        return -1;
    return *(unsigned char *)a > *(unsigned char *)b;
}

int wmapro_isdigit(int c)
{
    return c >= '0' && c <= '9';
}

int wmapro_atoi(const char *text)
{
    int negative = 0;
    int value = 0;

    if (*text == '-') {
        negative = 1;
        text++;
    }
    while (*text >= '0' && *text <= '9') {
        value = value * 10 + *text - '0';
        text++;
    }
    return negative ? -value : value;
}
