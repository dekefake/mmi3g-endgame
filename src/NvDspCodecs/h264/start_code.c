#include "h264_slice.h"

#ifndef H264_MAIN
void h264bp_trim_trailing_zeros(NalBuffer *nal)
{
    int size = nal->length;
    const unsigned char *data = (const unsigned char *)nal->data;
    unsigned word = (size - 1) >> 2 << 2;
    unsigned char byte = word - size + 4;

    while (data[word + byte] == 0) {
        nal->length--;
        byte++;
        if (byte == 4) {
            byte = 0;
            word--;
        }
    }
}
#endif

int H264(find_start_code)(const unsigned char *data, unsigned size, int *start, int *length)
{
    unsigned i = 0;
    int zeros = 0;

    *start = -1;
    *length = 0;
    while (i < size) {
        if (data[i] == 0) {
            zeros++;
        } else if ((data[i] == 1) & (zeros >= 2)) {
            *length = zeros + 1;
            *start = i - zeros;
            i++;
            return i;
        } else {
            zeros = 0;
        }
        i++;
    }
    return i;
}
