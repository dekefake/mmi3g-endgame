#include "aac_basic_ops.h"
#include "aac_channel.h"

enum {
    AAC_TNS_KERNEL_ORDER = 12,
    AAC_TNS_COEFFICIENTS = AAC_TNS_MAX_ORDER + 2,
    AAC_TNS_WORK_SIZE = 2 * (AAC_TNS_COEFFICIENTS + 1),
    AAC_TNS_MAX_SHIFT = 31
};

enum { AAC_ERROR_TNS_ORDER = -26618, AAC_ERROR_TNS_LENGTH = -26619 };

static inline int multiply_q31(int a, int b)
{
    return _mpyhir(a, b) + (_mpyhslu(b, a) >> 15);
}

void aac_tns_filter(int *spectrum, int count, int step, int *lpc, int order, int shift)
{
    int state[AAC_TNS_MAX_ORDER + 1];
    int i, k, sum, neg_step;

    neg_step = -step;
    if (order < AAC_TNS_KERNEL_ORDER) {
        for (i = order + 1; i < AAC_TNS_KERNEL_ORDER; i++) {
            lpc[i] = 0;
        }
        lpc[i] = 0;
        order = AAC_TNS_KERNEL_ORDER;
    }
    for (i = 0; i < (count < order ? count : order); i++) {
        sum = *spectrum;
        for (k = i < order ? i : order; k > 0; k--) {
            sum = _ssub(sum, multiply_q31(state[k - 1], lpc[k]));
            state[k] = state[k - 1];
        }
        *spectrum = sum;
        state[0] = _sshl(sum, shift);
        spectrum += step;
    }
    if (order == AAC_TNS_KERNEL_ORDER && count - order > 0) {
        aac_tns_filter_order12(spectrum, count - order, step, lpc, state, shift);
        return;
    }
    for (i = order; i < count; i++) {
        int y = *spectrum;
        sum = 0;
#pragma MUST_ITERATE(12,,2)
#pragma UNROLL(2)
        for (k = order; k > 0; k--) {
            sum = _sadd(sum, multiply_q31(_sshl(spectrum[neg_step * k], shift), lpc[k]));
        }
        *spectrum = _ssub(y, sum);
        spectrum += step;
    }
}

int aac_tns_present(const AacTns *tns)
{
    return tns->present;
}

int aac_tns_read(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables)
{
    const AacIcsInfo *ics;
    int sfb_count;
    AacTns *tns;
    AacTnsFilter *filter;
    int length;
    int window;
    int filter_bits;
    int order;
    int resolution;
    int i;
    int top;
    int length_bits;
    int coefficient_bits;
    int order_bits;
    int k;
    int compress;
    int windows;
    int shift;
    short filters;

    tns = &channel->tns;
    ics = &channel->ics;
    if ((tns->present = aac_get_bits(buffer, 1)) == 0) {
        return 0;
    }
    if (ics->window_sequence != AAC_EIGHT_SHORT) {
        windows = 1;
        filter_bits = 2;
        length_bits = 6;
        order_bits = 5;
    } else {
        windows = AAC_WINDOWS;
        filter_bits = 1;
        length_bits = 4;
        order_bits = 3;
    }
    sfb_count = ics->sfb_count;
    for (window = 0; window < windows; window++) {
        filters = aac_get_bits(buffer, filter_bits);
        tns->filters[window] = filters;
        if (filters) {
            resolution = aac_get_bits(buffer, 1);
            top = sfb_count;
            for (i = 0; i < filters; i++) {
                filter = &tns->filter[window][i];
                length = aac_get_bits(buffer, length_bits);
                filter->start_band = top - length;
                filter->stop_band = top;
                top = filter->start_band;
                if (top < 0) {
                    return AAC_ERROR_TNS_LENGTH;
                }
                order = aac_get_bits(buffer, order_bits);
                filter->order = order;
                if ((short)(order - AAC_TNS_MAX_ORDER) > 0) {
                    return AAC_ERROR_TNS_ORDER;
                }
                if (order) {
                    filter->direction = aac_get_bits(buffer, 1) ? -1 : 1;
                    compress = aac_get_bits(buffer, 1);
                    filter->resolution = resolution;
                    coefficient_bits = resolution + 3 - compress;
                    shift = 32 - coefficient_bits;
                    for (k = 0; k < order; k++) {
                        filter->coefficients[k] = aac_get_bits(buffer, coefficient_bits) << shift >> shift;
                    }
                }
            }
        }
    }
    return 0;
}

void aac_tns_dequantize(const AacTnsFilter *filter, int *output, const AacTables *tables)
{
    int i;
    int order;
    const int *table;

    if (filter->resolution == 0) {
        order = filter->order;
        table = tables->decode->tns_coef_3bit_q31;
        for (i = 0; i < order; i++) {
            *output++ = table[filter->coefficients[i] + 4];
        }
    } else {
        order = filter->order;
        table = tables->decode->tns_coef_4bit_q31;
        for (i = 0; i < order; i++) {
            *output++ = table[filter->coefficients[i] + 8];
        }
    }
}

