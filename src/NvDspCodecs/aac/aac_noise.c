/*
 * AAC perceptual noise substitution
 *
 * Copyright (C) 2018 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ixheaacd_pns_js_thumb.c of libxaac (https://github.com/ittiam-systems/libxaac), changed for the DM642 image.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at:
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The license is in the file LICENSE next to this one.
 */

#line 1

#include "aac_basic_ops.h"
#include "aac_channel.h"

#define NOISE_OFFSET 90
#define NOISE_FIRST_BITS 9
#define NOISE_FIRST_OFFSET 256

int aac_sqrt(unsigned value, int bits);

void aac_noise_generate(int gain, int shift, int *spectrum, int start, int stop, short *seed)
{
    int i;
    int value;
    int energy = 0;
    int even;
    short norm;
    short random;

    if (start < stop) {
        random = *seed;
        for (i = start; i < stop; i++) {
            random = random * 1321 + 14975;
            value = _sshl(random, 13);
            spectrum[i] = value;
            energy = _sadd(energy, mul32_q31(value, value));
        }
        *seed = random;
    }
    norm = _norm(energy);
    even = norm & ~1;
    if (norm) {
        energy = _sshvl(energy, even);
        shift -= even >> 1;
    }
    energy = aac_sqrt(energy, 32);
    gain = div32_pos_norm(gain, energy);
    for (i = start; i < stop; i++) {
        spectrum[i] = _sshvr(mul32_q31(spectrum[i], gain), shift);
    }
}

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
