#include "h264_slice.h"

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
