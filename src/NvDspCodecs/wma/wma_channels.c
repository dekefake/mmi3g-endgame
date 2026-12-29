#include "wma_decoder.h"

int wma_dequantize_v1();
int wma_dequantize();
void wma_butterfly(int count, int *left, int *right);
void wma_pack_stereo(int **samples, int start, int count);
void wma_pack_mono(int **samples, int start, int count);

void wma_resample_channel(WmaCore *core, WmaChannel *channel)
{
    int ratio;
    int i;
    int j;
    int count;
    int previous = core->subframe_sizes[core->unknown_28 - 1];
    int size = core->subframe_sizes[core->unknown_28];
    int *samples = channel->samples;

    if (previous > size) {
        ratio = previous / size;
        for (i = 0; i < core->unknown_3c; i++) {
            samples[i] = samples[i * ratio];
        }
    } else if (previous < size) {
        ratio = size / previous;
        count = core->unknown_3c / ratio;
        for (i = count - 1; i >= 0; i--) {
            for (j = 0; j < ratio; j++) {
                samples[i * ratio + j] = samples[i];
            }
        }
    }
}

int wma_select_dequantizer(WmaCore *core)
{
    if (core->version == 1) {
        if (core->coefficient_mode) {
            core->dequantize = wma_dequantize_v1;
        } else {
            core->dequantize = 0;
        }
    } else {
        core->dequantize = wma_dequantize;
    }
    return 0;
}

void wma_next_offset(WmaCore *core, int *offset)
{
    short end;
    short start;
    int next;
    short previous;

    previous = core->subframe_sizes[core->subframe - 1];
    wma_right_overlap(core, previous, core->subframe_sizes[core->subframe], previous, &start, &end);
    next = start + core->frame_size;
    next -= previous * 3 / 2;
    next += core->frame_size / 2;
    *offset = (next < 32767 ? next : 32767) - core->start;
}

int wma_pack_samples(WmaCore *core, int start, int count, int **samples)
{
    if (core->channel_count == 2) {
        wma_pack_stereo(samples, start, count);
    } else {
        wma_pack_mono(samples, start, count);
    }
    return 0;
}

void wma_left_overlap(WmaCore *core, int previous, int size, short *start, short *end)
{
    if (size > previous) {
        *start = (size - previous) / 2;
        *end = (size + previous) / 2;
    } else {
        *start = 0;
        *end = size;
    }
}

void wma_right_overlap(WmaCore *core, int size, int next, int offset, short *start, short *end)
{
    if (size <= next) {
        *start = offset;
        *end = offset * 2;
    } else {
        *start = offset + (size - next) / 2;
        *end = offset + (size + next) / 2;
    }
}

int wma_set_window_step(WmaCore *core)
{
    int size = core->current_size;
    const int *step;

    if (core->previous_size < size) {
        size = core->previous_size;
    }
    if (size > 2048 || size < 64) {
        return WMA_BROKEN_FRAME;
    }
    step = (const int *)core->tables->window_steps[size >> 7];
    core->window_step[0] = step[0] >> 1;
    core->window_step[1] = step[1] >> 1;
    core->window_step[2] = -(step[0] >> 1);
    core->window_step[3] = step[1] >> 1;
    core->window_step[4] = step[8];
    return 0;
}

void wma_set_escape_bits(WmaCore *core, int bits)
{
    if (bits < 5) {
        core->escape_bits = 13;
    } else if (bits < 15) {
        core->escape_bits = 13;
    } else if (bits < 32) {
        core->escape_bits = 12;
    } else if (bits < 40) {
        core->escape_bits = 11;
    } else if (bits < 45) {
        core->escape_bits = 10;
    } else {
        core->escape_bits = 9;
    }
    core->escape_mask = (1 << core->escape_bits) - 1;
}

int wma_undo_mid_side(WmaCore *core)
{
    int silent = 1;
    int *left;
    int *right;
    int i;

    for (i = 0; i < core->channel_count; i++) {
        silent &= core->channels[i].coded == 0;
    }
    if (core->mid_side && !silent) {
        left = core->channels[0].unknown_30;
        right = core->channels[1].unknown_30;
        for (i = 0; i < core->channel_count; i++) {
            core->channels[i].coded = 1;
        }
        wma_butterfly(core->unknown_3c, left, right);
    }
    return 0;
}
