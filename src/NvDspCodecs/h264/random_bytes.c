#include <stdlib.h>

void h264bp_random_bytes(unsigned char *out, int count)
{
    for (; count > 0; count--)
        *out++ = rand();
}
