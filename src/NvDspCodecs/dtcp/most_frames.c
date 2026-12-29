#line 1 "most_frames.c"
#include <string.h>
#include "dtcp.h"

#define MOST_FRAME 32

typedef struct {
    unsigned size;
    unsigned char data[116];
} Pending;

typedef struct {
    unsigned char unknown_0;
    unsigned char channels;
} Format;

static Pending pending[2];
extern int dtcp_process(unsigned pin, DtcpBlock *data, unsigned char *header, unsigned char *low);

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

int most_unpack_frames(Format *format, unsigned char *frames, short *samples, int mode, int encrypted) {
    unsigned char high[8];
    unsigned char low[8];
    unsigned offset = 0;
    unsigned remaining;
    int result = 1;
    unsigned i;
    switch (mode) {
    case 2:
        result = 0;
        if (encrypted) {
            remaining = 3072;
            while (pending[1].size > 3) {
                most_copy_stereo(pending[1].data + pending[1].size, frames, 0, 49 - pending[1].size);
                if (pending[1].data[3] == 60 && pending[1].data[9] == 178) {
                    most_split_stereo((unsigned short *)pending[0].data, samples, high, low, 3);
                    if (dtcp_object.stream_labels[1][2])
                        dtcp_process(5, (DtcpBlock *)samples, high, low);
                    frames += 112 - pending[1].size;
                    remaining -= 112 - pending[1].size;
                    samples += 16;
                    pending[1].size = 0;
                } else {
                    unsigned char *from;
                    from = pending[1].data + 1;
                    pending[1].size--;
                    while (from[3] != 60 && pending[1].size > 3) {
                        from++;
                        pending[1].size--;
                    }
                    if (pending[1].size > 3) {
                        memcpy(pending[1].data, from, pending[1].size);
                        most_copy_stereo(pending[1].data, frames, 0, 49 - pending[1].size);
                    }
                }
            }
            do {
                if (most_stereo_byte(frames, offset + 3) == 60 && most_stereo_byte(frames, offset + 9) == 178 &&
                    remaining >= 15) {
                    most_copy_stereo(pending[1].data, frames, offset, 48);
                    most_split_stereo((unsigned short *)pending[1].data, samples, high, low, 3);
                    if (dtcp_object.stream_labels[1][2])
                        dtcp_process(5, (DtcpBlock *)samples, high, low);
                    offset += 48;
                    samples += 16;
                    remaining -= 48;
                } else if (remaining >= 6) {
                    remaining--;
                    offset++;
                }
            } while (remaining > 48);

            if (remaining) {
                while (most_surround_byte(frames, offset + 3) != 60) {
                    if (remaining <= 3)
                        break;
                    remaining--;
                    offset++;
                }
                if (remaining > 3) {
                    most_copy_stereo(pending[1].data, frames, offset, remaining);
                    pending[1].size = remaining;
                }
            }
        } else {
            for (i = 0; i < 512; i++) {
                short left = ((short *)frames)[i * 16 + 9];
                short right = ((short *)frames)[i * 16 + 8];
                samples[0] = left;
                samples[1] = right;
                samples += 2;
            }
            format->channels = 5;
        }
        break;
    case 1:
        result = 0;
        if (encrypted) {
            remaining = 7168;
            while (pending[0].size > 3) {
                most_copy_surround(pending[0].data + pending[0].size, frames, 0, 113 - pending[0].size);
                if (pending[0].data[3] == 60 && pending[0].data[17] == 178) {
                    most_split_surround((unsigned short *)pending[0].data, samples, high, low, 7);
                    if (dtcp_object.stream_labels[1][1])
                        dtcp_process(4, (DtcpBlock *)samples, high, low);
                    frames += 112 - pending[0].size;
                    remaining -= 112 - pending[0].size;
                    samples += 48;
                    pending[0].size = 0;
                } else {
                    unsigned char *from;
                    from = pending[0].data + 1;
                    pending[0].size--;
                    while ((from[3] != 60) & (pending[0].size > 3)) {
                        from++;
                        pending[0].size--;
                    }
                    if (pending[0].size > 3) {
                        memcpy(pending[0].data, from, pending[0].size);
                        most_copy_surround(pending[0].data, frames, 0, 113 - pending[0].size);
                    }
                }
            }
            do {
                if (most_surround_byte(frames, offset + 3) == 60 && most_surround_byte(frames, offset + 17) == 178 &&
                    remaining >= 14) {
                    most_copy_surround(pending[0].data, frames, offset, 112);
                    most_split_surround((unsigned short *)pending[0].data, samples, high, low, 7);
                    if (dtcp_object.stream_labels[1][1])
                        dtcp_process(4, (DtcpBlock *)samples, high, low);
                    offset += 112;
                    samples += 48;
                    remaining -= 112;
                } else if (remaining >= 14) {
                    remaining--;
                    offset++;
                }
            } while (remaining > 112);
            pending[0].size = remaining;
            if (remaining) {
                while (most_surround_byte(frames, offset + 3) != 60) {
                    if (remaining <= 3)
                        break;
                    remaining--;
                    offset++;
                }
                if (remaining > 3) {
                    most_copy_surround(pending[0].data, frames, offset, remaining);
                    pending[0].size = remaining;
                }
            }
        } else {
            for (i = 0; i < 512; i++) {
                samples[0] = ((short *)frames)[i * 32];
                samples[1] = ((short *)frames)[i * 32 + 3];
                samples[2] = ((short *)frames)[i * 32 + 2];
                samples[3] = ((short *)frames)[i * 32 + 5];
                samples[4] = ((short *)frames)[i * 32 + 4];
                samples[5] = ((short *)frames)[i * 32 + 7];
                samples += 6;
            }
            format->channels = 12;
        }
        break;
    case 3: {
        result = 0;
        for (i = 0; i < 512; i++) {
            short left = ((short *)frames)[i * 16 + 11];
            short right = ((short *)frames)[i * 16 + 10];
            samples[0] = left;
            samples[1] = right;
            samples += 2;
        }
        format->channels = 5;
        break;
    }
    }
    return result;
}
