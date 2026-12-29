#include "ac3_xdm.h"

void ac3_clear_channels(const short *present, int *samples[6])
{
    int channel, i;

    for (channel = 0; channel < 6; channel++) {
        if (present[channel] == 0) {
            int *p = samples[channel];

            for (i = 0; i < 256; i++)
                p[i] = 0;
        }
    }
}
