#include "aac_channel.h"

enum { AAC_TNS_KERNEL_ORDER = 12 };

enum { AAC_ERROR_TNS_ORDER = -26618, AAC_ERROR_TNS_LENGTH = -26619 };

static inline int multiply_q31(int a, int b)
{
    return _mpyhir(a, b) + (_mpyhslu(b, a) >> 15);
}

void aac_tns_filter(int *spectrum, int count, int step, int *lpc, int order, int shift)
{
    int state[AAC_TNS_MAX_ORDER + 1];
    int i, k, sum;

    if (order < AAC_TNS_KERNEL_ORDER) {
        for (i = order + 1; i < AAC_TNS_KERNEL_ORDER; i++) {
            lpc[i] = 0;
        }
        lpc[AAC_TNS_KERNEL_ORDER] = 0;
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
        sum = 0;
        for (k = 1; k <= order; k++) {
            sum = _sadd(sum, multiply_q31(_sshl(spectrum[-step * k], shift), lpc[k]));
        }
        *spectrum = _ssub(*spectrum, sum);
        spectrum += step;
    }
}

int aac_tns_present(const AacTns *tns)
{
    return tns->present;
}

int aac_tns_read(AacBitBuffer *buffer, AacChannel *channel, const AacTables *tables)
{
    AacTns *tns = &channel->tns;
    AacTnsFilter *filter;
    int windows, filter_bits, length_bits, order_bits;
    int window, i, k;
    int resolution, compress;
    int coefficient_bits, shift;
    short filters;
    int order;
    int top, length, sfb_count;

    tns->present = aac_get_bits(buffer, 1);
    if (!tns->present) {
        return 0;
    }
    sfb_count = channel->ics.sfb_count;
    if (channel->ics.window_sequence != AAC_EIGHT_SHORT) {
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
    int forward[AAC_TNS_MAX_ORDER + 1];
    int backward[AAC_TNS_MAX_ORDER + 1];
    int i, k, input, sum, overflow;

    *scale = 1;
    do {
        for (i = 0; i <= AAC_TNS_MAX_ORDER; i++) {
            backward[i] = 0;
            forward[i] = 0;
        }
        overflow = 0;
        input = 0x40000000 >> (*scale - 1);
        for (i = 0; i <= order; i++) {
            sum = input;
            for (k = 0; k < order; k++) {
                forward[k] = sum;
                sum = _sadd(sum, multiply_q31(parcor[k], backward[k]));
                if (_abs(sum) == 0x7fffffff) {
                    overflow = 1;
                }
            }
            for (k = order - 1; k >= 0; k--) {
                backward[k + 1] = _sadd(backward[k], multiply_q31(parcor[k], forward[k]));
                if (_abs(backward[k + 1]) == 0x7fffffff) {
                    overflow = 1;
                }
            }
            backward[0] = input;
            lpc[i] = sum;
            input = 0;
        }
        if (overflow) {
            (*scale)++;
        }
    } while (overflow);
}
