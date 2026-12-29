#line 1 "most_frames.c"
#include <string.h>
#include "dtcp.h"

#define MOST_FRAME 32

void most_split_stereo(unsigned short *frames, short *samples, unsigned char *high, unsigned char *low, int stride)
{
    int i;

    for (i = 0; i < 8; i++) {
        high[i] = frames[1] >> 8;
        low[i] = frames[1];
        samples[0] = frames[0];
        samples[1] = frames[2];
        samples += 2;
        frames += stride;
    }
}

void most_split_surround(unsigned short *frames, short *samples, unsigned char *high, unsigned char *low, int stride)
{
    int i;

    for (i = 0; i < 8; i++) {
        high[i] = frames[1] >> 8;
        low[i] = frames[1];
        samples[0] = frames[0];
        samples[1] = frames[3];
        samples[2] = frames[2];
        samples[3] = frames[5];
        samples[4] = frames[4];
        samples[5] = frames[6];
        samples += 6;
        frames += stride;
    }
}

void *most_copy_stereo(void *to, unsigned char *frames, unsigned offset, unsigned count)
{
    unsigned at = offset / 6 * MOST_FRAME + offset % 6 + 14;
    unsigned skew = at & (MOST_FRAME - 1);
    unsigned room = 6 - skew;
    unsigned char *from = frames + at;
    unsigned char *out = to;
    unsigned i;

    if (room < 6) {
        memcpy(out, from, count > room ? room : count);
        if (room > count)
            return to;
        count -= room;
        out += room;
        from = from - skew + MOST_FRAME;
    }
    for (i = 0; i < count; i += 6) {
        memcpy(out, from, count - i < 6 ? count - i : 6);
        from += MOST_FRAME;
        out += 6;
    }
    return to;
}

unsigned char most_stereo_byte(unsigned char *frames, unsigned index)
{
    return frames[index / 6 * MOST_FRAME + index % 6 + 14];
}

void *most_copy_surround(void *to, unsigned char *frames, unsigned offset, unsigned count)
{
    unsigned at = offset / 14 * MOST_FRAME + offset % 14;
    unsigned skew = at & (MOST_FRAME - 1);
    unsigned room = 14 - skew;
    unsigned char *from = frames + at;
    unsigned char *out = to;
    unsigned i;

    if (room < 14) {
        memcpy(out, from, count > room ? room : count);
        if (room > count)
            return to;
        count -= room;
        out += room;
        from = from - skew + MOST_FRAME;
    }
    for (i = 0; i < count; i += 14) {
        memcpy(out, from, count - i < 14 ? count - i : 14);
        from += MOST_FRAME;
        out += 14;
    }
    return to;
}

unsigned char most_surround_byte(unsigned char *frames, unsigned index)
{
    return frames[index % 14 + index / 14 * MOST_FRAME];
}

int most_pack_frames(MostOutput *output)
{
    int i;
    unsigned j = 0;
    short header;
    short *frames = output->frames;

    for (i = 0; i < 512; i++) {
        header = output->surround_high[i & 7] << 8 | output->surround_low[i & 7];
        frames[0] = output->surround[j];
        frames[1] = header;
        frames[2] = output->surround[j + 2];
        frames[3] = output->surround[j + 1];
        frames[4] = output->surround[j + 4];
        frames[5] = output->surround[j + 3];
        frames[7] = output->surround[j + 5];
        frames[8] = output->stereo_1_high[i & 7] << 8 | output->stereo_1_low[i & 7];
        frames[10] = *output->stereo_1++;
        frames[11] = *output->stereo_1++;
        frames[12] = output->stereo_2_high[i & 7] << 8 | output->stereo_2_low[i & 7];
        frames[14] = *output->stereo_2++;
        frames[15] = *output->stereo_2++;
        j += 6;
        frames += 16;
    }
    return 0;
}
