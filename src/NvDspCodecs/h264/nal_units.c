#include "h264_bitstream.h"

void H264(strip_trailing_bits)(Bitstream *bits)
{
    unsigned size = bits->size;
    signed char bytes = size >> 3 & 3;
    unsigned word;
    unsigned char last;
    signed char zeros = 0;

    if (bytes) {
        word = bits->data[size >> 5];
        last = word << (bytes * 8 - 8) >> 24;
    } else {
        word = bits->data[(size >> 5) - 1];
        last = word;
    }
    if (!(last & 1)) {
        do {
            zeros++;
        } while (!(last >> zeros & 1) && zeros < 8);
    }
    bits->size = size - zeros - 1;
}

int H264(next_nal_unit)(const unsigned char *data, unsigned start, unsigned size, unsigned *offset)
{
    unsigned position = start;
    int zeros = 0;
    int length = 0;

    while (position < size) {
        if (data[position] == 0) {
            zeros++;
        } else if (data[position] == 1 & zeros >= 2) {
            position++;
            break;
        } else {
            zeros = 0;
        }
        position++;
    }
    *offset = position;
    zeros = 0;
    while (position < size) {
        if (data[position] == 0) {
            zeros++;
        } else if (data[position] == 1 & zeros >= 2) {
            position++;
            length = position - zeros - *offset - 1;
            break;
        } else {
            zeros = 0;
        }
        position++;
        length = position - zeros - *offset;
    }
    return length;
}

int H264(nal_unit_length)(const unsigned char *data, unsigned start, unsigned size, unsigned *offset)
{
    int length = H264(next_nal_unit)(data, start, size, offset);

    return length == -1 ? 0 : length;
}
