#include "aac_basic_ops.h"
#include "aac_channel.h"

#define NOISE_OFFSET 90
#define NOISE_FIRST_BITS 9
#define NOISE_FIRST_OFFSET 256

void aac_noise_set_correlated(AacChannel *channel, short group, short band)
{
    AacNoiseCorrelation *correlation = channel->correlation;
    short index = add16(shl16(group, 4), band);

    correlation->correlated[shr16(index, 3)] |= shl16(1, index & 7);
}

void aac_noise_read(AacChannel *channel, AacBitBuffer *buffer, const AacCodebookInfo *codebook, int global_gain, int band,
                    int group, const AacTables *tables)
{
    short value;
    int delta;
    int index = band + group * 16;
    AacNoise *noise = &channel->noise;

    if (noise->active == 0) {
        value = aac_get_bits(buffer, NOISE_FIRST_BITS) - NOISE_FIRST_OFFSET;
        delta = value;
        noise->energy = global_gain - NOISE_OFFSET;
        noise->active = 1;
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
    const AacNoiseCorrelation *correlation = channel->correlation;
    short index = add16(shl16(group, 4), band);

    return shr16(correlation->correlated[shr16(index, 3)], index & 7) & 1;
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
    AacNoiseCorrelation *correlation = channel->correlation;
    int i;

    for (i = 0; i < 16; i++) {
        correlation->correlated[i] = 0;
    }
}
