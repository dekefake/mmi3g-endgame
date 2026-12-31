#include "aac_channel.h"

void aac_pulse_read(AacBitBuffer *buffer, AacPulse *pulse)
{
    int i;

    pulse->present = aac_get_bits(buffer, 1);
    if (pulse->present) {
        pulse->last = aac_get_bits(buffer, 2);
        pulse->start_band = aac_get_bits(buffer, 6);
        for (i = 0; i <= pulse->last; i++) {
            pulse->offsets[i] = aac_get_bits(buffer, 5);
            pulse->amplitudes[i] = aac_get_bits(buffer, 4);
        }
    }
}

void aac_pulse_apply(const AacPulse *pulse, const short *band_offsets, short *coefficients)
{
    int i;
    short line;

    if (pulse->present) {
        line = band_offsets[pulse->start_band];
        for (i = 0; i <= pulse->last; i++) {
            line += pulse->offsets[i];
            if (coefficients[line] > 0) {
                coefficients[line] += pulse->amplitudes[i];
            } else {
                coefficients[line] -= pulse->amplitudes[i];
            }
        }
    }
}
