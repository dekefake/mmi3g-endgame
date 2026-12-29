#include "aac_basic_ops.h"
#include "aac_channel.h"

int aac_read_scale_factor(AacBitBuffer *buffer, const void *codebook, const void *tables);

#define NOISE_OFFSET 90
#define NOISE_FIRST_BITS 9
#define NOISE_FIRST_OFFSET 256

void aac_noise_set_correlated(AacChannel *channel, short group, short band)
{
    AacNoise *noise = &channel->noise;
    short index = add16(shl16(group, 4), band);

    noise->correlated[shr16(index, 3)] |= shl16(1, index & 7);
}

void aac_noise_read(AacChannel *channel, AacBitBuffer *buffer, const void *codebook, short global_gain, short band,
                    short group, const void *tables)
{
    AacNoise *noise = &channel->noise;
    int index = group * 16 + band;
    int delta;

    if (!noise->active) {
        noise->active = 1;
        noise->energy = global_gain - NOISE_OFFSET;
        delta = aac_get_bits(buffer, NOISE_FIRST_BITS) - NOISE_FIRST_OFFSET;
    } else {
        delta = aac_read_scale_factor(buffer, codebook, tables);
    }
    noise->energy = add16(noise->energy, delta);
    channel->scale_factors[index] = noise->energy;
    noise->used[index >> 3] |= 1 << (index & 7);
}

short aac_noise_is_used(const AacChannel *channel, short group, short band)
{
    const AacNoise *noise = &channel->noise;
    short index = add16(shl16(group, 4), band);

    return shr16(noise->used[shr16(index, 3)], index & 7) & 1;
}

short aac_noise_is_correlated(const AacChannel *channel, short group, short band)
{
    const AacNoise *noise = &channel->noise;
    short index = add16(shl16(group, 4), band);

    return shr16(noise->correlated[shr16(index, 3)], index & 7) & 1;
}

void aac_noise_reset(AacChannel *channel)
{
    AacNoise *noise = &channel->noise;
    int i;

    for (i = 0; i < 16; i++) {
        noise->used[i] = 0;
    }
    noise->active = 0;
    noise->energy = 0;
}

void aac_noise_reset_correlated(AacChannel *channel)
{
    AacNoise *noise = &channel->noise;
    int i;

    for (i = 0; i < 16; i++) {
        noise->correlated[i] = 0;
    }
}