void aac_tns_parcor_to_lpc(const int *parcor, int *lpc, short *scale, int order)
{
    int i;
    int backward[AAC_TNS_MAX_ORDER + 1];
    int overflow;
    int forward[AAC_TNS_MAX_ORDER + 1];
    int input;
    int value;
    int sum;
    int k;

    *scale = 1;
    do {
        for (i = AAC_TNS_MAX_ORDER; i >= 0; i--) {
            backward[i] = 0;
            forward[i] = 0;
        }
        overflow = 0;
        sum = 0x40000000 >> (*scale - 1);
        for (i = 0; i <= order; i++) {
            input = sum;
            for (k = 0; k < order; k++) {
                forward[k] = sum;
                sum = _sadd(sum, multiply_q31(parcor[k], backward[k]));
                if (_abs(sum) == 0x7fffffff) {
                    overflow = 1;
                }
            }
            for (k = order - 1; k >= 0; k--) {
                value = _sadd(backward[k], multiply_q31(parcor[k], forward[k]));
                backward[k + 1] = value;
                if (_abs(value) == 0x7fffffff) {
                    overflow = 1;
                }
            }
            backward[0] = input;
            lpc[i] = sum;
            sum = 0;
        }
        *scale += overflow == 1;
    } while (overflow);
}

void aac_tns_apply(AacChannel *channel, short bands, const AacTables *tables)
{
    const AacTns *tns = &channel->tns;
    const AacIcsInfo *ics = &channel->ics;
    int *spectrum = channel->spectrum;
    const short *offsets;
    const AacTnsFilter *filter;
    struct {
        short value;
    } shift;
    int work[AAC_TNS_WORK_SIZE];
    int first;
    int last;
    int start;
    int stop;
    int length;
    int window;
    int windows;
    int filters;
    int max_bands;
    int scale;
    short headroom;
    int bits;
    int i;
    int k;
    int *region;
    int position;

    if (tns->present == 0) {
        return;
    }
    windows = aac_windows_per_frame(ics);
    max_bands = aac_tns_max_bands(ics, tables);
    offsets = aac_sfb_offsets(ics, tables);
    for (window = 0; window < windows; window++) {
        filters = tns->filters[window];
        for (i = 0; i < filters; i++) {
            filter = &tns->filter[window][i];
            if (filter->order > 0) {
                aac_tns_dequantize(filter, work, tables);
                first = filter->start_band < max_bands ? filter->start_band : max_bands;
                last = filter->stop_band < max_bands ? filter->stop_band : max_bands;
                first = first < bands ? first : bands;
                last = last < bands ? last : bands;
                start = offsets[first];
                stop = offsets[last];
                length = stop - start;
                if (length > 0) {
                    aac_tns_parcor_to_lpc(work, work + AAC_TNS_COEFFICIENTS, &shift.value, filter->order);
                    region = spectrum + window * AAC_SHORT_LINES + start;
                    bits = 0;
                    for (k = 0; k < length; k++) {
                        bits |= _abs(region[k]);
                    }
                    headroom = (short)_norm(bits);
                    scale = headroom;
                    if (headroom > 17) {
                        scale = headroom - shift.value - 6;
                    } else if (headroom > 11) {
                        scale -= shift.value + 5;
                    } else {
                        scale = headroom - shift.value - 4;
                    }
                    if (scale > 0) {
                        scale = scale < AAC_TNS_MAX_SHIFT ? scale : AAC_TNS_MAX_SHIFT;
                        for (k = 0; k < length; k++) {
                            region[k] = region[k] << scale;
                        }
                        position = add16(filter->direction, 1) == 0 ? stop - 1 : start;
                        aac_tns_filter(&spectrum[window * AAC_SHORT_LINES + position], length, filter->direction,
                                       work + AAC_TNS_COEFFICIENTS, filter->order, shift.value);
                        for (k = 0; k < length; k++) {
                            region[k] = region[k] >> scale;
                        }
                    } else {
                        scale = -scale;
                        scale = scale < AAC_TNS_MAX_SHIFT ? scale : AAC_TNS_MAX_SHIFT;
                        for (k = 0; k < length; k++) {
                            region[k] = region[k] >> scale;
                        }
                        position = add16(filter->direction, 1) == 0 ? stop - 1 : start;
                        aac_tns_filter(&spectrum[window * AAC_SHORT_LINES + position], length, filter->direction,
                                       work + AAC_TNS_COEFFICIENTS, filter->order, shift.value);
                        for (k = 0; k < length; k++) {
                            region[k] = region[k] << scale;
                        }
                    }
                }
            }
        }
    }
}
