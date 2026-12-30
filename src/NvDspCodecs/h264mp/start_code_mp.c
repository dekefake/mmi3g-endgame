#define H264_MAIN
#include "../h264/h264_codec.h"

void h264mp_trim_trailing_zeros(NalBuffer *nal)
{
    int size = nal->length;
    const unsigned char *data = (const unsigned char *)nal->data;
    int word = (size - 1) & ~3;
    signed char count = size - word;

    while (1) {
        const unsigned char *p = data + word + 4 - count;

        do {
            if (*p != 0)
                return;
            size--;
            nal->length = size;
            p++;
            count--;
        } while (count);
        word -= 4;
        count = 4;
    }
}

#include "../h264/start_code.c"
